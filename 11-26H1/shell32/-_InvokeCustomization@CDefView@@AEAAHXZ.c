/*
 * XREFs of ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x180349830
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800434A8 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1801BA1B0 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     LoadDialogTitle @ 0x18053AFC4 (LoadDialogTitle.c)
 */

__int64 __fastcall CDefView::_InvokeCustomization(CDefView *this)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v7[56]; // [rsp+A0h] [rbp+17h] BYREF

  if ( CDefView::_CachedIsCustomizable(this) )
  {
    v3 = 0;
    CDefView::SaveViewState(this);
    if ( (int)LoadDialogTitle(v5, v4, v7) >= 0 )
    {
      pExecInfo.hwnd = (HWND)*((_QWORD *)this + 89);
      pExecInfo.cbSize = 112;
      pExecInfo.lpVerb = L"properties";
      pExecInfo.lpParameters = (LPCWSTR)v7;
      pExecInfo.lpIDList = (void *)*((_QWORD *)this + 101);
      pExecInfo.fMask = 1048588;
      pExecInfo.lpFile = 0LL;
      pExecInfo.lpDirectory = 0LL;
      *(_QWORD *)&pExecInfo.nShow = 1LL;
      pExecInfo.hInstApp = 0LL;
      memset(&pExecInfo.lpClass, 0, 40);
      return ShellExecuteExW(&pExecInfo);
    }
    return v3;
  }
  else
  {
    ShellMessageBoxW(g_hinst, *((HWND *)this + 89), (LPCWSTR)0x194A, 0LL, 0x10030u);
    return 0LL;
  }
}
