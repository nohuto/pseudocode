/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18010D128
 * Callers:
 *     ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x18010C9C0 (-OnTabletModeChanged@CProperTreeHost@@UEAAJXZ.c)
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18010CA34 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD6D4 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18010D4FC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x1801C69A4 (-SelectObject@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXUselect_resu.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C6A10 (--1-$unique_storage@U-$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1-close@12@SAX0@ZU-$integ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801DB778 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral_con.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::_SetPositioningValues(CProperTreeHost *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int v4; // eax
  unsigned int LastError; // ebx
  __int64 v6; // rdx
  BOOL v7; // r14d
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  HFONT v14; // rdi
  const char *v15; // r9
  HDC DC; // rax
  HDC v17; // rbx
  unsigned int v18; // edi
  const char *v19; // r9
  LONG cy; // esi
  HFONT v22; // [rsp+20h] [rbp-79h] BYREF
  HDC v23; // [rsp+28h] [rbp-71h] BYREF
  _QWORD v24[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v25; // [rsp+40h] [rbp-59h] BYREF
  __int64 v26; // [rsp+48h] [rbp-51h] BYREF
  LONG v27; // [rsp+50h] [rbp-49h] BYREF
  __int64 v28; // [rsp+58h] [rbp-41h] BYREF
  tagSIZE psizl; // [rsp+60h] [rbp-39h] BYREF
  LOGFONTW lf; // [rsp+70h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v28 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v3 = **v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v4 = v3(v2, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v28);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 615LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_30;
  }
  v7 = SHIsFileExplorerInTabletMode();
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 48LL))(v28, (unsigned int)(8 * v7 + 24));
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 637LL;
    goto LABEL_5;
  }
  v26 = 0LL;
  v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v9 = **v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( v9(v8, &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d, &v26) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 24LL))(v26, (2 * v7) | 4u);
  v25 = 0LL;
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v11 = **v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v12 = v11(v10, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v25);
  LastError = v12;
  if ( v12 < 0 )
  {
    v13 = 647LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v12);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_30;
  }
  memset_0(&lf, 0, sizeof(lf));
  v12 = (*(__int64 (__fastcall **)(__int64, LOGFONTW *))(*(_QWORD *)v28 + 72LL))(v28, &lf);
  LastError = v12;
  if ( v12 < 0 )
  {
    v13 = 650LL;
    goto LABEL_10;
  }
  v14 = CreateFontIndirectW(&lf);
  v22 = v14;
  if ( !v14 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x290,
                  (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                  v15);
LABEL_16:
    wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v22);
    goto LABEL_11;
  }
  DC = GetDC(0LL);
  v17 = DC;
  v23 = DC;
  if ( !DC )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x292,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)0x8007000ELL);
LABEL_19:
    wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v23);
    goto LABEL_16;
  }
  wil::SelectObject(v24, DC, v14);
  if ( !v24[0] )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x294,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)0x8007000ELL);
LABEL_22:
    __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ(v24);
    goto LABEL_19;
  }
  psizl = 0LL;
  v18 = 1;
  if ( !GetTextExtentPoint32W(v17, L"0", 1, &psizl) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x296,
                  (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                  v19);
    goto LABEL_22;
  }
  cy = psizl.cy;
  __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ(v24);
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(&v23);
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)&v22);
  v27 = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, LONG *))(*(_QWORD *)v28 + 56LL))(v28, &v27);
  LastError = v12;
  if ( v12 < 0 )
  {
    v13 = 671LL;
    goto LABEL_10;
  }
  if ( v27 < cy )
    v18 = cy / v27 + 1;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 48LL))(v25, 0LL, 0LL);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, v18);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 32LL))(v25, 8LL);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 40LL))(v25, 8LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  LastError = 0;
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return LastError;
}
