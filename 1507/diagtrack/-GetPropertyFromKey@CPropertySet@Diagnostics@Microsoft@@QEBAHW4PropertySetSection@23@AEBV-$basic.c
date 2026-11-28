/*
 * XREFs of ?GetPropertyFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@6@@Z @ 0x18004CF30
 * Callers:
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?OnBeforeTopLevelProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008D6B4 (-OnBeforeTopLevelProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhE.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@VStringPairCompareFunctor@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@0@V10@0VStringPairCompareFunctor@@@Z @ 0x180026CBC (--$find_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@GU-.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CPropertySet::GetPropertyFromKey(__int64 *a1, int a2, void **a3, _QWORD *a4)
{
  __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int128 v13; // [rsp+28h] [rbp-49h] BYREF
  __int128 v14; // [rsp+38h] [rbp-39h] BYREF
  __int64 v15; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-21h] BYREF
  void *v17[5]; // [rsp+60h] [rbp-11h] BYREF
  void *v18[3]; // [rsp+88h] [rbp+17h] BYREF
  unsigned __int64 v19; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v17[4] = (void *)-2LL;
  switch ( a2 )
  {
    case 1:
      v5 = a1 + 1;
      break;
    case 2:
      v5 = a1 + 4;
      break;
    case 3:
      v5 = a1 + 7;
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        147LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\propertyset.cpp",
        (const char *)0x7B);
      __debugbreak();
  }
  v19 = 7LL;
  v18[2] = 0LL;
  LOWORD(v18[0]) = 0;
  std::wstring::assign(v18, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v17[3] = (void *)7;
  v17[2] = 0LL;
  LOWORD(v17[0]) = 0;
  std::wstring::assign(v17, v18, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>>,StringPairCompareFunctor>(
    &v15,
    *v5,
    v5[1],
    (__int64)v17);
  if ( v15 == v5[1] )
  {
    v13 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v13, 0LL);
    v11 = *((_QWORD *)&v13 + 1);
    v12 = v13;
    v13 = 0uLL;
    v16[1] = a4[1];
    a4[1] = v11;
    v16[0] = *a4;
    *a4 = v12;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v16);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v13);
    if ( v19 >= 8 )
      operator delete(v18[0]);
    return 0LL;
  }
  else
  {
    v14 = 0LL;
    v6 = *(_QWORD *)(v15 + 40);
    v7 = *(_QWORD *)(v15 + 32);
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(&v14, v7, v6);
    v8 = *((_QWORD *)&v14 + 1);
    *((_QWORD *)&v14 + 1) = a4[1];
    a4[1] = v8;
    v9 = v14;
    *(_QWORD *)&v14 = *a4;
    *a4 = v9;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v14);
    if ( v19 >= 8 )
      operator delete(v18[0]);
    return 1LL;
  }
}
