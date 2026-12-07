/*
 * XREFs of NtfsInitializeClusterAllocation
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddPagingIoToFcb
 *     NtfsGetNextCachedLcn
 *     NtfsInitializeMftZone
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsScanEntireBitmap
 *     NtfsUpdateTieringInfo
 *     NtfsUpdateTPInfo
 */

void __fastcall NtfsInitializeClusterAllocation(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  _QWORD *v8; // rdx
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL) + 112LL);
  *(_QWORD *)(a2 + 1360) = (qword_140099E58 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
  NtfsUpdateTieringInfo((__int64)a1);
  v4 = *(_DWORD *)(a2 + 24);
  if ( (v4 & 0x200) != 0
    && ((v4 & 0x40000000) != 0 || _bittest(&dword_1400998B8, 0x1Eu))
    && *(_QWORD *)(a2 + 8152) == (unsigned __int64)*(unsigned int *)(a2 + 8160) << *(_BYTE *)(a2 + 488) )
  {
    NtfsUpdateTPInfo((__int64)a1, 0);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 512LL) |= 0x20u;
  NtfsScanEntireBitmap((__int64 **)a1, a2, 14, 1);
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL);
  if ( (*(_DWORD *)(v6 + 48) & 0x400000) != 0 && (dword_140099DE8 & 1) != 0 )
  {
    v7 = 2LL;
    if ( (dword_140099DE8 & 2) != 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v7 = 2LL;
  }
  if ( !*(_QWORD *)(a2 + 4960) )
  {
    v6 = *(_QWORD *)(a2 + 536);
    if ( v6 || (v6 = *(_QWORD *)(a2 + 528)) != 0 )
    {
      NtfsGetNextCachedLcn(v6 + 88, v5, (_QWORD *)(a2 + 4960), &v9);
    }
  }
  if ( !*(_QWORD *)(a2 + 1488) || !*(_QWORD *)(a2 + 1496) )
  {
    NtfsInitializeMftZone((__int64)a1, a2, 0LL, 0LL);
  }
LABEL_18:
  NtfsReleasePagingResourcePriv(v6, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL));
  if ( a1 )
  {
    v8 = a1 + 6;
    do
    {
      if ( *v8 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL) )
      {
        *v8 = 0LL;
      }
      ++v8;
      --v7;
    }
    while ( v7 );
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
}
