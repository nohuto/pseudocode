/*
 * XREFs of FlpTeredoCalloutClassify @ 0x1C005E7FC
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C005E7A0 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C003AC00 (Ipv6UnicastAddressScope.c)
 *     FlpEtAddEndpoint @ 0x1C005E680 (FlpEtAddEndpoint.c)
 *     IsSocketPropertyBlocked @ 0x1C005E8E8 (IsSocketPropertyBlocked.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1C005E918 (FlpEtFindFilterRecordUnderLock.c)
 */

__int64 __fastcall FlpTeredoCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        _DWORD *a7)
{
  int v9; // esi
  KIRQL v10; // bp
  __int64 v11; // r11
  __int64 v12; // rcx
  int v13; // r9d

  v9 = 0;
  v10 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( FlpEtFindFilterRecordUnderLock(TeredoFilterSet, *a5) )
  {
    if ( *a7 != 4097 )
    {
      *a7 = 4098;
      if ( (unsigned __int8)IsSocketPropertyBlocked(a1) != 1 && ((*(_WORD *)a1 - 38) & 0xFFFB) == 0 )
      {
        if ( (v12 = *(_QWORD *)(a1 + 8), v13 = *(_DWORD *)(v12 + 32), v13 == 11)
          && (unsigned int)Ipv6UnicastAddressScope(*(__int128 **)(v12 + 40)) == 14
          || !v13 )
        {
          v9 = FlpEtAddEndpoint(a2, v11, 0);
          if ( v9 < 0 )
            *a7 = 4097;
        }
      }
    }
  }
  KeReleaseSpinLock(TeredoFilterSet, v10);
  return (unsigned int)v9;
}
