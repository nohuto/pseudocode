/*
 * XREFs of ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x18033D2E4
 * Callers:
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1803459AC (-TryAttachSemanticSearchCondition@CDefView@@QEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_polic.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062C8C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?ensure_initialized@config_property_base@fc@@IEAAXXZ @ 0x1801F80F8 (-ensure_initialized@config_property_base@fc@@IEAAXXZ.c)
 *     ??$_find@AEBQEBG@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801F85CC (--$_find@AEBQEBG@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@sema.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180214A38 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDetectedScriptType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uhstring@winrt@@@Z @ 0x18033C594 (-GetDetectedScriptType@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@Uhstri.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034CBD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetSemanticMinLength(CDefView *this, winrt::impl *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // r8d
  winrt::hstring *v5; // rax
  const WCHAR *v6; // rax
  __int64 v7; // rax
  wil::details::in1diag3 *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  const WCHAR *v12; // [rsp+30h] [rbp-38h] BYREF
  char *v13[4]; // [rsp+38h] [rbp-30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI55738935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI55738935>::GetImpl'::`2'::impl);
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18072B550);
  v3 = qword_18072B578;
  v5 = winrt::hstring::hstring((winrt::hstring *)&v12, a2, v4);
  GetDetectedScriptType((__int64)v13, v5);
  v6 = (const WCHAR *)v13;
  if ( v13[3] > (char *)7 )
    v6 = (const WCHAR *)v13[0];
  v12 = v6;
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18072B588);
  v7 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_find<unsigned short const * const &>(
         (__int64)&unk_18072B580,
         &v12);
  v8 = qword_18072B5A8;
  v9 = (_QWORD *)v7;
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18072B588);
  if ( v8 != qword_18072B5A8 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(qword_18072B5A8);
  if ( v9 != (_QWORD *)((char *)qword_18072B5A8 + 64 * qword_18072B5B0) )
  {
    v10 = v9[5];
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v10 + 56LL))(v10, 0LL, 0LL, 120LL);
    v3 = v9[4];
  }
  std::wstring::_Tidy_deallocate(v13);
  return v3;
}
