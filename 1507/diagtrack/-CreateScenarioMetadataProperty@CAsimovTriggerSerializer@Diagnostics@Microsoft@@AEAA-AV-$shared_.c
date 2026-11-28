/*
 * XREFs of ?CreateScenarioMetadataProperty@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@XZ @ 0x18007A484
 * Callers:
 *     ?GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@AEBU_GUID@@0$$QEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@AEBV?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180079C48 (-GeneratSyntheticScenarioEventPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ??0CProperty@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E290 (--0CProperty@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CProperty **__fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateScenarioMetadataProperty(
        __int64 a1,
        Microsoft::Diagnostics::CProperty **a2)
{
  _QWORD *v3; // rax
  void **v4; // rdi
  void **v5; // rbx
  _QWORD *v6; // rsi
  void **v7; // rax
  Microsoft::Diagnostics::CProperty *v8; // rax
  void **v9; // rax
  void **i; // rcx
  __int128 v12; // [rsp+38h] [rbp-59h] BYREF
  _QWORD *v13; // [rsp+48h] [rbp-49h]
  void *v14[6]; // [rsp+50h] [rbp-41h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp-11h] BYREF
  void *v16[4]; // [rsp+A0h] [rbp+Fh] BYREF

  v14[5] = (void *)-2LL;
  v14[4] = a2;
  v3 = operator new(0x38uLL);
  v13 = v3;
  if ( v3 )
  {
    *(_DWORD *)v3 = 0;
    v3[1] = 0LL;
    v3[2] = 0LL;
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[5] = 0LL;
    v3[6] = 0LL;
    *((_DWORD *)v3 + 1) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(
    a2,
    (Microsoft::Diagnostics::CProperty *)v3);
  Microsoft::Diagnostics::CProperty::CreateStructure(*a2);
  v4 = (void **)*((_QWORD *)qword_180143740 + 8);
  v5 = (void **)*v4;
  while ( v5 != v4 )
  {
    (*(void (__fastcall **)(void *, void **))(*(_QWORD *)v5[8] + 8LL))(v5[8], v16);
    v6 = operator new(0x38uLL);
    v13 = v6;
    if ( v6 )
    {
      v7 = (void **)std::wstring::wstring(v15, v16);
      v8 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v6, v7, 1u);
    }
    else
    {
      v8 = 0LL;
    }
    v12 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v12, v8);
    v14[3] = (void *)7;
    v14[2] = 0LL;
    LOWORD(v14[0]) = 0;
    std::wstring::assign(v14, v5 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::CProperty::AddPropertyToStructure((__int64)*a2, (__int64)v14, (__int64 *)&v12);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v12);
    if ( v16[3] >= (void *)8 )
      operator delete(v16[0]);
    if ( !*((_BYTE *)v5 + 25) )
    {
      v9 = (void **)v5[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (void **)v5[1]; !*((_BYTE *)i + 25) && v5 == i[2]; i = (void **)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v9;
          v9 = (void **)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  return a2;
}
