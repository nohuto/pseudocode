/*
 * XREFs of ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(
        CallerIdentity::ApiPolicyChecker *this,
        HWND a2)
{
  HWND Ancestor; // rsi
  unsigned int v3; // r14d
  HRESULT v4; // eax
  HSTRING v5; // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  HWND hwnd; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF

  Ancestor = 0LL;
  v3 = (unsigned int)this;
  v10 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.Shell.Popups.PopupClient", 0x29u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (int)RoGetActivationFactory((__int64)v5, (__int64)&GUID_b2571928_3f1d_4f6d_8930_fd9f7d5a69fc, (__int64)&v10) >= 0 )
  {
    v6 = v10;
    v9 = 0LL;
    v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( v7(v6, v3, &v9) >= 0 )
    {
      hwnd = 0LL;
      v12 = 0;
      if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 72LL))(v9, &hwnd) >= 0 )
      {
        if ( HIDWORD(hwnd) )
        {
          Ancestor = GetAncestor((HWND)HIDWORD(hwnd), 2u);
        }
        LOBYTE(Ancestor) = GetForegroundWindow() == Ancestor;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (_BYTE)Ancestor == 0 ? 0x80070005 : 0;
}
