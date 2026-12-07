/*
 * XREFs of ?DoesResourceHaveAccess@DataSourceProxy@@QEAA_NPEAVCResource@@@Z
 * Callers:
 *     ?GetPropertyValue@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@UDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?RegisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 *     ?TryNotify@DataProviderManager@@QEAAXPEAVCResource@@_K1W4DataProviderNotificationEventArg@@@Z
 * Callees:
 *     ?GetItemAt@?$ListProxyDetails@IVBamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@$0A@$0A@$0A@@Bamo@Microsoft@@QEAAII@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall DataSourceProxy::DoesResourceHaveAccess(DataSourceProxy *this, struct CResource *a2)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *v5; // rbp
  unsigned int (__fastcall *v6)(struct CResource *); // rdi
  int ItemAt; // ebx

  v3 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 48LL))((char *)this + 8);
  v4 = 0;
  v5 = (Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *)v3;
  if ( !v3 || !(unsigned int)((__int64)(*(_QWORD *)(v3 + 56) - *(_QWORD *)(v3 + 48)) >> 2) )
  {
    return 1;
  }
  while ( v4 < (unsigned int)((__int64)(*((_QWORD *)v5 + 7) - *((_QWORD *)v5 + 6)) >> 2) )
  {
    v6 = *(unsigned int (__fastcall **)(struct CResource *))(*(_QWORD *)a2 + 144LL);
    ItemAt = Microsoft::Bamo::ListProxyDetails<unsigned int,Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy,0,0,0>::GetItemAt(
               v5,
               v4);
    if ( v6(a2) == ItemAt )
    {
      return 1;
    }
    ++v4;
  }
  return 0;
}
