/*
 * XREFs of NtfsFlushLsnStreams @ 0x1401BC36C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1402588E0 (NtfsFlushLsnStreamsOnLogTooFull.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     NtfsFlushLsnStreamsReal @ 0x1401BC5D0 (NtfsFlushLsnStreamsReal.c)
 */

__int64 __fastcall NtfsFlushLsnStreams(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4, _BYTE *a5)
{
  __int64 LastLsn; // rax
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // r9d
  unsigned int v12; // ebx
  int v13; // edi
  int v14; // edx
  __int64 result; // rax
  PVOID *p_Parameter; // rdi
  __int64 v17; // r15
  struct _WORK_QUEUE_ITEM *p_WorkItem; // r14
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int128 v23; // [rsp+48h] [rbp-B8h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-88h]
  PERESOURCE Resource; // [rsp+80h] [rbp-80h]
  _BYTE *v28; // [rsp+88h] [rbp-78h]
  struct _WORK_QUEUE_ITEM WorkItem; // [rsp+90h] [rbp-70h] BYREF

  v21 = a2;
  v22 = a3;
  v28 = a5;
  v25 = 0LL;
  *(_DWORD *)((char *)&v22 + 1) = a4;
  memset(&Event, 0, sizeof(Event));
  v23 = (unsigned __int64)NtfsLargeMax;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1119813LL);
  Resource = (PERESOURCE)(a2 + 832);
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  *a5 = 0;
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v9 = *(_QWORD *)(a2 + 232);
  *(_QWORD *)&v23 = LastLsn;
  LfsFlushToLsn(v9, NtfsLargeMax);
  v26 = (unsigned __int64)&v25 & -(__int64)(a4 != 0);
  v12 = (a4 != 0) + 1;
  do
  {
    BYTE2(v22) = v12 == 1;
    _InterlockedIncrement((volatile signed __int32 *)&v23 + 2);
    if ( (*(_DWORD *)(a1 + 16) & 0x200LL) != 0 )
    {
      p_Parameter = &WorkItem.Parameter;
      v17 = 4LL;
      p_WorkItem = &WorkItem;
      do
      {
        _InterlockedIncrement((volatile signed __int32 *)&v23 + 2);
        *(p_Parameter - 3) = 0LL;
        *(p_Parameter - 1) = NtfsFlushLsnStreamsWorker;
        *p_Parameter = &v21;
        ExQueueWorkItem(p_WorkItem++, CriticalWorkQueue);
        p_Parameter += 4;
        --v17;
      }
      while ( v17 );
    }
    LOBYTE(v11) = a4;
    LOBYTE(v10) = a3;
    v25 = v23;
    v13 = NtfsFlushLsnStreamsReal(a1, a2, v10, v11, SBYTE2(v22), v26);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v23 + 2, 0xFFFFFFFF) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v14 = HIDWORD(v23);
    if ( v13 < 0 )
      v14 = v13;
    ++v12;
    HIDWORD(v23) = v14;
  }
  while ( v12 <= 2 );
  ExAcquireResourceExclusiveLite(Resource, 1u);
  result = HIDWORD(v23);
  *v28 = 1;
  return result;
}
