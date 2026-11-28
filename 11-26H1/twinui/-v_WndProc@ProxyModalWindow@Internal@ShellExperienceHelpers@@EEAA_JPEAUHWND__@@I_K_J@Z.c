/*
 * XREFs of ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180105690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180102498 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::v_WndProc(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  __int64 v9; // rcx
  HWND LastActivePopup; // rax

  if ( a3 == 134 )
  {
    if ( a4 && _InterlockedCompareExchange((volatile signed __int32 *)this + 22, 1, 1) )
      PostMessageW(a2, *((_DWORD *)this + 23), 0LL, 0LL);
  }
  else if ( a3 == *((_DWORD *)this + 23) )
  {
    if ( GetForegroundWindow() == a2 )
    {
      v9 = *((_QWORD *)this + 10);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      LastActivePopup = GetLastActivePopup(*((HWND *)this + 8));
      SetForegroundWindow(LastActivePopup);
    }
  }
  else if ( a3 == *((_DWORD *)this + 24) )
  {
    DestroyWindow(a2);
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((__int64 *)this + 9);
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
