/*
 * XREFs of ?LayoutBoundsUpdated@CGroupsLayoutResolverCallbackListener@@UEAAXAEBUtagRECT@@@Z @ 0x1805CE8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_f765c2fa7b6ca3c37def18e323ccfa23_@@@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f765c2fa7b6ca3c37def18e323ccfa23_@@AEBQEAUIGroupBoundsChangeNotification@@AEAV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@@Z @ 0x1805CE630 (--$s_EnumAdaptor@V_lambda_f765c2fa7b6ca3c37def18e323ccfa23_@@@-$CSimpleHashTable@PEAUIGroupBound.c)
 */

void __fastcall CGroupsLayoutResolverCallbackListener::LayoutBoundsUpdated(
        CGroupsLayoutResolverCallbackListener *this,
        const struct tagRECT *a2)
{
  char *v2; // rbx
  int v3; // edx
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // rax
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 8;
  v3 = 1;
  *((_BYTE *)this + 16) = 1;
  v4 = *((_QWORD *)this + 12) == 0LL;
  v7 = (char *)this - 8;
  if ( !v4 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)v2 + 23) )
        break;
      v6 = *((_QWORD *)v2 + 13);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v3 = CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f765c2fa7b6ca3c37def18e323ccfa23_>(
               &v7,
               v6 + 8 + 24 * v5,
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v3 );
  }
  v2[24] = 0;
  CGroupsLayoutResolverCallbackListener::_ProcessPendingUnregisterCallbackCalls((CGroupsLayoutResolverCallbackListener *)v2);
}
