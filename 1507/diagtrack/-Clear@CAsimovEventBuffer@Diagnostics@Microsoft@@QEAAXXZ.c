/*
 * XREFs of ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180073CE0
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800710AC (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV-$basi.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180072010 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ??1?$ScopeExitFn@V_lambda_51fca722aec071e8aaeb553a56246620_@@@details@wil@@QEAA@XZ @ 0x180073714 (--1-$ScopeExitFn@V_lambda_51fca722aec071e8aaeb553a56246620_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180026930 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBI.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@@std@@QEAAXXZ @ 0x180073760 (-clear@-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::Clear(Microsoft::Diagnostics::CAsimovEventBuffer *this)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  _QWORD *v4; // r8
  void *v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  *((_QWORD *)this + 2) = 0LL;
  v2 = *((_QWORD *)this + 4);
  for ( i = *((_QWORD *)this + 3); i != v2; i += 32LL )
  {
    if ( *(_QWORD *)(i + 24) >= 0x10uLL )
      operator delete(*(void **)i);
    *(_QWORD *)(i + 16) = 0LL;
    *(_QWORD *)(i + 24) = 15LL;
    *(_BYTE *)i = 0;
  }
  *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
  std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::clear((__int64)this + 48);
  v4 = (_QWORD *)*((_QWORD *)this + 8);
  v5 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 9) = v4;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>>>::_Insert_n(
    (_QWORD *)this + 8,
    &v6,
    v4,
    0x10uLL,
    &v5);
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 12) = 8LL;
  *((_WORD *)this + 56) = 0;
}
