/*
 * XREFs of NtOfsFlushAttribute
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     NtOfsCreateAttributeEx
 *     SetEfsData
 * Callees:
 *     NtfsFlushAndPurgeScb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtOfsFlushAttribute(__int64 a1, __int64 a2, int a3)
{
  SECTION_OBJECT_POINTERS *v4; // rcx
  __int64 result; // rax
  int v6; // edx
  unsigned __int32 v7; // eax
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  if ( a3 )
  {
    return NtfsFlushAndPurgeScb((_QWORD *)a1, a2);
  }
  v4 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 288) + 16LL);
  IoStatus = 0LL;
  CcFlushCache(v4, 0LL, 0, &IoStatus);
  result = *(_QWORD *)(a1 + 144);
  if ( a1 != result && *(_BYTE *)(a1 + 32) == 3 )
  {
    result = a1;
  }
  v6 = *(_DWORD *)(result + 24);
  if ( v6 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
  }
  if ( IoStatus.Status < 0 )
  {
    v7 = FsRtlNormalizeNtstatus(IoStatus.Status, STATUS_UNEXPECTED_IO_ERROR);
    IoStatus.Status = v7;
    if ( NtfsStatusDebugFlags
      && v7
      && v7 != 294
      && v7 - 298 > 1
      && v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && v7 != -1073741807
      && v7 + 2147483643 > 1
      && v7 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v7, 0x445045u);
    }
    NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 0LL);
  }
  return result;
}
