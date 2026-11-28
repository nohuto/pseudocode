/*
 * XREFs of ?AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1W4_TDH_IN_TYPE@@@Z @ 0x18004D49C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z @ 0x18008F558 (-RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z.c)
 *     ?StampWithMSA@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCPropertySet@23@AEAUValueTypePair@@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1800DAA94 (-StampWithMSA@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCPropertySet@23@AEAUValueTypePair@@V-$sha.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCPropertySet@23@@Z @ 0x1800DAE44 (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCProper.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@VStringPairCompareFunctor@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@0@V10@0VStringPairCompareFunctor@@@Z @ 0x180026CBC (--$find_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@GU-.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$make_shared@VCProperty@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@0@XZ @ 0x18004D998 (--$make_shared@VCProperty@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCProperty@Diagnostics@.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAX_K@Z @ 0x18004DA38 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shar.c)
 *     ?AddValue@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E3D0 (-AddValue@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CPropertySet::AddKeyValuePair(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4,
        unsigned int a5)
{
  __int64 *v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-81h] BYREF
  __int64 v13; // [rsp+28h] [rbp-79h] BYREF
  __int64 v14; // [rsp+30h] [rbp-71h]
  void *v15[6]; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v16[6]; // [rsp+68h] [rbp-39h] BYREF
  void *v17[2]; // [rsp+98h] [rbp-9h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+7h]
  unsigned __int64 v19; // [rsp+B0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v15[5] = (void *)-2LL;
  v16[4] = a3;
  v16[5] = a4;
  v7 = (__int64 *)(a1 + 8);
  if ( a1 == -8 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      327LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\propertyset.cpp",
      (const char *)0x7B);
  }
  else
  {
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    std::wstring::assign(v17, (void **)a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v15[3] = (void *)7;
    v15[2] = 0LL;
    LOWORD(v15[0]) = 0;
    std::wstring::assign(v15, v17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>>,StringPairCompareFunctor>(
      &v12,
      *v7,
      v7[1],
      (__int64)v15);
    if ( v12 == v7[1] )
    {
      std::make_shared<Microsoft::Diagnostics::CProperty>(&v13);
      v8 = std::wstring::wstring(v16, a4);
      Microsoft::Diagnostics::CProperty::AddValue(v13, v8, a5);
      if ( v7[1] == v7[2] )
        std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Reserve(v7);
      v9 = v7[1];
      if ( v9 )
      {
        std::wstring::wstring((_QWORD *)v7[1], (_QWORD *)a3);
        *(_QWORD *)(v9 + 32) = 0LL;
        *(_QWORD *)(v9 + 40) = 0LL;
        v10 = v14;
        v11 = v13;
        if ( v14 )
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0((_QWORD *)(v9 + 32), v11, v10);
      }
      v7[1] += 48LL;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v13);
      if ( v19 >= 8 )
        operator delete(v17[0]);
      v19 = 7LL;
      v18 = 0LL;
      LOWORD(v17[0]) = 0;
      if ( *(_QWORD *)(a3 + 24) >= 8uLL )
        operator delete(*(void **)a3);
      *(_QWORD *)(a3 + 24) = 7LL;
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_WORD *)a3 = 0;
      if ( (unsigned __int64)a4[3] >= 8 )
        operator delete(*a4);
      a4[3] = (void *)7;
      a4[2] = 0LL;
      *(_WORD *)a4 = 0;
    }
    else
    {
      if ( v19 >= 8 )
        operator delete(v17[0]);
      v19 = 7LL;
      v18 = 0LL;
      LOWORD(v17[0]) = 0;
      if ( *(_QWORD *)(a3 + 24) >= 8uLL )
        operator delete(*(void **)a3);
      *(_QWORD *)(a3 + 24) = 7LL;
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_WORD *)a3 = 0;
      if ( (unsigned __int64)a4[3] >= 8 )
        operator delete(*a4);
      a4[3] = (void *)7;
      a4[2] = 0LL;
      *(_WORD *)a4 = 0;
    }
  }
}
