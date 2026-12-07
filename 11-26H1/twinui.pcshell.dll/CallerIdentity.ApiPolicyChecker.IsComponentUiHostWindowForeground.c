/*
 * XREFs of ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(
        CallerIdentity::ApiPolicyChecker *this,
        HWND a2)
{
  unsigned int v2; // r14d
  bool v3; // si
  HRESULT v4; // eax
  HSTRING v5; // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  HWND Ancestor; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h] BYREF
  HWND hwnd; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF

  v2 = (unsigned int)this;
  v13 = 0LL;
  string = 0LL;
  v3 = 0;
  v4 = WindowsCreateStringReference(L"Windows.Internal.Shell.Popups.PopupClient", 0x29u, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = string;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  if ( (int)RoGetActivationFactory((__int64)v5, (__int64)&GUID_b2571928_3f1d_4f6d_8930_fd9f7d5a69fc, (__int64)&v13) >= 0 )
  {
    v6 = v13;
    v12 = 0LL;
    v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 56LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    if ( v7(v6, v2, &v12) >= 0 )
    {
      hwnd = 0LL;
      v15 = 0;
      if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v12 + 72LL))(v12, &hwnd) >= 0 )
      {
        Ancestor = 0LL;
        if ( HIDWORD(hwnd) )
        {
          Ancestor = GetAncestor((HWND)HIDWORD(hwnd), 2u);
        }
        v3 = GetForegroundWindow() == Ancestor;
      }
    }
    v9 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return !v3 ? 0x80070005 : 0;
}
