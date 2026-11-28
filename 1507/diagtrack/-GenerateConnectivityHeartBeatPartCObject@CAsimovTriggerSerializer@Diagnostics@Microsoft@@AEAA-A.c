/*
 * XREFs of ?GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@I_KII@Z @ 0x18007B684
 * Callers:
 *     ?SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@I_KII@Z @ 0x1800769CC (-SerializeConnectivityHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180014EFC (-FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ??0CProperty@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E290 (--0CProperty@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x18007E410 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=12
__int64 *__fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GenerateConnectivityHeartBeatPartCObject(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  char v7; // bl
  _QWORD *v8; // rsi
  void **v9; // rax
  Microsoft::Diagnostics::CProperty *v10; // rax
  _QWORD *v11; // rsi
  void **v12; // rax
  void **v13; // rax
  Microsoft::Diagnostics::CProperty *v14; // rax
  _QWORD *v15; // rbx
  void **v16; // rax
  Microsoft::Diagnostics::CProperty *v17; // rax
  _QWORD *v18; // rbx
  void **v19; // rax
  Microsoft::Diagnostics::CProperty *v20; // rax
  __int128 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  __int128 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  __int128 v29; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  wchar_t Buffer[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v33[32]; // [rsp+C8h] [rbp-40h] BYREF
  void *v34[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v36; // [rsp+100h] [rbp-8h]

  v31 = -2LL;
  v30 = a2;
  v6 = operator new(0x38uLL);
  *(_QWORD *)&v22 = v6;
  if ( v6 )
  {
    *(_DWORD *)v6 = 0;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 1) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(
    a2,
    (Microsoft::Diagnostics::CProperty *)v6);
  v7 = 1;
  Microsoft::Diagnostics::CProperty::CreateStructure((Microsoft::Diagnostics::CProperty *)*a2);
  v8 = operator new(0x38uLL);
  *(_QWORD *)&v22 = v8;
  if ( v8 )
  {
    v9 = (void **)std::to_wstring(&v23);
    v10 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v8, v9, 8u);
  }
  else
  {
    v10 = 0LL;
  }
  v29 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v29, v10);
  v28 = 7LL;
  v27 = 0LL;
  LOWORD(v26) = 0;
  std::wstring::assign((void **)&v26, (char *)L"NetworkState", 0xCuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v26, (__int64 *)&v29);
  v11 = operator new(0x38uLL);
  if ( v11 )
  {
    v12 = std::to_wstring(v34, a4);
    v7 = 3;
    v13 = (void **)Microsoft::Diagnostics::Utils::FileTimeToPrecise8601(Buffer, (wchar_t *)v12);
    v14 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v11, v13, 1u);
  }
  else
  {
    v14 = 0LL;
  }
  v26 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v26, v14);
  if ( (v7 & 2) != 0 )
  {
    if ( v36 >= 8 )
      operator delete(v34[0]);
    v36 = 7LL;
    v35 = 0LL;
    LOWORD(v34[0]) = 0;
  }
  v25 = 7LL;
  v24 = 0LL;
  LOWORD(v23) = 0;
  std::wstring::assign((void **)&v23, (char *)L"LastConnectivityLossTime", 0x18uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v23, (__int64 *)&v26);
  v15 = operator new(0x38uLL);
  if ( v15 )
  {
    v16 = (void **)std::to_wstring(v33);
    v17 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v15, v16, 8u);
  }
  else
  {
    v17 = 0LL;
  }
  v23 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v23, v17);
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(v34[0]) = 0;
  std::wstring::assign(v34, (char *)L"NoNetworkTime", 0xDuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)v34, (__int64 *)&v23);
  v18 = operator new(0x38uLL);
  if ( v18 )
  {
    v19 = (void **)std::to_wstring(Buffer);
    v20 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v18, v19, 8u);
  }
  else
  {
    v20 = 0LL;
  }
  v22 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v22, v20);
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(v34[0]) = 0;
  std::wstring::assign(v34, (char *)L"RestrictedNetworkTime", 0x15uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)v34, (__int64 *)&v22);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v22);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v23);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v26);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v29);
  return a2;
}
