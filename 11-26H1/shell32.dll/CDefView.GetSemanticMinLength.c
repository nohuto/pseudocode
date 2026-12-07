/*
 * XREFs of ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z
 * Callers:
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z
 * Callees:
 *     ??$_find@AEBQEBG@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ensure_initialized@config_property_base@fc@@IEAAXXZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetDetectedScriptType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uhstring@winrt@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::GetSemanticMinLength(CDefView *this, winrt::impl *a2)
{
  __int64 v3; // rsi
  winrt::hstring *v4; // rax
  char *v5; // rax
  __int64 v6; // rax
  wil::details::in1diag3 *v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  char *v11; // [rsp+30h] [rbp-38h] BYREF
  char *v12[4]; // [rsp+38h] [rbp-30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI55738935>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FI55738935>::GetImpl'::`2'::impl);
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18072B550);
  v3 = qword_18072B578;
  v4 = winrt::hstring::hstring((winrt::hstring *)&v11, a2);
  GetDetectedScriptType(v12, v4);
  v5 = (char *)v12;
  if ( v12[3] > (char *)7 )
  {
    v5 = v12[0];
  }
  v11 = v5;
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18072B588);
  v6 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_find<unsigned short const * const &>(
         (__int64)&unk_18072B580,
         &v11);
  v7 = qword_18072B5A8;
  v8 = (_QWORD *)v6;
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18072B588);
  if ( v7 != qword_18072B5A8 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(qword_18072B5A8);
  }
  if ( v8 != (_QWORD *)((char *)qword_18072B5A8 + 64 * qword_18072B5B0) )
  {
    v9 = v8[5];
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 56LL))(v9, 0LL, 0LL, 120LL);
    }
    v3 = v8[4];
  }
  std::wstring::_Tidy_deallocate(v12);
  return v3;
}
