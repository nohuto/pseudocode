/*
 * XREFs of ?LastItemRemoved@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805CE7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_bbe62fc74998d552469221b357185cae_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_bbe62fc74998d552469221b357185cae_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805CE574 (--$s_EnumAdaptor@V_lambda_bbe62fc74998d552469221b357185cae_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 */

void __fastcall CGroupsLayoutResolverCallbackListener::LastItemRemoved(CGroupsLayoutResolverCallbackListener *this)
{
  char v1; // al
  char *v2; // rbx
  int v3; // edx
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = v7;
  v2 = (char *)this - 8;
  *((_BYTE *)this + 16) = 1;
  v3 = 1;
  v4 = *((_QWORD *)this + 12) == 0LL;
  v7 = v1;
  if ( !v4 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)v2 + 23) )
        break;
      v6 = *((_QWORD *)v2 + 13);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v3 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_bbe62fc74998d552469221b357185cae_>(
               (__int64)&v7,
               v6 + 8 + 24 * v5,
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v3 );
  }
  v2[24] = 0;
  CGroupsLayoutResolverCallbackListener::_ProcessPendingUnregisterCallbackCalls((CGroupsLayoutResolverCallbackListener *)v2);
}
