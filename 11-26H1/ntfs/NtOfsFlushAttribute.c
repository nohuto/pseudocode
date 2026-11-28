/*
 * XREFs of NtOfsFlushAttribute @ 0x140210010
 * Callers:
 *     EfsResetStreamTransition @ 0x140118EF0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x14011A718 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtOfsFlushAttribute(__int64 a1, __int64 a2, int a3)
{
  SECTION_OBJECT_POINTERS *v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx
  unsigned __int32 v7; // eax
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  v4 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 288) + 16LL);
  IoStatus = 0LL;
  CcFlushCache(v4, 0LL, 0, &IoStatus);
  result = *(_QWORD *)(a1 + 144);
  if ( a1 != result && *(_BYTE *)(a1 + 32) == 3 )
    result = a1;
  v6 = *(unsigned int *)(result + 24);
  if ( (int)v6 < 0 )
    NtfsRaiseStatusInternal(a1, v6, 0LL, 0LL, 0LL);
  if ( IoStatus.Status < 0 )
  {
    v7 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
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
    NtfsRaiseStatusInternal(a1, (unsigned int)IoStatus.Status, 0LL, 0LL, 0LL);
  }
  return result;
}
