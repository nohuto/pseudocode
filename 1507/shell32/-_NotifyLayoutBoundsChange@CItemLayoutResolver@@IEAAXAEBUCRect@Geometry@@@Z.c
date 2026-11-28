/*
 * XREFs of ?_NotifyLayoutBoundsChange@CItemLayoutResolver@@IEAAXAEBUCRect@Geometry@@@Z @ 0x1805C8A9C
 * Callers:
 *     ?CellArrayBoundsUpdated@CItemLayoutResolver@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1805C6B90 (-CellArrayBoundsUpdated@CItemLayoutResolver@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?Collapse@CItemLayoutResolver@@UEAAJXZ @ 0x1805C6BF0 (-Collapse@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?Expand@CItemLayoutResolver@@UEAAJXZ @ 0x1805C6D70 (-Expand@CItemLayoutResolver@@UEAAJXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_a79bd8d161666cd1e193cdb49a020810_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a79bd8d161666cd1e193cdb49a020810_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C611C (--$s_EnumAdaptor@V_lambda_a79bd8d161666cd1e193cdb49a020810_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 */

void __fastcall CItemLayoutResolver::_NotifyLayoutBoundsChange(
        CItemLayoutResolver *this,
        const struct Geometry::CRect *a2)
{
  bool v2; // zf
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  const struct Geometry::CRect *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 21) == 0LL;
  v7 = a2;
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 39) )
        break;
      v6 = *((_QWORD *)this + 21);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a79bd8d161666cd1e193cdb49a020810_>(
               &v7,
               v6 + 8 + 24 * v5,
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
}
