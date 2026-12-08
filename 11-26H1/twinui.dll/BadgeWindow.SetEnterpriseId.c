/*
 * XREFs of ?SetEnterpriseId@BadgeWindow@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BadgeWindow::SetEnterpriseId(HWND *this, const unsigned __int16 *a2)
{
  LPCWSTR *v2; // rbx
  LPVOID *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (LPCWSTR *)(this + 14);
  v4 = (LPVOID *)(this + 14);
  if ( a2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v4,
           (__int64)a2,
           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        245LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    if ( !SetWindowTextW(this[3], *v2) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF6,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        v8);
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  }
  return 0LL;
}
