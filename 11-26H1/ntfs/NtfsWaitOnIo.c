/*
 * XREFs of NtfsWaitOnIo @ 0x140014590
 * Callers:
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1400D28BC (NtfsWriteBootSector.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 *     NtfsReadBootSector @ 0x1402430F8 (NtfsReadBootSector.c)
 * Callees:
 *     NtfsPostBlackboxSlowIoRecord @ 0x14001468C (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x140038C5C (NtfsPostRemoveBlackboxRecord.c)
 */

void __fastcall NtfsWaitOnIo(__int64 a1, _IRP *a2, int a3)
{
  int v5; // esi
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v7; // edi
  bool i; // bp
  LARGE_INTEGER *Timeout; // rax
  unsigned int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = -1;
  v5 = (int)a2;
  IoPriorityHint = IoGetIoPriorityHint(a2);
  v11 = -100000000LL;
  v7 = -1073741823;
  for ( i = IoPriorityHint >= IoPriorityNormal && byte_140099D28; ; i = 0 )
  {
    Timeout = (LARGE_INTEGER *)&v11;
    if ( !i )
      Timeout = 0LL;
    if ( KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 208) + 8LL), Executive, 0, 0, Timeout) != 258 || !i )
      break;
    v7 = NtfsPostBlackboxSlowIoRecord(a1, v5, (unsigned int)KeGetCurrentThread(), a3, (__int64)&v10);
  }
  if ( v7 >= 0 )
    NtfsPostRemoveBlackboxRecord(v10);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL));
}
