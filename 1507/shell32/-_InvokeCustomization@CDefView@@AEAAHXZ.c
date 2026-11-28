/*
 * XREFs of ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1802853B0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x180082040 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800847BC (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     LoadDialogTitle @ 0x1804E9C8C (LoadDialogTitle.c)
 */

__int64 __fastcall CDefView::_InvokeCustomization(CDefView *this)
{
  unsigned int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v7[56]; // [rsp+A0h] [rbp+17h] BYREF

  v2 = 0;
  if ( (unsigned int)CDefView::_CachedIsCustomizable(this) )
  {
    CDefView::SaveViewState(this);
    if ( (int)LoadDialogTitle(v5, v4, v7) >= 0 )
    {
      pExecInfo.hwnd = (HWND)*((_QWORD *)this + 77);
      pExecInfo.cbSize = 112;
      pExecInfo.lpVerb = L"properties";
      pExecInfo.lpParameters = (LPCWSTR)v7;
      pExecInfo.lpIDList = (void *)*((_QWORD *)this + 89);
      pExecInfo.fMask = 1048588;
      pExecInfo.lpFile = 0LL;
      pExecInfo.lpDirectory = 0LL;
      pExecInfo.nShow = 1;
      pExecInfo.hInstApp = 0LL;
      memset(&pExecInfo.lpClass, 0, 20);
      *(_OWORD *)&pExecInfo.hIcon = 0LL;
      return ShellExecuteExW(&pExecInfo);
    }
    return v2;
  }
  else
  {
    ShellMessageBoxW(g_hinst, *((HWND *)this + 77), (LPCWSTR)0x194A, 0LL, 0x10030u);
    return 0LL;
  }
}
