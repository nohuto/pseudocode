/*
 * XREFs of ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z @ 0x18006D6E8
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??1?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ @ 0x180009CB4 (--1-$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXXZ @ 0x180028B88 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_.c)
 *     ?WriteAvailableMetadataToXML@CMetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z @ 0x18003BEE8 (-WriteAvailableMetadataToXML@CMetadataEngine@Diagnostics@Microsoft@@QEAAXAEAUIXmlWriter@@@Z.c)
 *     ?TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@UTraversePropertyCallbackData@@@Z @ 0x18004F544 (-TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AXAEAUTraversePropertyCa.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?GetAllPropertySetData@CPropertySet@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@XZ @ 0x18006EF00 (-GetAllPropertySetData@CPropertySet@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$basic_stri.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::CInFlightScenario::WriteInFlightScenarioToFile(IID *rclsid, LPCWSTR pszFile)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // edi
  wil *v5; // rcx
  IStream *v6; // rsi
  __int64 result; // rax
  HRESULT v8; // eax
  unsigned __int32 v9; // esi
  void *v10; // rdi
  IStream *v11; // rdi
  int v12; // eax
  unsigned int v13; // esi
  void *v14; // rdi
  IStream *v15; // rdi
  int v16; // eax
  unsigned int v17; // esi
  void *v18; // rdi
  IStream *v19; // rdi
  int v20; // eax
  unsigned int v21; // esi
  void *v22; // rdi
  IStream *v23; // rdi
  int v24; // eax
  unsigned int v25; // esi
  void *v26; // rdi
  IStream *v27; // rdi
  int v28; // eax
  unsigned int v29; // esi
  void *v30; // rdi
  IStream *v31; // rdi
  int v32; // eax
  unsigned int v33; // esi
  void *v34; // rdi
  IStream *v35; // rdi
  int *v36; // rsi
  int v37; // eax
  unsigned int v38; // esi
  void *v39; // rdi
  IStream *v40; // rdi
  int v41; // eax
  unsigned int v42; // esi
  void *v43; // rdi
  IStream *v44; // rdi
  __int64 *v45; // r14
  __int64 *v46; // rdi
  __int64 *v47; // rsi
  __int64 *v48; // r15
  __int64 v49; // r8
  __int64 v50; // rdx
  int v51; // eax
  unsigned int v52; // r12d
  void *v53; // rdi
  IStream *v54; // rdi
  void *v55; // rbx
  void **v56; // rax
  void *v57; // r12
  int v58; // r12d
  void *v59; // rdi
  IStream *v60; // rdi
  __int64 j; // rbx
  _BYTE *v62; // r12
  bool v63; // zf
  __int64 (__fastcall *v64)(void *, _BYTE *); // r12
  __int64 v65; // rax
  __int64 v66; // rdx
  unsigned int v67; // r12d
  __int64 v68; // rdx
  void *v69; // rdi
  IStream *v70; // rdi
  int v71; // eax
  unsigned int v72; // esi
  void *v73; // rdi
  IStream *v74; // rdi
  __int64 *v75; // rax
  __int64 *i; // rax
  int v77; // eax
  unsigned int v78; // esi
  void *v79; // rdi
  IStream *v80; // rdi
  int v81; // eax
  unsigned int v82; // esi
  void *v83; // rdi
  IStream *v84; // rdi
  int v85; // eax
  unsigned int v86; // esi
  void *v87; // rdi
  IStream *v88; // rdi
  int v89; // eax
  unsigned int v90; // esi
  void *v91; // rdi
  IStream *v92; // rdi
  int v93; // eax
  unsigned int v94; // esi
  void *v95; // rdi
  IStream *v96; // rdi
  void *v97; // rdi
  IStream *v98; // rdi
  void *ppvObject; // [rsp+30h] [rbp-188h] BYREF
  IStream *ppstm; // [rsp+38h] [rbp-180h] BYREF
  char *v101; // [rsp+40h] [rbp-178h] BYREF
  void *v102; // [rsp+48h] [rbp-170h]
  int *v103; // [rsp+50h] [rbp-168h]
  __int128 v104; // [rsp+58h] [rbp-160h] BYREF
  _QWORD v105[3]; // [rsp+68h] [rbp-150h] BYREF
  __int128 v106; // [rsp+80h] [rbp-138h]
  _BYTE v107[24]; // [rsp+90h] [rbp-128h] BYREF
  __int64 v108; // [rsp+A8h] [rbp-110h]
  int v109; // [rsp+B0h] [rbp-108h] BYREF
  void *v110[7]; // [rsp+B8h] [rbp-100h] BYREF
  __int16 v111; // [rsp+F0h] [rbp-C8h]
  __int64 v112; // [rsp+100h] [rbp-B8h]
  __int64 v113; // [rsp+108h] [rbp-B0h]
  int v114; // [rsp+110h] [rbp-A8h]
  __int64 v115; // [rsp+118h] [rbp-A0h]
  _BYTE *v116; // [rsp+120h] [rbp-98h]
  int v117[2]; // [rsp+128h] [rbp-90h] BYREF
  __int64 v118; // [rsp+138h] [rbp-80h]
  unsigned __int64 v119; // [rsp+140h] [rbp-78h]
  _BYTE v120[24]; // [rsp+148h] [rbp-70h] BYREF
  _BYTE *v121; // [rsp+160h] [rbp-58h]
  void *v122[4]; // [rsp+168h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v115 = -2LL;
  try
  {
    ppstm = 0LL;
    v3 = SHCreateStreamOnFileW(pszFile, 0x1001u, &ppstm);
    v4 = v3;
    if ( v3 >= 0 )
    {
      ppvObject = 0LL;
      v8 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
        v13 = v12;
        if ( v12 >= 0 )
        {
          v16 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
          v17 = v16;
          if ( v16 >= 0 )
          {
            v20 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(
                    ppvObject,
                    4LL,
                    2LL);
            v21 = v20;
            if ( v20 >= 0 )
            {
              v24 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
              v25 = v24;
              if ( v24 >= 0 )
              {
                v28 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
                v29 = v28;
                if ( v28 >= 0 )
                {
                  v32 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                          ppvObject,
                          0LL,
                          L"scenario",
                          0LL);
                  v33 = v32;
                  if ( v32 >= 0 )
                  {
                    Microsoft::Diagnostics::Utils::StringFromGUID((void **)v117, rclsid);
                    v36 = v117;
                    if ( v119 >= 8 )
                      v36 = *(int **)v117;
                    v37 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)ppvObject + 56LL))(
                            ppvObject,
                            0LL,
                            L"instanceId",
                            0LL,
                            v36);
                    v38 = v37;
                    if ( v37 >= 0 )
                    {
                      v41 = (*(__int64 (__fastcall **)(void *, _QWORD, const char *, _QWORD))(*(_QWORD *)ppvObject
                                                                                            + 216LL))(
                              ppvObject,
                              0LL,
                              L"triggers",
                              0LL);
                      v42 = v41;
                      if ( v41 >= 0 )
                      {
                        v45 = *(__int64 **)(*(_QWORD *)&rclsid[2].Data1 + 112LL);
                        v46 = (__int64 *)*v45;
                        while ( 1 )
                        {
                          if ( v46 == v45 )
                          {
                            v77 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                            v78 = v77;
                            if ( v77 >= 0 )
                            {
                              v81 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
                                      ppvObject,
                                      0LL,
                                      L"metadata_elements",
                                      0LL);
                              v82 = v81;
                              if ( v81 >= 0 )
                              {
                                Microsoft::Diagnostics::CMetadataEngine::WriteAvailableMetadataToXML(
                                  qword_180143740,
                                  (struct IXmlWriter *)ppvObject);
                                v85 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                                v86 = v85;
                                if ( v85 >= 0 )
                                {
                                  v89 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                                  v90 = v89;
                                  if ( v89 >= 0 )
                                  {
                                    v93 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
                                    v94 = v93;
                                    if ( v93 >= 0 )
                                    {
                                      if ( v119 >= 8 )
                                        operator delete(*(void **)v117);
                                      v119 = 7LL;
                                      v118 = 0LL;
                                      LOWORD(v117[0]) = 0;
                                      v97 = ppvObject;
                                      if ( ppvObject )
                                      {
                                        ppvObject = 0LL;
                                        (*(void (__fastcall **)(void *))(*(_QWORD *)v97 + 16LL))(v97);
                                      }
                                      v98 = ppstm;
                                      if ( ppstm )
                                      {
                                        ppstm = 0LL;
                                        ((void (__fastcall *)(IStream *))v98->Release)(v98);
                                      }
                                      return 0LL;
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_HrPreRelease(
                                        retaddr,
                                        (void *)0x20F,
                                        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                        (const char *)(unsigned int)v93);
                                      if ( v119 >= 8 )
                                        operator delete(*(void **)v117);
                                      v119 = 7LL;
                                      v118 = 0LL;
                                      LOWORD(v117[0]) = 0;
                                      v95 = ppvObject;
                                      if ( ppvObject )
                                      {
                                        ppvObject = 0LL;
                                        (*(void (__fastcall **)(void *))(*(_QWORD *)v95 + 16LL))(v95);
                                      }
                                      v96 = ppstm;
                                      if ( ppstm )
                                      {
                                        ppstm = 0LL;
                                        ((void (__fastcall *)(IStream *))v96->Release)(v96);
                                      }
                                      return v94;
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_HrPreRelease(
                                      retaddr,
                                      (void *)0x20E,
                                      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                      (const char *)(unsigned int)v89);
                                    if ( v119 >= 8 )
                                      operator delete(*(void **)v117);
                                    v119 = 7LL;
                                    v118 = 0LL;
                                    LOWORD(v117[0]) = 0;
                                    v91 = ppvObject;
                                    if ( ppvObject )
                                    {
                                      ppvObject = 0LL;
                                      (*(void (__fastcall **)(void *))(*(_QWORD *)v91 + 16LL))(v91);
                                    }
                                    v92 = ppstm;
                                    if ( ppstm )
                                    {
                                      ppstm = 0LL;
                                      ((void (__fastcall *)(IStream *))v92->Release)(v92);
                                    }
                                    return v90;
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_HrPreRelease(
                                    retaddr,
                                    (void *)0x20C,
                                    (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                    (const char *)(unsigned int)v85);
                                  if ( v119 >= 8 )
                                    operator delete(*(void **)v117);
                                  v119 = 7LL;
                                  v118 = 0LL;
                                  LOWORD(v117[0]) = 0;
                                  v87 = ppvObject;
                                  if ( ppvObject )
                                  {
                                    ppvObject = 0LL;
                                    (*(void (__fastcall **)(void *))(*(_QWORD *)v87 + 16LL))(v87);
                                  }
                                  v88 = ppstm;
                                  if ( ppstm )
                                  {
                                    ppstm = 0LL;
                                    ((void (__fastcall *)(IStream *))v88->Release)(v88);
                                  }
                                  return v86;
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_HrPreRelease(
                                  retaddr,
                                  (void *)0x205,
                                  (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                  (const char *)(unsigned int)v81);
                                if ( v119 >= 8 )
                                  operator delete(*(void **)v117);
                                v119 = 7LL;
                                v118 = 0LL;
                                LOWORD(v117[0]) = 0;
                                v83 = ppvObject;
                                if ( ppvObject )
                                {
                                  ppvObject = 0LL;
                                  (*(void (__fastcall **)(void *))(*(_QWORD *)v83 + 16LL))(v83);
                                }
                                v84 = ppstm;
                                if ( ppstm )
                                {
                                  ppstm = 0LL;
                                  ((void (__fastcall *)(IStream *))v84->Release)(v84);
                                }
                                return v82;
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_HrPreRelease(
                                retaddr,
                                (void *)0x203,
                                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                                (const char *)(unsigned int)v77);
                              if ( v119 >= 8 )
                                operator delete(*(void **)v117);
                              v119 = 7LL;
                              v118 = 0LL;
                              LOWORD(v117[0]) = 0;
                              v79 = ppvObject;
                              if ( ppvObject )
                              {
                                ppvObject = 0LL;
                                (*(void (__fastcall **)(void *))(*(_QWORD *)v79 + 16LL))(v79);
                              }
                              v80 = ppstm;
                              if ( ppstm )
                              {
                                ppstm = 0LL;
                                ((void (__fastcall *)(IStream *))v80->Release)(v80);
                              }
                              return v78;
                            }
                          }
                          v47 = (__int64 *)v46[5];
                          v48 = (__int64 *)v46[6];
LABEL_69:
                          if ( v47 != v48 )
                            break;
                          v71 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
                          v72 = v71;
                          if ( v71 < 0 )
                          {
                            wil::details::in1diag3::Return_HrPreRelease(
                              retaddr,
                              (void *)0x200,
                              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                              (const char *)(unsigned int)v71);
                            if ( v119 >= 8 )
                              operator delete(*(void **)v117);
                            v119 = 7LL;
                            v118 = 0LL;
                            LOWORD(v117[0]) = 0;
                            v73 = ppvObject;
                            if ( ppvObject )
                            {
                              ppvObject = 0LL;
                              (*(void (__fastcall **)(void *))(*(_QWORD *)v73 + 16LL))(v73);
                            }
                            v74 = ppstm;
                            if ( ppstm )
                            {
                              ppstm = 0LL;
                              ((void (__fastcall *)(IStream *))v74->Release)(v74);
                            }
                            return v72;
                          }
                          if ( !*((_BYTE *)v46 + 25) )
                          {
                            v75 = (__int64 *)v46[2];
                            if ( *((_BYTE *)v75 + 25) )
                            {
                              for ( i = (__int64 *)v46[1];
                                    !*((_BYTE *)i + 25) && v46 == (__int64 *)i[2];
                                    i = (__int64 *)i[1] )
                              {
                                v46 = i;
                              }
                              v46 = i;
                            }
                            else
                            {
                              do
                              {
                                v46 = v75;
                                v75 = (__int64 *)*v75;
                              }
                              while ( !*((_BYTE *)v75 + 25) );
                            }
                          }
                        }
                        v104 = 0LL;
                        v49 = v47[1];
                        v50 = *v47;
                        if ( v49 )
                          _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
                        std::_Ptr_base<CHttpRequest>::_Reset0(&v104, v50, v49);
                        Microsoft::Diagnostics::CPropertySet::GetAllPropertySetData(v104 + 16, v105);
                        v51 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject
                                                                                                 + 216LL))(
                                ppvObject,
                                0LL,
                                L"trigger",
                                0LL);
                        v52 = v51;
                        if ( v51 >= 0 )
                        {
                          v55 = ppvObject;
                          v102 = ppvObject;
                          v56 = std::to_wstring(v122, v46[4]);
                          v57 = v56;
                          if ( (unsigned __int64)v56[3] >= 8 )
                            v57 = *v56;
                          v58 = (*(__int64 (__fastcall **)(void *, _QWORD, const char *, _QWORD, void *))(*(_QWORD *)v55 + 56LL))(
                                  v102,
                                  0LL,
                                  L"transition",
                                  0LL,
                                  v57);
                          if ( v122[3] >= (void *)8 )
                            operator delete(v122[0]);
                          if ( v58 >= 0 )
                          {
                            LODWORD(v101) = 0;
                            for ( j = v105[0]; ; j += 48LL )
                            {
                              if ( j == v105[1] )
                              {
                                std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)v105);
                                std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v104);
                                v47 += 2;
                                goto LABEL_69;
                              }
                              *(_QWORD *)&v106 = &v101;
                              *((_QWORD *)&v106 + 1) = &ppvObject;
                              v121 = 0LL;
                              v62 = operator new(0x20uLL);
                              v102 = v62;
                              if ( !v62 )
                                std::_Xbad_alloc();
                              *(_QWORD *)v62 = &std::_Func_impl<std::_Callable_obj<_lambda_f332cefa0d4b2bdb5a834881ace2d124_,0>,std::allocator<std::_Func_class<void,TraversePropertyCallbackData &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,TraversePropertyCallbackData &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
                              *(_OWORD *)(v62 + 8) = v106;
                              v121 = v62;
                              v103 = &v109;
                              v116 = v107;
                              v109 = 5;
                              v110[3] = (void *)7;
                              v110[2] = 0LL;
                              LOWORD(v110[0]) = 0;
                              std::wstring::assign(v110, (void **)j, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
                              memset(&v110[4], 0, 24);
                              v113 = 7LL;
                              v112 = 0LL;
                              v111 = 0;
                              v114 = 0;
                              v108 = 0LL;
                              v63 = v62 == v120;
                              v64 = **(__int64 (__fastcall ***)(void *, _BYTE *))v62;
                              v65 = v63 ? v64(v102, v107) : v64(v102, 0LL);
                              v108 = v65;
                              Microsoft::Diagnostics::CProperty::TraverseProperty(
                                *(_QWORD *)(j + 32),
                                (__int64)v107,
                                (__int64)&v109);
                              v67 = (unsigned int)v101;
                              if ( (int)v101 < 0 )
                                break;
                              std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(
                                (__int64)v120,
                                v66);
                            }
                            wil::details::in1diag3::Return_HrPreRelease(
                              retaddr,
                              (void *)0x1FC,
                              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                              (const char *)(unsigned int)v101);
                            std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(
                              (__int64)v120,
                              v68);
                            std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)v105);
                            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v104);
                            if ( v119 >= 8 )
                              operator delete(*(void **)v117);
                            v119 = 7LL;
                            v118 = 0LL;
                            LOWORD(v117[0]) = 0;
                            v69 = ppvObject;
                            if ( ppvObject )
                            {
                              ppvObject = 0LL;
                              (*(void (__fastcall **)(void *))(*(_QWORD *)v69 + 16LL))(v69);
                            }
                            v70 = ppstm;
                            if ( ppstm )
                            {
                              ppstm = 0LL;
                              ((void (__fastcall *)(IStream *))v70->Release)(v70);
                            }
                            result = v67;
                          }
                          else
                          {
                            wil::details::in1diag3::Return_HrPreRelease(
                              retaddr,
                              (void *)0x1C9,
                              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                              (const char *)(unsigned int)v58);
                            std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)v105);
                            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v104);
                            if ( v119 >= 8 )
                              operator delete(*(void **)v117);
                            v119 = 7LL;
                            v118 = 0LL;
                            LOWORD(v117[0]) = 0;
                            v59 = ppvObject;
                            if ( ppvObject )
                            {
                              ppvObject = 0LL;
                              (*(void (__fastcall **)(void *))(*(_QWORD *)v59 + 16LL))(v59);
                            }
                            v60 = ppstm;
                            if ( ppstm )
                            {
                              ppstm = 0LL;
                              ((void (__fastcall *)(IStream *))v60->Release)(v60);
                            }
                            result = (unsigned int)v58;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_HrPreRelease(
                            retaddr,
                            (void *)0x1C8,
                            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                            (const char *)(unsigned int)v51);
                          std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)v105);
                          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v104);
                          if ( v119 >= 8 )
                            operator delete(*(void **)v117);
                          v119 = 7LL;
                          v118 = 0LL;
                          LOWORD(v117[0]) = 0;
                          v53 = ppvObject;
                          if ( ppvObject )
                          {
                            ppvObject = 0LL;
                            (*(void (__fastcall **)(void *))(*(_QWORD *)v53 + 16LL))(v53);
                          }
                          v54 = ppstm;
                          if ( ppstm )
                          {
                            ppstm = 0LL;
                            ((void (__fastcall *)(IStream *))v54->Release)(v54);
                          }
                          result = v52;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x1C1,
                          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                          (const char *)(unsigned int)v41);
                        if ( v119 >= 8 )
                          operator delete(*(void **)v117);
                        v119 = 7LL;
                        v118 = 0LL;
                        LOWORD(v117[0]) = 0;
                        v43 = ppvObject;
                        if ( ppvObject )
                        {
                          ppvObject = 0LL;
                          (*(void (__fastcall **)(void *))(*(_QWORD *)v43 + 16LL))(v43);
                        }
                        v44 = ppstm;
                        if ( ppstm )
                        {
                          ppstm = 0LL;
                          ((void (__fastcall *)(IStream *))v44->Release)(v44);
                        }
                        result = v42;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0x1BE,
                        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                        (const char *)(unsigned int)v37);
                      if ( v119 >= 8 )
                        operator delete(*(void **)v117);
                      v119 = 7LL;
                      v118 = 0LL;
                      LOWORD(v117[0]) = 0;
                      v39 = ppvObject;
                      if ( ppvObject )
                      {
                        ppvObject = 0LL;
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
                      }
                      v40 = ppstm;
                      if ( ppstm )
                      {
                        ppstm = 0LL;
                        ((void (__fastcall *)(IStream *))v40->Release)(v40);
                      }
                      result = v38;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x1BB,
                      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                      (const char *)(unsigned int)v32);
                    v34 = ppvObject;
                    if ( ppvObject )
                    {
                      ppvObject = 0LL;
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
                    }
                    v35 = ppstm;
                    if ( ppstm )
                    {
                      ppstm = 0LL;
                      ((void (__fastcall *)(IStream *))v35->Release)(v35);
                    }
                    result = v33;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x1B9,
                    (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                    (const char *)(unsigned int)v28);
                  v30 = ppvObject;
                  if ( ppvObject )
                  {
                    ppvObject = 0LL;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
                  }
                  v31 = ppstm;
                  if ( ppstm )
                  {
                    ppstm = 0LL;
                    ((void (__fastcall *)(IStream *))v31->Release)(v31);
                  }
                  result = v29;
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x1B8,
                  (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                  (const char *)(unsigned int)v24);
                v26 = ppvObject;
                if ( ppvObject )
                {
                  ppvObject = 0LL;
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
                }
                v27 = ppstm;
                if ( ppstm )
                {
                  ppstm = 0LL;
                  ((void (__fastcall *)(IStream *))v27->Release)(v27);
                }
                result = v25;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x1B7,
                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
                (const char *)(unsigned int)v20);
              v22 = ppvObject;
              if ( ppvObject )
              {
                ppvObject = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
              }
              v23 = ppstm;
              if ( ppstm )
              {
                ppstm = 0LL;
                ((void (__fastcall *)(IStream *))v23->Release)(v23);
              }
              result = v21;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1B6,
              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
              (const char *)(unsigned int)v16);
            v18 = ppvObject;
            if ( ppvObject )
            {
              ppvObject = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
            }
            v19 = ppstm;
            if ( ppstm )
            {
              ppstm = 0LL;
              ((void (__fastcall *)(IStream *))v19->Release)(v19);
            }
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1B5,
            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
            (const char *)(unsigned int)v12);
          v14 = ppvObject;
          if ( ppvObject )
          {
            ppvObject = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v15 = ppstm;
          if ( ppstm )
          {
            ppstm = 0LL;
            ((void (__fastcall *)(IStream *))v15->Release)(v15);
          }
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1B4,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
          (const char *)(unsigned int)v8);
        v10 = ppvObject;
        if ( ppvObject )
        {
          ppvObject = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v11 = ppstm;
        if ( ppstm )
        {
          ppstm = 0LL;
          ((void (__fastcall *)(IStream *))v11->Release)(v11);
        }
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1B0,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
        (const char *)(unsigned int)v3);
      v6 = ppstm;
      if ( ppstm )
      {
        ppstm = 0LL;
        ((void (__fastcall *)(IStream *))v6->Release)(v6);
      }
      result = v4;
    }
  }
  catch ( ... )
  {
    LODWORD(v101) = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x213,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
      (const char *)(unsigned int)v101);
    return (unsigned int)v101;
  }
  return result;
}
