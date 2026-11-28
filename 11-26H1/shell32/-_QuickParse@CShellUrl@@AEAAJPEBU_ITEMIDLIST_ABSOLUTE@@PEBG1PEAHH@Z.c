/*
 * XREFs of ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180098DC4
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x18009983C (BindCtx_CreateWithObjectParam.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800998E4 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellUrl::_QuickParse(
        CShellUrl *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5,
        int a6)
{
  int CanContinue; // eax
  int v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  void *v16; // rcx
  void *v17; // rbx
  __int64 (__fastcall *v18)(void *, HWND, __int64, LPVOID, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD); // r15
  __int64 v19; // r14
  HWND DesktopWindow; // rax
  int v21; // eax
  struct _ITEMIDLIST_RELATIVE *v22; // rcx
  __int64 v23; // rcx
  void *v24; // rcx
  __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  void *ppv; // [rsp+50h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v29; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  pv = a3;
  CanContinue = CShellUrl::_CanContinue(this);
  v10 = CanContinue;
  if ( CanContinue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78E,
      (int)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)CanContinue);
    return (unsigned int)v10;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v11 = SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  v10 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x791,
      (int)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v11);
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)v10;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v14 = BindCtx_CreateWithObjectParam(v13, v12, &v26);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x794,
      (int)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v14);
    v15 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return (unsigned int)v10;
  }
  v29 = 0LL;
  v17 = ppv;
  v18 = *(__int64 (__fastcall **)(void *, HWND, __int64, LPVOID, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)ppv + 24LL);
  v19 = v26;
  if ( (*((_BYTE *)this + 60) & 1) != 0 )
    DesktopWindow = 0LL;
  else
    DesktopWindow = GetDesktopWindow();
  v10 = v18(v17, DesktopWindow, v19, pv, 0LL, &v29, 0LL);
  if ( v10 < 0 )
  {
LABEL_15:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_25;
  }
  pv = 0LL;
  v21 = SHILCombine((const struct _ITEMIDLIST_ABSOLUTE *)a2, v29, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v10 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79E,
      (int)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v21);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
    goto LABEL_15;
  }
  v10 = CShellUrl::_ParseSeparator(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a4, a5, a6);
  if ( v10 >= 0 )
  {
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v10 = 0;
    goto LABEL_25;
  }
  CoTaskMemFree(pv);
  v22 = v29;
  v29 = 0LL;
  CoTaskMemFree(v22);
  v23 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)v10;
}
