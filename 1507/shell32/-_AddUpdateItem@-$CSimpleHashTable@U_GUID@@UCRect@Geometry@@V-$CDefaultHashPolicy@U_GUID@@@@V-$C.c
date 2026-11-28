/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUCRect@Geometry@@PEAU34@@Z @ 0x1805C85B0
 * Callers:
 *     ?_NotifyItemBoundsChange@CItemLayoutResolver@@IEAAXAEBU_GUID@@AEBUtagRECT@@@Z @ 0x1801654F0 (-_NotifyItemBoundsChange@CItemLayoutResolver@@IEAAXAEBU_GUID@@AEBUtagRECT@@@Z.c)
 *     sub_1801655B0 @ 0x1801655B0 (sub_1801655B0.c)
 *     ?Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CFEE0 (-Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_967ae85e6098c96044355c5733a789cd_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_967ae85e6098c96044355c5733a789cd_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D06B4 (--$s_EnumAdaptor@V_lambda_967ae85e6098c96044355c5733a789cd_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ??$s_EnumAdaptor@V_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D07B8 (--$s_EnumAdaptor@V_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ?SetItem@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@W4SET_ITEM_OPTIONS@@@Z @ 0x1805D1C20 (-SetItem@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@W4SET_ITEM_OPTIONS@@@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1805C8880 (-_EnsureSet@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefa.c)
 *     ?_RehashTable@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805C8BD8 (-_RehashTable@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDe.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C904C (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CD.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        _OWORD *a3,
        _OWORD *a4)
{
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v11; // xmm1

  v8 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v9 >> 2 )
      goto LABEL_6;
  }
  else
  {
    v9 = (unsigned int)(2 * v9 - 1);
  }
  v8 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v9);
LABEL_6:
  if ( v8 >= 0 )
  {
    v10 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *(_QWORD *)(a1 + 16),
            *(unsigned int *)(a1 + 4),
            a3);
    if ( *(_DWORD *)v10 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_OWORD *)(v10 + 20) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v10 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_OWORD *)(v10 + 4) = *a3;
      v11 = *a4;
      *(_DWORD *)v10 = 1;
      *(_OWORD *)(v10 + 20) = v11;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v8;
}
