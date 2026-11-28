/*
 * XREFs of ?_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z @ 0x1805D2008
 * Callers:
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805D0BD0 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?FixCoordinatesToBeNonNegative@CCellArrayManager@@UEAAJXZ @ 0x1805D0FF0 (-FixCoordinatesToBeNonNegative@CCellArrayManager@@UEAAJXZ.c)
 *     ?_GrowCellArrayToFitRect@CCellArrayManager@@AEAAJUCRect@Geometry@@@Z @ 0x1805D1EC0 (-_GrowCellArrayToFitRect@CCellArrayManager@@AEAAJUCRect@Geometry@@@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ @ 0x1805D2320 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_a79bd8d161666cd1e193cdb49a020810_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a79bd8d161666cd1e193cdb49a020810_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C611C (--$s_EnumAdaptor@V_lambda_a79bd8d161666cd1e193cdb49a020810_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 */

void __fastcall CCellArrayManager::_NotifyCellArrayBoundsChange(__int64 a1, __int64 a2)
{
  bool v2; // zf
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 40) == 0LL;
  v7[0] = a2;
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 28) )
        break;
      v6 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a79bd8d161666cd1e193cdb49a020810_>(
               v7,
               v6 + 8 + 24 * v5,
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
}
