/*
 * XREFs of ?GenerateLatencyDataPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBULatencyDataCounters@23@@Z @ 0x18007B9F4
 * Callers:
 *     ?SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBULatencyDataCounters@23@@Z @ 0x180076C4C (-SerializeLatencyDataToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ??0CProperty@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E290 (--0CProperty@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=21
__int64 *__fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GenerateLatencyDataPartCObject(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rax
  double v7; // xmm6_8
  double v8; // xmm7_8
  double v9; // xmm1_8
  __int64 v10; // rax
  double v11; // xmm8_8
  double v12; // xmm1_8
  __int64 v13; // rax
  double v14; // xmm9_8
  double v15; // xmm1_8
  __int64 v16; // rax
  double v17; // xmm1_8
  _QWORD *v18; // rsi
  void **v19; // rax
  Microsoft::Diagnostics::CProperty *v20; // rax
  _QWORD *v21; // rsi
  void **v22; // rax
  Microsoft::Diagnostics::CProperty *v23; // rax
  _QWORD *v24; // rsi
  void **v25; // rax
  Microsoft::Diagnostics::CProperty *v26; // rax
  _QWORD *v27; // rsi
  void **v28; // rax
  Microsoft::Diagnostics::CProperty *v29; // rax
  _QWORD *v30; // rsi
  void **v31; // rax
  Microsoft::Diagnostics::CProperty *v32; // rax
  _QWORD *v33; // rsi
  void **v34; // rax
  Microsoft::Diagnostics::CProperty *v35; // rax
  _QWORD *v36; // rsi
  void **v37; // rax
  Microsoft::Diagnostics::CProperty *v38; // rax
  _QWORD *v39; // rsi
  void **v40; // rax
  Microsoft::Diagnostics::CProperty *v41; // rax
  _BYTE v43[24]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C8h]
  __int64 v45; // [rsp+48h] [rbp-C0h]
  int v46; // [rsp+50h] [rbp-B8h]
  void *v47[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v48; // [rsp+78h] [rbp-90h] BYREF
  __int64 v49; // [rsp+88h] [rbp-80h]
  __int64 v50; // [rsp+90h] [rbp-78h]
  __int128 v51; // [rsp+98h] [rbp-70h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-60h]
  __int64 v53; // [rsp+B0h] [rbp-58h]
  __int128 v54; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-40h]
  __int64 v56; // [rsp+D0h] [rbp-38h]
  __int128 v57; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v58; // [rsp+E8h] [rbp-20h]
  __int64 v59; // [rsp+F0h] [rbp-18h]
  __int128 v60; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v61; // [rsp+108h] [rbp+0h]
  __int64 v62; // [rsp+110h] [rbp+8h]
  __int128 v63; // [rsp+118h] [rbp+10h] BYREF
  __int64 v64; // [rsp+128h] [rbp+20h]
  __int64 v65; // [rsp+130h] [rbp+28h]
  __int128 v66; // [rsp+138h] [rbp+30h] BYREF
  __int64 v67; // [rsp+148h] [rbp+40h]
  __int64 *v68; // [rsp+150h] [rbp+48h]
  void *v69[4]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v70; // [rsp+178h] [rbp+70h] BYREF
  void *v71[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v72; // [rsp+190h] [rbp+88h]
  unsigned __int64 v73; // [rsp+198h] [rbp+90h]
  int v74; // [rsp+1A0h] [rbp+98h]
  __int16 v75; // [rsp+1A4h] [rbp+9Ch]
  __int64 v76; // [rsp+1A8h] [rbp+A0h]
  __int64 v77; // [rsp+1B0h] [rbp+A8h] BYREF
  void *v78[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v79; // [rsp+1C8h] [rbp+C0h]
  unsigned __int64 v80; // [rsp+1D0h] [rbp+C8h]
  int v81; // [rsp+1D8h] [rbp+D0h]
  __int16 v82; // [rsp+1DCh] [rbp+D4h]
  __int64 v83; // [rsp+1E0h] [rbp+D8h]
  __int64 v84; // [rsp+1E8h] [rbp+E0h] BYREF
  void *v85[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v86; // [rsp+200h] [rbp+F8h]
  unsigned __int64 v87; // [rsp+208h] [rbp+100h]
  int v88; // [rsp+210h] [rbp+108h]
  __int16 v89; // [rsp+214h] [rbp+10Ch]
  __int64 v90; // [rsp+218h] [rbp+110h]
  __int64 v91; // [rsp+220h] [rbp+118h] BYREF
  void *v92[3]; // [rsp+228h] [rbp+120h] BYREF
  unsigned __int64 v93; // [rsp+240h] [rbp+138h]
  int v94; // [rsp+248h] [rbp+140h]
  __int16 v95; // [rsp+24Ch] [rbp+144h]
  __int64 v96; // [rsp+250h] [rbp+148h]
  wchar_t Buffer[352]; // [rsp+258h] [rbp+150h] BYREF

  v67 = -2LL;
  v68 = a2;
  v46 = 0;
  v5 = operator new(0x38uLL);
  *(_QWORD *)&v43[8] = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    *((_DWORD *)v5 + 1) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(
    a2,
    (Microsoft::Diagnostics::CProperty *)v5);
  v46 = 1;
  Microsoft::Diagnostics::CProperty::CreateStructure((Microsoft::Diagnostics::CProperty *)*a2);
  v6 = *(_QWORD *)a3;
  v7 = 0.0;
  if ( *(_QWORD *)a3 )
  {
    v9 = (double)(int)v6;
    if ( v6 < 0 )
      v9 = v9 + 1.844674407370955e19;
    v8 = *(double *)(a3 + 32) / v9;
  }
  else
  {
    v8 = 0.0;
  }
  v10 = *(_QWORD *)(a3 + 8);
  if ( v10 )
  {
    v12 = (double)(int)v10;
    if ( v10 < 0 )
      v12 = v12 + 1.844674407370955e19;
    v11 = *(double *)(a3 + 40) / v12;
  }
  else
  {
    v11 = 0.0;
  }
  v13 = *(_QWORD *)(a3 + 16);
  if ( v13 )
  {
    v15 = (double)(int)v13;
    if ( v13 < 0 )
      v15 = v15 + 1.844674407370955e19;
    v14 = *(double *)(a3 + 48) / v15;
  }
  else
  {
    v14 = 0.0;
  }
  v16 = *(_QWORD *)(a3 + 24);
  if ( v16 )
  {
    v17 = (double)(int)v16;
    if ( v16 < 0 )
      v17 = v17 + 1.844674407370955e19;
    v7 = *(double *)(a3 + 56) / v17;
  }
  v91 = 128LL;
  v93 = 7LL;
  v92[2] = 0LL;
  LOWORD(v92[0]) = 0;
  std::wstring::assign(v92, (char *)&psz, 0LL);
  v94 = 0;
  v95 = 32;
  v96 = 0LL;
  v77 = 128LL;
  v80 = 7LL;
  v79 = 0LL;
  LOWORD(v78[0]) = 0;
  std::wstring::assign(v78, (char *)&psz, 0LL);
  v81 = 0;
  v82 = 32;
  v83 = 0LL;
  v70 = 128LL;
  v73 = 7LL;
  v72 = 0LL;
  LOWORD(v71[0]) = 0;
  std::wstring::assign(v71, (char *)&psz, 0LL);
  v74 = 0;
  v75 = 32;
  v76 = 0LL;
  v84 = 128LL;
  v87 = 7LL;
  v86 = 0LL;
  LOWORD(v85[0]) = 0;
  std::wstring::assign(v85, (char *)&psz, 0LL);
  v88 = 0;
  v89 = 32;
  v90 = 0LL;
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", v8) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v91, (char *)Buffer);
  v18 = operator new(0x38uLL);
  *(_QWORD *)&v43[8] = v18;
  if ( v18 )
  {
    v19 = (void **)std::wstring::wstring(v47, v92);
    v20 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v18, v19, 0xCu);
  }
  else
  {
    v20 = 0LL;
  }
  v66 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v66, v20);
  v62 = 7LL;
  v61 = 0LL;
  LOWORD(v60) = 0;
  std::wstring::assign((void **)&v60, (char *)L"TriggerLatency", 0xEuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v60, (__int64 *)&v66);
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", v11) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v77, (char *)Buffer);
  v21 = operator new(0x38uLL);
  *(_QWORD *)v43 = v21;
  if ( v21 )
  {
    v22 = (void **)std::wstring::wstring(&v51, v78);
    v23 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v21, v22, 0xCu);
  }
  else
  {
    v23 = 0LL;
  }
  v60 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v60, v23);
  v56 = 7LL;
  v55 = 0LL;
  LOWORD(v54) = 0;
  std::wstring::assign((void **)&v54, (char *)L"RealtimeDbLatency", 0x11uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v54, (__int64 *)&v60);
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", v14, *(_OWORD *)v43) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v70, (char *)Buffer);
  v24 = operator new(0x38uLL);
  *(_QWORD *)v43 = v24;
  if ( v24 )
  {
    v25 = (void **)std::wstring::wstring(v47, v71);
    v26 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v24, v25, 0xCu);
  }
  else
  {
    v26 = 0LL;
  }
  v54 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v54, v26);
  v53 = 7LL;
  v52 = 0LL;
  LOWORD(v51) = 0;
  std::wstring::assign((void **)&v51, (char *)L"NormalDbLatency", 0xFuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v51, (__int64 *)&v54);
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", v7, *(_QWORD *)v43) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v84, (char *)Buffer);
  v27 = operator new(0x38uLL);
  if ( v27 )
  {
    v28 = (void **)std::wstring::wstring(&v48, v85);
    v29 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v27, v28, 0xCu);
  }
  else
  {
    v29 = 0LL;
  }
  v51 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v51, v29);
  v65 = 7LL;
  v64 = 0LL;
  LOWORD(v63) = 0;
  std::wstring::assign((void **)&v63, (char *)L"HttpRequestLatency", 0x12uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v63, (__int64 *)&v51);
  v30 = operator new(0x38uLL);
  if ( v30 )
  {
    v31 = std::to_wstring(v47, *(_QWORD *)a3);
    v32 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v30, v31, 0xAu);
  }
  else
  {
    v32 = 0LL;
  }
  v63 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v63, v32);
  v50 = 7LL;
  v49 = 0LL;
  LOWORD(v48) = 0;
  std::wstring::assign((void **)&v48, (char *)L"TriggerCount", 0xCuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v48, (__int64 *)&v63);
  v33 = operator new(0x38uLL);
  if ( v33 )
  {
    v34 = std::to_wstring(v69, *(_QWORD *)(a3 + 8));
    v35 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v33, v34, 0xAu);
  }
  else
  {
    v35 = 0LL;
  }
  v48 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v48, v35);
  v59 = 7LL;
  v58 = 0LL;
  LOWORD(v57) = 0;
  std::wstring::assign((void **)&v57, (char *)L"RealtimeUploadCount", 0x13uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v57, (__int64 *)&v48);
  v36 = operator new(0x38uLL);
  if ( v36 )
  {
    v37 = std::to_wstring(v47, *(_QWORD *)(a3 + 16));
    v38 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v36, v37, 0xAu);
  }
  else
  {
    v38 = 0LL;
  }
  v57 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v57, v38);
  v45 = 7LL;
  v44 = 0LL;
  *(_WORD *)&v43[8] = 0;
  std::wstring::assign((void **)&v43[8], (char *)L"NormalUploadCount", 0x11uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v43[8], (__int64 *)&v57);
  v39 = operator new(0x38uLL);
  if ( v39 )
  {
    v40 = std::to_wstring(v69, *(_QWORD *)(a3 + 24));
    v41 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v39, v40, 0xAu);
  }
  else
  {
    v41 = 0LL;
  }
  *(_OWORD *)&v43[8] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v43[8], v41);
  v47[3] = (void *)7;
  v47[2] = 0LL;
  LOWORD(v47[0]) = 0;
  std::wstring::assign(v47, (char *)L"HttpRequestCount", 0x10uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)v47, (__int64 *)&v43[8]);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v43[8]);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v57);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v48);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v63);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v51);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v54);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v60);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v66);
  if ( v87 >= 8 )
    operator delete(v85[0]);
  v87 = 7LL;
  v86 = 0LL;
  LOWORD(v85[0]) = 0;
  if ( v73 >= 8 )
    operator delete(v71[0]);
  v73 = 7LL;
  v72 = 0LL;
  LOWORD(v71[0]) = 0;
  if ( v80 >= 8 )
    operator delete(v78[0]);
  v80 = 7LL;
  v79 = 0LL;
  LOWORD(v78[0]) = 0;
  if ( v93 >= 8 )
    operator delete(v92[0]);
  return a2;
}
