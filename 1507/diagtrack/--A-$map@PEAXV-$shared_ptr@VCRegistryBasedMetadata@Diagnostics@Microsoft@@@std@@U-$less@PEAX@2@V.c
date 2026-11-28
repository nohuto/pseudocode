/*
 * XREFs of ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x18003C080
 * Callers:
 *     ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003B934 (-RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@Z @ 0x18003C938 (--$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bf.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$_Buynode@U?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18003CF7C (--$_Buynode@U-$pair@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18003CFF0 (--$_Insert_hint@AEAU-$pair@QEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
        __int64 **a1,
        _QWORD *a2)
{
  int v2; // edi
  __int64 *v3; // r8
  __int64 *v4; // rbx
  __int64 v5; // rax
  volatile signed __int32 *v6; // rsi
  _QWORD v8[2]; // [rsp+48h] [rbp-20h] BYREF
  volatile signed __int32 *v9; // [rsp+58h] [rbp-10h]
  __int64 *v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = (int)a1;
  v3 = (__int64 *)(*a1)[1];
  v4 = *a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( (unsigned __int64)v3[4] >= *a2 )
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
    else
    {
      v3 = (__int64 *)v3[2];
    }
  }
  if ( v4 == *a1 || *a2 < (unsigned __int64)v4[4] )
  {
    v8[0] = *a2;
    v9 = 0LL;
    v8[1] = 0LL;
    v5 = std::_Tree_buy<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>::_Buynode<std::pair<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>(
           a1,
           v8);
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_hint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
      v2,
      (unsigned int)&v10,
      (_DWORD)v4,
      v5 + 32,
      v5);
    v4 = v10;
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        v6 = v9;
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
  }
  return v4 + 5;
}
