/*
 * XREFs of ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801760C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@_bstr_t@@AEAAXXZ @ 0x18000C6F0 (-_Free@_bstr_t@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@details@0@$$QEAV_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@Z @ 0x18016EA60 (--$ScopeExit@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8ee05.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x180173B4C (--0Data_t@_bstr_t@@QEAA@PEBG@Z.c)
 *     SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x1801769F4 (SystemSettings--WorkplaceHandlers--UrlEscapeWrapper.c)
 *     ??$ScopeExit@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@details@0@$$QEAV_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@Z @ 0x1801BA1EC (--$ScopeExit@V_lambda_aaeb640d623d5eda36e2b70ea59da1db_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_aaeb6.c)
 */

// Hidden C++ exception states: #wind=45
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath(LPVOID a1)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  int v3; // esi
  HRESULT v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  const OLECHAR *v7; // rbx
  _bstr_t::Data_t *v8; // rax
  _bstr_t::Data_t *v9; // rax
  const OLECHAR *StringRawBuffer; // rax
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  LPVOID v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rdi
  LPVOID v18; // rdi
  OLECHAR *v19; // rcx
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  _bstr_t::Data_t *v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  int v30; // [rsp+80h] [rbp-88h] BYREF
  void *v31; // [rsp+88h] [rbp-80h] BYREF
  PCWSTR pszUrl; // [rsp+90h] [rbp-78h] BYREF
  VARIANTARG *v33; // [rsp+98h] [rbp-70h] BYREF
  OLECHAR ***v34; // [rsp+A0h] [rbp-68h]
  char v35; // [rsp+A8h] [rbp-60h]
  CLSID v36; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-48h]
  __int64 v38; // [rsp+C8h] [rbp-40h]
  VARIANTARG pvarg; // [rsp+D0h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v41; // [rsp+F8h] [rbp-10h]
  OLECHAR sz[8]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v43; // [rsp+118h] [rbp+10h]
  __int128 v44; // [rsp+128h] [rbp+20h]
  __int128 v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+148h] [rbp+40h]
  int v47; // [rsp+150h] [rbp+48h]
  wchar_t v48; // [rsp+154h] [rbp+4Ch]
  unsigned __int16 v49[264]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v38 = -2LL;
  v1 = CoInitializeEx(0LL, 0);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      96LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
  wil::ScopeExit<_lambda_8ee05b2559e89fc83d1caceb30670bce_>((__int64)&v21);
  ppv = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  pszUrl = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  LODWORD(v24) = 0;
  v30 = 0;
  *(_QWORD *)&pclsid.Data1 = &v36;
  *(_QWORD *)pclsid.Data4 = &v23;
  wil::ScopeExit<_lambda_aaeb640d623d5eda36e2b70ea59da1db_>(&v33, &pclsid);
  v3 = 1;
  if ( !ppv )
  {
    *(_OWORD *)sz = *(_OWORD *)L"{66D0DB14-5638-475f-A386-629522D8C461}";
    v43 = *(_OWORD *)L"4-5638-475f-A386-629522D8C461}";
    v44 = *(_OWORD *)L"75f-A386-629522D8C461}";
    v45 = *(_OWORD *)L"-629522D8C461}";
    v46 = *(_QWORD *)L"8C461}";
    v47 = *(_DWORD *)L"1}";
    v48 = a66d0db14563847[38];
    pclsid.Data1 = 0;
    *(_QWORD *)&pclsid.Data2 = 0LL;
    *(_DWORD *)&pclsid.Data4[4] = 0;
    v4 = CLSIDFromString(sz, &pclsid);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 129LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
        (const char *)(unsigned int)v4);
LABEL_47:
      v3 = v5;
LABEL_48:
      v2 = v3;
      goto LABEL_49;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_56a4bdd5_835a_4dd5_95b5_44805ca37db0, &ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 131LL;
      goto LABEL_8;
    }
  }
  v7 = SysAllocString(L"OMADM::AccountID");
  _bstr_t::_Free(&v23);
  v8 = (_bstr_t::Data_t *)operator new(0x18uLL);
  *(_QWORD *)&pclsid.Data1 = v8;
  if ( v8 )
    v9 = _bstr_t::Data_t::Data_t(v8, v7);
  else
    v9 = 0LL;
  v23 = v9;
  if ( !v9 || !*(_QWORD *)v9 )
  {
    v5 = 1;
    goto LABEL_47;
  }
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    goto LABEL_48;
  StringRawBuffer = WindowsGetStringRawBuffer(
                      *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8),
                      0LL);
  *(_QWORD *)v36.Data4 = SysAllocString(StringRawBuffer);
  if ( !*(_QWORD *)v36.Data4 )
    goto LABEL_48;
  LOWORD(v36.Data1) = 8;
  pclsid = v36;
  v41 = v37;
  if ( v23 )
    v11 = *(_QWORD *)v23;
  else
    v11 = 0LL;
  v12 = (*(__int64 (__fastcall **)(LPVOID, __int64, CLSID *))(*(_QWORD *)ppv + 104LL))(ppv, v11, &pclsid);
  v2 = v12;
  if ( v12 >= 0 )
  {
    v14 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v12 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v14 + 80LL))(
            v14,
            L"./Vendor/MSFT/DMClient/Provider",
            &v29);
    v2 = v12;
    if ( v12 >= 0 )
    {
      v15 = v29;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 192LL))(v15, &v28);
      v2 = v12;
      if ( v12 >= 0 )
      {
        v16 = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v16 + 24LL))(
                v16,
                1LL,
                &v27,
                &v30);
        v2 = v12;
        if ( v12 >= 0 )
        {
          v17 = v27;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 120LL))(v17, &v25);
          v2 = v12;
          if ( v12 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 136LL))(v25, &v24);
            v2 = v12;
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v25 + 88LL))(
                      v25,
                      (unsigned int)(v24 - 1),
                      &pszUrl);
              v2 = v12;
              if ( v12 >= 0 )
              {
                VariantInit(&pvarg);
                v12 = SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(pszUrl);
                v2 = v12;
                if ( v12 >= 0 )
                {
                  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
                    v12 = StringCchPrintfW(
                            v49,
                            260LL,
                            *(const unsigned __int16 **)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty,
                            v31);
                  else
                    v12 = StringCchPrintfW(v49, 260LL, 0LL, v31);
                  v2 = v12;
                  if ( v12 >= 0 )
                  {
                    v18 = ppv;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                    v12 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64 *))(*(_QWORD *)v18 + 80LL))(
                            v18,
                            v49,
                            &v26);
                    v2 = v12;
                    if ( v12 >= 0 )
                    {
                      v12 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v26 + 104LL))(v26, &pvarg);
                      v2 = v12;
                      if ( v12 >= 0 )
                      {
                        SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)pvarg.llVal;
                        v2 = 0;
                        goto LABEL_49;
                      }
                      v13 = 178LL;
                    }
                    else
                    {
                      v13 = 176LL;
                    }
                  }
                  else
                  {
                    v13 = 174LL;
                  }
                }
                else
                {
                  v13 = 172LL;
                }
              }
              else
              {
                v13 = 168LL;
              }
            }
            else
            {
              v13 = 166LL;
            }
          }
          else
          {
            v13 = 164LL;
          }
        }
        else
        {
          v13 = 162LL;
        }
      }
      else
      {
        v13 = 160LL;
      }
    }
    else
    {
      v13 = 158LL;
    }
  }
  else
  {
    v13 = 156LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
    (const char *)(unsigned int)v12);
LABEL_49:
  if ( v35 )
  {
    v35 = 0;
    VariantClear(v33);
    if ( *v34 )
      v19 = **v34;
    else
      v19 = 0LL;
    SysFreeString(v19);
  }
  _bstr_t::_Free(&v23);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( BYTE1(v21) )
  {
    BYTE1(v21) = 0;
    CoUninitialize();
  }
  return v2;
}
