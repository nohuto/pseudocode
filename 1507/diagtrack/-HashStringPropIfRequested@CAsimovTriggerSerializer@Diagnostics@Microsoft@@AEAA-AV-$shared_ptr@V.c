/*
 * XREFs of ?HashStringPropIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_NKV45@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180076FC0
 * Callers:
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ??0CProperty@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E290 (--0CProperty@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?HashStringIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NKAEBV45@1@Z @ 0x180076E98 (-HashStringIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::HashStringPropIfRequested(
        __int64 a1,
        _QWORD *a2,
        char a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6)
{
  _QWORD *v7; // rsi
  void **v8; // rax
  Microsoft::Diagnostics::CProperty *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD v13[4]; // [rsp+60h] [rbp-11h] BYREF
  void *v14[3]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 v15; // [rsp+98h] [rbp+27h]

  if ( a3 )
  {
    Microsoft::Diagnostics::CAsimovTriggerSerializer::HashStringIfRequested(
      a1,
      (__int64)v14,
      a3,
      a4,
      *(void ***)(*a5 + 8),
      a6);
    v7 = operator new(0x38uLL);
    if ( v7 )
    {
      v8 = (void **)std::wstring::wstring(v13, v14);
      v9 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v7, v8, 1u);
    }
    else
    {
      v9 = 0LL;
    }
    *a2 = 0LL;
    a2[1] = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(a2, v9);
    if ( v15 >= 8 )
      operator delete(v14[0]);
    v15 = 7LL;
    v14[2] = 0LL;
    LOWORD(v14[0]) = 0;
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v10 = a5[1];
    v11 = *a5;
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(a2, v11, v10);
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a5);
  return a2;
}
