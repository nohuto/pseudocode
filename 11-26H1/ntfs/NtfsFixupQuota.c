/*
 * XREFs of NtfsFixupQuota @ 0x1401212B8
 * Callers:
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1401213C0 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1401216A4 (NtfsInitializeQuotaControlBlock.c)
 */

void __fastcall NtfsFixupQuota(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rdx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  v3 = a2 + 33;
  if ( !*v3 )
  {
LABEL_6:
    if ( !a2[15] )
      return;
    goto LABEL_7;
  }
  if ( !a2[15] )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2[40] + 132LL), 4, 4) != 2 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2[40] + 132LL), 4, 4) != 1
        || !*(_QWORD *)(a2[40] + 288LL) )
      {
LABEL_5:
        a2[15] = NtfsInitializeQuotaControlBlock(a2[12], (unsigned int)*v3);
        goto LABEL_6;
      }
      v3 = a2 + 33;
    }
    if ( *(_QWORD **)(*(_QWORD *)(a2[40] + 288LL) + 184LL) == a2 )
      return;
    goto LABEL_5;
  }
LABEL_7:
  if ( (*(_DWORD *)(a2[12] + 4LL) & 0x2000000) == 0 )
  {
    NtfsCalculateQuotaAdjustment(a1, a2, &v5);
    if ( v5 )
      NtfsUpdateFileQuota(a1, (__int64)a2, &v5, 1);
  }
}
