/*
 * XREFs of ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800123D8
 * Callers:
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A8CA0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@I@Z @ 0x180012274 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x18001314C (-WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z.c)
 *     ?ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x180014E00 (-ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FillBinaryBlobFromValueTypePairs(
        __int64 *a1,
        __int64 a2,
        int a3,
        _QWORD *a4)
{
  int v5; // ebx
  unsigned int LastErrorPreRelease; // r14d
  unsigned int v8; // r15d
  __int64 v9; // rdi
  __int64 v10; // rsi
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rcx
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rcx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  const wchar_t *v23; // rcx
  const wchar_t *v24; // rcx
  const wchar_t *v25; // rcx
  float v26; // xmm1_4
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  const wchar_t *v34; // rcx
  wchar_t **v35; // rcx
  const char *v36; // r9
  PSID v37; // rbx
  const wchar_t *v38; // rcx
  unsigned int v39; // r8d
  void **v40; // r14
  void **v41; // rdx
  unsigned __int8 v42; // bl
  void *v43; // rcx
  wchar_t **v44; // rcx
  HRESULT v45; // eax
  int v46; // eax
  wchar_t **v47; // rax
  wchar_t **v48; // rax
  wchar_t **v49; // rax
  unsigned __int8 v50; // al
  const wchar_t *v51; // rcx
  unsigned int v52; // r14d
  wchar_t **v53; // r8
  unsigned int v54; // r14d
  void **v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // r9
  char v60; // [rsp+28h] [rbp-B9h] BYREF
  char v61; // [rsp+29h] [rbp-B8h] BYREF
  char v62[2]; // [rsp+2Ah] [rbp-B7h] BYREF
  unsigned int v63; // [rsp+2Ch] [rbp-B5h] BYREF
  int v64; // [rsp+34h] [rbp-ADh]
  int v65; // [rsp+38h] [rbp-A9h] BYREF
  int Source; // [rsp+3Ch] [rbp-A5h] BYREF
  int v67; // [rsp+40h] [rbp-A1h] BYREF
  int v68; // [rsp+44h] [rbp-9Dh] BYREF
  int v69; // [rsp+48h] [rbp-99h] BYREF
  float v70; // [rsp+4Ch] [rbp-95h] BYREF
  __int64 v71; // [rsp+50h] [rbp-91h]
  unsigned __int64 v72; // [rsp+58h] [rbp-89h] BYREF
  __int64 v73; // [rsp+60h] [rbp-81h] BYREF
  PSID Sid; // [rsp+68h] [rbp-79h] BYREF
  _QWORD v75[3]; // [rsp+70h] [rbp-71h] BYREF
  wchar_t *String[2]; // [rsp+88h] [rbp-59h] BYREF
  __int64 v77; // [rsp+98h] [rbp-49h]
  unsigned __int64 v78; // [rsp+A0h] [rbp-41h]
  void *v79[2]; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-29h]
  unsigned __int64 v81; // [rsp+C0h] [rbp-21h]
  void *v82[2]; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v83; // [rsp+D8h] [rbp-9h]
  unsigned __int64 v84; // [rsp+E0h] [rbp-1h]
  CLSID pclsid; // [rsp+E8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v75[2] = -2LL;
  v5 = a3;
  v64 = a3;
  v75[1] = a4;
  LastErrorPreRelease = 0;
  v8 = 0;
  v9 = *a1;
  v10 = a1[1];
  if ( *a1 == v10 )
    goto LABEL_161;
  while ( 1 )
  {
    v78 = 7LL;
    v77 = 0LL;
    LOWORD(String[0]) = 0;
    std::wstring::assign((void **)String, (void **)v9, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( *a4 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(*a4, String);
    v11 = *(_DWORD *)(v9 + 32);
    if ( v11 > 300 )
    {
      if ( v11 != 301 )
      {
LABEL_159:
        LastErrorPreRelease = -2147024846;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE3E,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x80070032LL);
        goto LABEL_160;
      }
      goto LABEL_113;
    }
    if ( v11 == 300 )
      goto LABEL_108;
    if ( v11 <= 11 )
    {
      if ( v11 == 11 )
      {
        v25 = (const wchar_t *)String;
        if ( v78 >= 8 )
          v25 = String[0];
        v26 = _wtof(v25);
        v70 = v26;
        if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &v70, 4uLL) )
        {
          v56 = 3579LL;
          goto LABEL_149;
        }
        goto LABEL_43;
      }
      if ( v11 > 6 )
      {
        v20 = v11 - 7;
        if ( !v20 )
        {
          v24 = (const wchar_t *)String;
          if ( v78 >= 8 )
            v24 = String[0];
          v69 = _wcstoi64(v24, 0LL, 0);
          if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &v69, 4uLL) )
          {
            v56 = 3548LL;
            goto LABEL_149;
          }
          goto LABEL_43;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
LABEL_56:
          v34 = (const wchar_t *)String;
          if ( v78 >= 8 )
            v34 = String[0];
          v68 = _wcstoui64(v34, 0LL, 0);
          if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &v68, 4uLL) )
          {
            v56 = 3556LL;
            goto LABEL_149;
          }
          goto LABEL_43;
        }
        v22 = v21 - 1;
        if ( v22 )
          goto LABEL_34;
        v23 = (const wchar_t *)String;
        if ( v78 >= 8 )
          v23 = String[0];
        v73 = _wcstoi64(v23, 0LL, 0);
        if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &v73, 8uLL) )
        {
          v56 = 3563LL;
          goto LABEL_149;
        }
        goto LABEL_39;
      }
      if ( v11 == 6 )
      {
        v19 = (const wchar_t *)String;
        if ( v78 >= 8 )
          v19 = String[0];
        LOWORD(v65) = _wcstoui64(v19, 0LL, 0);
        if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &v65, 2uLL) )
        {
          v56 = 3541LL;
          goto LABEL_149;
        }
        goto LABEL_18;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
LABEL_108:
        v52 = 2 * v77 + 2;
        v53 = String;
        if ( v78 >= 8 )
          v53 = (wchar_t **)String[0];
        if ( !memcpy_s((void *const)(a2 + v8), v5 - v8, v53, v52) )
        {
          v8 += v52;
          goto LABEL_119;
        }
        v56 = 3503LL;
LABEL_149:
        LastErrorPreRelease = -2147467259;
        v58 = 2147500037LL;
        goto LABEL_150;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 != 1 )
              goto LABEL_159;
            v16 = (const wchar_t *)String;
            if ( v78 >= 8 )
              v16 = String[0];
            LOWORD(Source) = _wcstoi64(v16, 0LL, 0);
            if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &Source, 2uLL) )
            {
              v56 = 3534LL;
              goto LABEL_149;
            }
LABEL_18:
            v8 += 2;
            goto LABEL_119;
          }
          v17 = (const wchar_t *)String;
          if ( v78 >= 8 )
            v17 = String[0];
          v62[0] = _wcstoui64(v17, 0LL, 0);
          if ( memcpy_s((void *const)(a2 + v8), v5 - v8, v62, 1uLL) )
          {
            v56 = 3527LL;
            goto LABEL_149;
          }
        }
        else
        {
          v18 = (const wchar_t *)String;
          if ( v78 >= 8 )
            v18 = String[0];
          v60 = _wcstoi64(v18, 0LL, 0);
          if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &v60, 1uLL) )
          {
            v56 = 3520LL;
            goto LABEL_149;
          }
        }
        ++v8;
        goto LABEL_119;
      }
LABEL_113:
      Microsoft::Diagnostics::Utils::WideStringToMultiByteString((__int64)v82, (__int64 *)String, 0);
      v54 = v83 + 1;
      v55 = v82;
      if ( v84 >= 0x10 )
        v55 = (void **)v82[0];
      if ( memcpy_s((void *const)(a2 + v8), v5 - v8, v55, v54) )
      {
        LastErrorPreRelease = -2147467259;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xDB9,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x80004005LL);
        if ( v84 >= 0x10 )
          operator delete(v82[0]);
        v84 = 15LL;
        v83 = 0LL;
        LOBYTE(v82[0]) = 0;
        goto LABEL_151;
      }
      v8 += v54;
      if ( v84 >= 0x10 )
      {
        v43 = v82[0];
LABEL_118:
        operator delete(v43);
      }
      goto LABEL_119;
    }
    v27 = v11 - 12;
    if ( !v27 )
    {
      v51 = (const wchar_t *)String;
      if ( v78 >= 8 )
        v51 = String[0];
      v75[0] = _wtof(v51);
      if ( memcpy_s((void *const)(a2 + v8), v5 - v8, v75, 8uLL) )
      {
        v56 = 3586LL;
        goto LABEL_149;
      }
      goto LABEL_39;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( !v77 )
        goto LABEL_101;
      v47 = String;
      if ( v78 >= 8 )
        v47 = (wchar_t **)String[0];
      if ( *(_WORD *)v47 == 49 )
        goto LABEL_100;
      v48 = String;
      if ( v78 >= 8 )
        v48 = (wchar_t **)String[0];
      if ( *(_WORD *)v48 == 84 )
        goto LABEL_100;
      v49 = String;
      if ( v78 >= 8 )
        v49 = (wchar_t **)String[0];
      if ( *(_WORD *)v49 == 116 )
LABEL_100:
        v50 = 1;
      else
LABEL_101:
        v50 = 0;
      v67 = v50;
      if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &v67, 4uLL) )
      {
        v56 = 3594LL;
        goto LABEL_149;
      }
LABEL_43:
      v8 += 4;
      goto LABEL_119;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v63 = 0;
      v46 = Microsoft::Diagnostics::Utils::ConvertHexStringToBuffer(String, a2 + v8, v5 - v8, &v63);
      LastErrorPreRelease = v46;
      if ( v46 >= 0 )
      {
        v8 += v63;
        goto LABEL_119;
      }
      v58 = (unsigned int)v46;
      v56 = 3601LL;
LABEL_150:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v56,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)v58);
      goto LABEL_151;
    }
    v30 = v29 - 1;
    if ( !v30 )
    {
      v44 = String;
      if ( v78 >= 8 )
        v44 = (wchar_t **)String[0];
      v45 = CLSIDFromString((LPCOLESTR)v44, &pclsid);
      LastErrorPreRelease = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE19,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)(unsigned int)v45);
        if ( v78 >= 8 )
          operator delete(String[0]);
        goto LABEL_153;
      }
      if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &pclsid, 0x10uLL) )
      {
        v56 = 3611LL;
        goto LABEL_149;
      }
      v8 += 16;
      goto LABEL_119;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      std::wstring::substr((void **)String, (__int64)v79, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (v80 & 1) != 0 )
      {
        LastErrorPreRelease = -2147024809;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE25,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x80070057LL);
        if ( v81 >= 8 )
          operator delete(v79[0]);
        goto LABEL_137;
      }
      if ( !v80 )
      {
        LastErrorPreRelease = -2147024809;
        v57 = 3622LL;
        goto LABEL_135;
      }
      if ( (v80 & 0xFFFFFFFFFFFFFFFEuLL) > 0x10 )
      {
        LastErrorPreRelease = -2147024809;
        v57 = 3623LL;
        goto LABEL_135;
      }
      v39 = 0;
      v63 = 0;
      if ( v80 != 1 )
      {
        v71 = 0LL;
        while ( 1 )
        {
          v40 = v79;
          if ( v81 >= 8 )
            v40 = (void **)v79[0];
          v41 = v79;
          if ( v81 >= 8 )
            v41 = (void **)v79[0];
          v42 = Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v41 + v39 + 1));
          v61 = 16 * Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v40 + v71)) + v42;
          if ( memcpy_s((void *const)(a2 + v8), v64 - v8, &v61, 1uLL) )
            break;
          ++v8;
          v39 = v63 + 2;
          v63 = v39;
          v71 = v39;
          if ( v39 >= (unsigned __int64)(v80 - 1) )
            goto LABEL_81;
        }
        LastErrorPreRelease = -2147467259;
        v57 = 3628LL;
LABEL_135:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v57,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)LastErrorPreRelease);
        if ( v81 >= 8 )
          operator delete(v79[0]);
LABEL_137:
        v81 = 7LL;
        v80 = 0LL;
        LOWORD(v79[0]) = 0;
LABEL_151:
        if ( v78 >= 8 )
          operator delete(String[0]);
LABEL_153:
        v78 = 7LL;
        v77 = 0LL;
        LOWORD(String[0]) = 0;
        goto LABEL_161;
      }
LABEL_81:
      if ( v81 >= 8 )
      {
        v43 = v79[0];
        goto LABEL_118;
      }
LABEL_119:
      LastErrorPreRelease = 0;
      goto LABEL_120;
    }
    v32 = v31 - 1;
    if ( !v32 )
      goto LABEL_66;
    v33 = v32 - 2;
    if ( v33 )
    {
      v22 = v33 - 1;
      if ( !v22 )
        goto LABEL_56;
LABEL_34:
      if ( v22 != 1 )
        goto LABEL_159;
LABEL_66:
      v38 = (const wchar_t *)String;
      if ( v78 >= 8 )
        v38 = String[0];
      v72 = _wcstoui64(v38, 0LL, 0);
      if ( memcpy_s((void *const)(a2 + v8), v5 - v8, &v72, 8uLL) )
      {
        v56 = 3572LL;
        goto LABEL_149;
      }
LABEL_39:
      v8 += 8;
      goto LABEL_119;
    }
    v35 = String;
    if ( v78 >= 8 )
      v35 = (wchar_t **)String[0];
    if ( !ConvertStringSidToSidW((LPCWSTR)v35, &Sid) )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0xE34,
                              (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                              v36);
      goto LABEL_160;
    }
    v37 = Sid;
    if ( memcpy_s((void *const)(a2 + v8), v64 - v8, Sid, 0xCuLL) )
      break;
    v8 += 12;
    if ( v37 )
      LocalFree(v37);
LABEL_120:
    std::wstring::_Tidy((void **)String, 1, 0LL);
    v9 += 40LL;
    if ( v9 == v10 )
      goto LABEL_161;
    v5 = v64;
  }
  LastErrorPreRelease = -2147467259;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xE38,
    (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
    (const char *)0x80004005LL);
  if ( v37 )
    LocalFree(v37);
LABEL_160:
  std::wstring::_Tidy((void **)String, 1, 0LL);
LABEL_161:
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a4);
  return LastErrorPreRelease;
}
