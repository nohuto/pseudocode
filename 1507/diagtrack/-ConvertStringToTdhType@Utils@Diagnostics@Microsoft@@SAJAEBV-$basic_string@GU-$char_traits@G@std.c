/*
 * XREFs of ?ConvertStringToTdhType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4_TDH_IN_TYPE@@@Z @ 0x18000D2F0
 * Callers:
 *     ?ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A40AC (-ParseWnfStructure@CGetWNFStateAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800AAB30 (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 *     ?Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800BB150 (-Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180005DE0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToTdhType(wchar_t *String2, _DWORD *a2)
{
  const wchar_t *v4; // rdx
  const wchar_t *v5; // rcx
  bool v6; // bl
  int v7; // ebx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  char v12; // r14
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // r14
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  bool v18; // r14
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // r14
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // r14
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rcx
  bool v27; // r14
  int v28; // ebx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  const wchar_t *v31; // rdx
  const wchar_t *v32; // rcx
  char v33; // r14
  const wchar_t *v34; // rdx
  const wchar_t *v35; // rcx
  bool v36; // r14
  int v37; // ebx
  const wchar_t *v38; // rdx
  const wchar_t *v39; // rcx
  const wchar_t *v40; // rdx
  const wchar_t *v41; // rcx
  const wchar_t *v42; // rdx
  const wchar_t *v43; // rcx
  char v44; // r14
  const wchar_t *v45; // rdx
  const wchar_t *v46; // rcx
  bool v47; // bl
  const wchar_t *v48; // rdx
  const wchar_t *v49; // rcx
  bool v50; // bl
  const wchar_t *v51; // rdx
  const wchar_t *v52; // rcx
  bool v53; // bl
  const wchar_t *v54; // rdx
  const wchar_t *v55; // rcx
  bool v56; // bl
  const wchar_t *v57; // rdx
  const wchar_t *v58; // rcx
  bool v59; // bl
  const wchar_t *v60; // rdx
  const wchar_t *v61; // rcx
  bool v62; // bl
  const wchar_t *v63; // rdx
  const wchar_t *v64; // rcx
  bool v65; // bl
  const wchar_t *v66; // rdx
  const wchar_t *v67; // rcx
  bool v68; // bl
  const wchar_t *v69; // rdx
  const wchar_t *v70; // rcx
  bool v71; // bl
  const wchar_t *v72; // rdx
  const wchar_t *v73; // rcx
  bool v74; // bl
  const wchar_t *v75; // rdx
  const wchar_t *v76; // rcx
  bool v77; // bl
  const wchar_t *v78; // rdx
  const wchar_t *v79; // rcx
  bool v80; // bl
  const wchar_t *v81; // rdx
  const wchar_t *v82; // rcx
  bool v83; // bl
  const wchar_t *v84; // rcx
  bool v85; // bl
  unsigned int v87; // [rsp+28h] [rbp-59h]
  wchar_t *v88[2]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v89; // [rsp+48h] [rbp-39h]
  unsigned __int64 v90; // [rsp+50h] [rbp-31h]
  wchar_t *String1[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v92; // [rsp+68h] [rbp-19h]
  unsigned __int64 v93; // [rsp+70h] [rbp-11h]
  wchar_t *v94[2]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v95; // [rsp+88h] [rbp+7h]
  unsigned __int64 v96; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_NULL", 8uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v4 = String2;
  else
    v4 = *(const wchar_t **)String2;
  v5 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v5 = String1[0];
  v6 = _wcsicmp(v5, v4) == 0;
  if ( v93 >= 8 )
    operator delete(String1[0]);
  if ( v6 )
  {
    *a2 = 0;
    return 0LL;
  }
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_UNICODESTRING", 0x11uLL);
  v7 = 1;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v8 = String2;
  else
    v8 = *(const wchar_t **)String2;
  v9 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v9 = String1[0];
  if ( !_wcsicmp(v9, v8) )
    goto LABEL_22;
  v96 = 7LL;
  v95 = 0LL;
  LOWORD(v94[0]) = 0;
  std::wstring::assign((void **)v94, (char *)L"string", 6uLL);
  v7 = 3;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v10 = String2;
  else
    v10 = *(const wchar_t **)String2;
  v11 = (const wchar_t *)v94;
  if ( v96 >= 8 )
    v11 = v94[0];
  v12 = 0;
  if ( !_wcsicmp(v11, v10) )
LABEL_22:
    v12 = 1;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( v96 >= 8 )
      operator delete(v94[0]);
    v96 = 7LL;
    v95 = 0LL;
    LOWORD(v94[0]) = 0;
  }
  if ( (v7 & 1) != 0 )
  {
    v7 &= ~1u;
    if ( v93 >= 8 )
      operator delete(String1[0]);
  }
  if ( v12 )
  {
    *a2 = 1;
    return 0LL;
  }
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_ANSISTRING", 0xEuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v13 = String2;
  else
    v13 = *(const wchar_t **)String2;
  v14 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v14 = String1[0];
  v15 = _wcsicmp(v14, v13) == 0;
  if ( v93 >= 8 )
    operator delete(String1[0]);
  if ( v15 )
  {
    *a2 = 2;
    return 0LL;
  }
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_INT8", 8uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v16 = String2;
  else
    v16 = *(const wchar_t **)String2;
  v17 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v17 = String1[0];
  v18 = _wcsicmp(v17, v16) == 0;
  if ( v93 >= 8 )
    operator delete(String1[0]);
  if ( v18 )
  {
    *a2 = 3;
    return 0LL;
  }
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_UINT8", 9uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v19 = String2;
  else
    v19 = *(const wchar_t **)String2;
  v20 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v20 = String1[0];
  v21 = _wcsicmp(v20, v19) == 0;
  if ( v93 >= 8 )
    operator delete(String1[0]);
  if ( v21 )
  {
    *a2 = 4;
    return 0LL;
  }
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_INT16", 9uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v22 = String2;
  else
    v22 = *(const wchar_t **)String2;
  v23 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v23 = String1[0];
  v24 = _wcsicmp(v23, v22) == 0;
  if ( v93 >= 8 )
    operator delete(String1[0]);
  if ( v24 )
  {
    *a2 = 5;
    return 0LL;
  }
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_UINT16", 0xAuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v25 = String2;
  else
    v25 = *(const wchar_t **)String2;
  v26 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v26 = String1[0];
  v27 = _wcsicmp(v26, v25) == 0;
  if ( v93 >= 8 )
    operator delete(String1[0]);
  if ( v27 )
  {
    *a2 = 6;
    return 0LL;
  }
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_INT32", 9uLL);
  v28 = v7 | 4;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v29 = String2;
  else
    v29 = *(const wchar_t **)String2;
  v30 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v30 = String1[0];
  if ( !_wcsicmp(v30, v29) )
    goto LABEL_89;
  v96 = 7LL;
  v95 = 0LL;
  LOWORD(v94[0]) = 0;
  std::wstring::assign((void **)v94, (char *)L"dword", 5uLL);
  v28 |= 8u;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v31 = String2;
  else
    v31 = *(const wchar_t **)String2;
  v32 = (const wchar_t *)v94;
  if ( v96 >= 8 )
    v32 = v94[0];
  v33 = 0;
  if ( !_wcsicmp(v32, v31) )
LABEL_89:
    v33 = 1;
  if ( (v28 & 8) != 0 )
  {
    v28 &= ~8u;
    if ( v96 >= 8 )
      operator delete(v94[0]);
    v96 = 7LL;
    v95 = 0LL;
    LOWORD(v94[0]) = 0;
  }
  if ( (v28 & 4) != 0 )
  {
    v28 &= ~4u;
    if ( v93 >= 8 )
      operator delete(String1[0]);
  }
  if ( v33 )
  {
    *a2 = 7;
    return 0LL;
  }
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"TDH_UINT32", 0xAuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v34 = String2;
  else
    v34 = *(const wchar_t **)String2;
  v35 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v35 = String1[0];
  v36 = _wcsicmp(v35, v34) == 0;
  if ( v93 >= 8 )
    operator delete(String1[0]);
  if ( v36 )
  {
    *a2 = 8;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_INT64", 9uLL);
  v37 = v28 | 0x10;
  v87 = v37;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v38 = String2;
  else
    v38 = *(const wchar_t **)String2;
  v39 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v39 = v88[0];
  if ( !_wcsicmp(v39, v38) )
    goto LABEL_126;
  v93 = 7LL;
  v92 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"dword64", 7uLL);
  v37 |= 0x20u;
  v87 = v37;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v40 = String2;
  else
    v40 = *(const wchar_t **)String2;
  v41 = (const wchar_t *)String1;
  if ( v93 >= 8 )
    v41 = String1[0];
  if ( !_wcsicmp(v41, v40) )
    goto LABEL_126;
  v96 = 7LL;
  v95 = 0LL;
  LOWORD(v94[0]) = 0;
  std::wstring::assign((void **)v94, (char *)L"numeric", 7uLL);
  LOBYTE(v37) = v37 | 0x40;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v42 = String2;
  else
    v42 = *(const wchar_t **)String2;
  v43 = (const wchar_t *)v94;
  if ( v96 >= 8 )
    v43 = v94[0];
  v44 = 0;
  if ( !_wcsicmp(v43, v42) )
LABEL_126:
    v44 = 1;
  if ( (v37 & 0x40) != 0 )
  {
    LOBYTE(v37) = v37 & 0xBF;
    if ( v96 >= 8 )
      operator delete(v94[0]);
    v96 = 7LL;
    v95 = 0LL;
    LOWORD(v94[0]) = 0;
  }
  if ( (v37 & 0x20) != 0 )
  {
    LOBYTE(v37) = v37 & 0xDF;
    if ( v93 >= 8 )
      operator delete(String1[0]);
    v93 = 7LL;
    v92 = 0LL;
    LOWORD(String1[0]) = 0;
  }
  if ( (v37 & 0x10) != 0 && v90 >= 8 )
    operator delete(v88[0]);
  if ( v44 )
  {
    *a2 = 9;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_UINT64", 0xAuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v45 = String2;
  else
    v45 = *(const wchar_t **)String2;
  v46 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v46 = v88[0];
  v47 = _wcsicmp(v46, v45) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v47 )
  {
    *a2 = 10;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_FLOAT", 9uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v48 = String2;
  else
    v48 = *(const wchar_t **)String2;
  v49 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v49 = v88[0];
  v50 = _wcsicmp(v49, v48) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v50 )
  {
    *a2 = 11;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_DOUBLE", 0xAuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v51 = String2;
  else
    v51 = *(const wchar_t **)String2;
  v52 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v52 = v88[0];
  v53 = _wcsicmp(v52, v51) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v53 )
  {
    *a2 = 12;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_BOOLEAN", 0xBuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v54 = String2;
  else
    v54 = *(const wchar_t **)String2;
  v55 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v55 = v88[0];
  v56 = _wcsicmp(v55, v54) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v56 )
  {
    *a2 = 13;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_BINARY", 0xAuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v57 = String2;
  else
    v57 = *(const wchar_t **)String2;
  v58 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v58 = v88[0];
  v59 = _wcsicmp(v58, v57) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v59 )
  {
    *a2 = 14;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_GUID", 8uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v60 = String2;
  else
    v60 = *(const wchar_t **)String2;
  v61 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v61 = v88[0];
  v62 = _wcsicmp(v61, v60) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v62 )
  {
    *a2 = 15;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_POINTER", 0xBuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v63 = String2;
  else
    v63 = *(const wchar_t **)String2;
  v64 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v64 = v88[0];
  v65 = _wcsicmp(v64, v63) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v65 )
  {
    *a2 = 16;
    return 0LL;
  }
  v90 = 7LL;
  v89 = 0LL;
  LOWORD(v88[0]) = 0;
  std::wstring::assign((void **)v88, (char *)L"TDH_FILETIME", 0xCuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v66 = String2;
  else
    v66 = *(const wchar_t **)String2;
  v67 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v67 = v88[0];
  v68 = _wcsicmp(v67, v66) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v68 )
  {
    *a2 = 17;
    return 0LL;
  }
  std::wstring::wstring((__int64)v88, (char *)L"TDH_SYSTEMTIME");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v69 = String2;
  else
    v69 = *(const wchar_t **)String2;
  v70 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v70 = v88[0];
  v71 = _wcsicmp(v70, v69) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v71 )
  {
    *a2 = 18;
    return 0LL;
  }
  std::wstring::wstring((__int64)v88, (char *)L"TDH_SID");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v72 = String2;
  else
    v72 = *(const wchar_t **)String2;
  v73 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v73 = v88[0];
  v74 = _wcsicmp(v73, v72) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v74 )
  {
    *a2 = 19;
    return 0LL;
  }
  std::wstring::wstring((__int64)v88, (char *)L"TDH_HEXINT32");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v75 = String2;
  else
    v75 = *(const wchar_t **)String2;
  v76 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v76 = v88[0];
  v77 = _wcsicmp(v76, v75) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v77 )
  {
    *a2 = 20;
    return 0LL;
  }
  std::wstring::wstring((__int64)v88, (char *)L"TDH_HEXINT64");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v78 = String2;
  else
    v78 = *(const wchar_t **)String2;
  v79 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v79 = v88[0];
  v80 = _wcsicmp(v79, v78) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v80 )
  {
    *a2 = 21;
    return 0LL;
  }
  std::wstring::wstring((__int64)v88, (char *)L"TDH_COUNTEDSTRING");
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v81 = String2;
  else
    v81 = *(const wchar_t **)String2;
  v82 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v82 = v88[0];
  v83 = _wcsicmp(v82, v81) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v83 )
  {
    *a2 = 300;
    return 0LL;
  }
  std::wstring::wstring((__int64)v88, (char *)L"TDH_COUNTEDANSISTRING");
  if ( *((_QWORD *)String2 + 3) >= 8uLL )
    String2 = *(wchar_t **)String2;
  v84 = (const wchar_t *)v88;
  if ( v90 >= 8 )
    v84 = v88[0];
  v85 = _wcsicmp(v84, String2) == 0;
  std::wstring::_Tidy((void **)v88, 1, 0LL);
  if ( v85 )
  {
    *a2 = 301;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x495,
           (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
           (const char *)0x64A,
           v87);
}
