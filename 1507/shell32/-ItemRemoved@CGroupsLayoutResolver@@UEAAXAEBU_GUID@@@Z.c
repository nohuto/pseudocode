/*
 * XREFs of ?ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805C45A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_506403d93753b6d2dbbde2b511d98d85_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_506403d93753b6d2dbbde2b511d98d85_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C6048 (--$s_EnumAdaptor@V_lambda_506403d93753b6d2dbbde2b511d98d85_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 */

void __fastcall CGroupsLayoutResolver::ItemRemoved(CGroupsLayoutResolver *this, const struct _GUID *a2)
{
  bool v2; // zf
  int v5; // edx
  __int64 v6; // rdi
  __int64 v7; // rax
  const struct _GUID *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 20) == 0LL;
  v8 = a2;
  v5 = 1;
  if ( !v2 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *((_DWORD *)this + 37) )
        break;
      v7 = *((_QWORD *)this + 20);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
        v5 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_506403d93753b6d2dbbde2b511d98d85_>(
               &v8,
               v7 + 8 + 24 * v6,
               v7 + 16 + 24 * v6);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 );
  }
  CGroupsLayoutResolver::_UnregisterFromCallback((CGroupsLayoutResolver *)((char *)this - 8), a2);
}
