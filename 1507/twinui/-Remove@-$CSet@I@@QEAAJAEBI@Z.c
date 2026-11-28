/*
 * XREFs of ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4
 * Callers:
 *     ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV?$CSet@I@@PEAV2@@Z @ 0x180113370 (-_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV-$CSet@I@@PEAV2@@Z.c)
 *     ?OnItemsDeleting@CViewFilter@@UEAAJ_KPEBI@Z @ 0x1802B5220 (-OnItemsDeleting@CViewFilter@@UEAAJ_KPEBI@Z.c)
 *     ?OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B5310 (-OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?_ConsolidateAddAndDeletes@CGroupShaper@GridGrouping@@AEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV?$CSet@I@@PEAV3@@Z @ 0x1802BA508 (-_ConsolidateAddAndDeletes@CGroupShaper@GridGrouping@@AEAAJAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$C.c)
 *     ?RemoveTileFromAnimatableTimerData@CTileView@@UEAAJI@Z @ 0x1802D16A0 (-RemoveTileFromAnimatableTimerData@CTileView@@UEAAJI@Z.c)
 *     ?OnAutoAnimateTiles@CTickle@@QEAAJXZ @ 0x1802F0928 (-OnAutoAnimateTiles@CTickle@@QEAAJXZ.c)
 *     ?UpdateAnimatableTimerDataWithTileID@CTickle@@QEAAJI@Z @ 0x1802F0D4C (-UpdateAnimatableTimerDataWithTileID@CTickle@@QEAAJI@Z.c)
 *     ?OnTileUpdateHint@CTileController@@UEAAJI@Z @ 0x18058EC20 (-OnTileUpdateHint@CTileController@@UEAAJI@Z.c)
 *     ?OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z @ 0x18058F200 (-OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z.c)
 *     ?_UnrealizeTile@CTileController@@AEAAJI@Z @ 0x180591F80 (-_UnrealizeTile@CTileController@@AEAAJI@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@K_NV?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802FEF0C (-_EnsureSet@-$CSimpleHashTable@K_NV-$CDefaultHashPolicy@K@@V-$CDefaultKeyCompare@K@@VCDefaultRes.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A0F4 (-s_LookupEntry@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 */

__int64 __fastcall CSet<unsigned int>::Remove(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  _DWORD *v5; // rax

  v2 = *a1;
  if ( !*a1 )
    return 2147647531LL;
  result = CSimpleHashTable<unsigned long,bool,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(*a1);
  if ( (int)result < 0 )
    return result;
  v5 = (_DWORD *)CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   *(_QWORD *)(v2 + 16),
                   *(unsigned int *)(v2 + 4),
                   a2);
  if ( *v5 != 1 )
    return 2147647531LL;
  *v5 = 2;
  ++*(_DWORD *)(v2 + 8);
  --*(_DWORD *)v2;
  return 0LL;
}
