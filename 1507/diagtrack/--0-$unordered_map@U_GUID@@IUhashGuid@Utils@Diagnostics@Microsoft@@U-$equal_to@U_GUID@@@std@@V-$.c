/*
 * XREFs of ??0?$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@7@@std@@QEAA@XZ @ 0x18008CC38
 * Callers:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088994 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180026930 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBI.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBU_GUID@@I@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@I@std@@PEAX@2@PEAU32@0@Z @ 0x18008CD98 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBU_GUID@@I@std@@V-$allocator@U-$pair.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::unordered_map<_GUID,unsigned int,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned int>>>::unordered_map<_GUID,unsigned int,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned int>>>(
        __int64 a1)
{
  void *v3; // [rsp+58h] [rbp+10h] BYREF
  __int64 v4; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = std::_List_alloc<0,std::_List_base_types<std::pair<_GUID const,unsigned int>>>::_Buynode0(
                    a1,
                    0LL,
                    0LL);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 56) = 1065353216;
  v3 = *(void **)a1;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 16);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>>>::_Insert_n(
    (_QWORD *)(a1 + 16),
    &v4,
    *(_QWORD **)(a1 + 16),
    0x10uLL,
    &v3);
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_QWORD *)(a1 + 48) = 8LL;
  return a1;
}
