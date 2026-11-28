/*
 * XREFs of ?_NotifyItemBoundsChange@CItemLayoutResolver@@IEAAXAEBU_GUID@@AEBUtagRECT@@@Z @ 0x1801654F0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_36c89534c33bfd579247acc0c7b751d2_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_36c89534c33bfd579247acc0c7b751d2_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805C602C (--$s_EnumAdaptor@V_lambda_36c89534c33bfd579247acc0c7b751d2_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 *     ?ItemBoundsUpdated@CItemLayoutResolver@@UEAAXAEBU_GUID@@AEBUCRect@Geometry@@@Z @ 0x1805C7880 (-ItemBoundsUpdated@CItemLayoutResolver@@UEAAXAEBU_GUID@@AEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_7d1551d1539a4fdbf5efd084541bed53_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7d1551d1539a4fdbf5efd084541bed53_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C6090 (--$s_EnumAdaptor@V_lambda_7d1551d1539a4fdbf5efd084541bed53_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUCRect@Geometry@@PEAU34@@Z @ 0x1805C85B0 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$C.c)
 */

void __fastcall CItemLayoutResolver::_NotifyItemBoundsChange(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagRECT *a3)
{
  bool v4; // zf
  int v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rax
  struct tagRECT v8; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 200) )
  {
    v8 = *a3;
    CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (char *)this + 208,
      0LL,
      a2,
      &v8);
  }
  else
  {
    v4 = *((_QWORD *)this + 21) == 0LL;
    *(_QWORD *)&v8.left = a2;
    v5 = 1;
    *(_QWORD *)&v8.right = a3;
    if ( !v4 )
    {
      v6 = 0LL;
      do
      {
        if ( (unsigned int)v6 >= *((_DWORD *)this + 39) )
          break;
        v7 = *((_QWORD *)this + 21);
        if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
          v5 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7d1551d1539a4fdbf5efd084541bed53_>(
                 &v8,
                 v7 + 8 + 24 * v6,
                 v7 + 16 + 24 * v6);
        v6 = (unsigned int)(v6 + 1);
      }
      while ( v5 );
    }
  }
}
