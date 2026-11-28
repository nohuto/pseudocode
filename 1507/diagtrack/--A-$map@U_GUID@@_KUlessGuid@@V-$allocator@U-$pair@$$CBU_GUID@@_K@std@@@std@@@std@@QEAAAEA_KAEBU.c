/*
 * XREFs of ??A?$map@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@QEAAAEA_KAEBU_GUID@@@Z @ 0x1800BE190
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ??$_Buynode@U?$pair@U_GUID@@_K@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@1@$$QEAU?$pair@U_GUID@@_K@1@@Z @ 0x1800BF318 (--$_Buynode@U-$pair@U_GUID@@_K@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pai.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@_K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@_K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@1@@Z @ 0x1800BF360 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@_K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@_K@std@@PEAX.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

__int64 *__fastcall std::map<_GUID,unsigned __int64,lessGuid,std::allocator<std::pair<_GUID const,unsigned __int64>>>::operator[](
        __int64 *a1,
        __int128 *a2)
{
  __int64 *v2; // rsi
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]
  __int64 *v12; // [rsp+70h] [rbp+8h] BYREF

  v2 = (__int64 *)*a1;
  v5 = (__int64 *)*a1;
  v6 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( memcmp_0(v6 + 4, a2, 0x10uLL) >= 0 )
    {
      v5 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( v5 == v2 || memcmp_0(a2, v5 + 4, 0x10uLL) < 0 )
  {
    v7 = *a2;
    v11 = 0LL;
    v10 = v7;
    v8 = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode<std::pair<_GUID,unsigned __int64>>(a1, &v10);
    std::_Tree<std::_Tmap_traits<_GUID,unsigned __int64,lessGuid,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned __int64> &,std::_Tree_node<std::pair<_GUID const,unsigned __int64>,void *> *>(
      a1,
      &v12,
      v5,
      v8 + 32,
      v8);
    v5 = v12;
  }
  return v5 + 6;
}
