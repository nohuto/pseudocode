/*
 * XREFs of ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x180475A90
 * Callers:
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180476F60 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1802BE514 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDiscImageMountVerb::CheckSmartScreen(IUnknown **this, unsigned int a2)
{
  const struct _GUID *v4; // r8
  int SelectedItem; // eax
  unsigned int v6; // ebx
  IUnknown *v7; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v9; // eax
  void *v11; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(this[1], &IID_IVerifyingTrust, &GUID_e7e281ba_1399_4f64_8e52_12ec05c5df71, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      -(__int64)(this != 0LL) & (unsigned __int64)(this + 15));
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  SelectedItem = CExecuteCommandBase::_GetSelectedItem((CExecuteCommandBase *)this, a2, v4, &v11);
  v6 = SelectedItem;
  if ( SelectedItem >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v7 = this[11];
    QueryInterface = v7->lpVtbl[1].QueryInterface;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v13);
    v14 = -1LL;
    v15 = -1LL;
    v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, void **))QueryInterface)(v7, 34013195LL, 0LL, &v13);
    v6 = v9;
    if ( v9 >= 0 )
      v6 = CheckSmartScreenWithAltFile(v11, this[16], v13, this[1], this[11], *((_DWORD *)this + 16));
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x694,
        (int)"shell\\shell32\\discimagemount.cpp",
        (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x691,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)SelectedItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v6;
}
