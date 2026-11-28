/*
 * XREFs of ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802AC9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AA0FC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1802AAD44 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x1802ABA2C (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall ComponentUIHostedAppFrame::v_WndProc(HWND *this, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  __int64 v9; // rbx
  HWND v10; // rcx
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // rdi
  tagRECT Rect; // [rsp+20h] [rbp-48h] BYREF

  v9 = 0LL;
  switch ( a3 )
  {
    case 1u:
      ChangeWindowMessageFilterEx(this[1], 0x400u, 1u, 0LL);
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
    case 6u:
      return v9;
    case 0x14u:
      SysColor = GetSysColor(5);
      SolidBrush = CreateSolidBrush(SysColor);
      if ( SolidBrush )
      {
        Rect = 0LL;
        GetClientRect(a2, &Rect);
        FillRect(a4, &Rect, SolidBrush);
        DeleteObject(SolidBrush);
      }
      return 1LL;
    case 0x400u:
      if ( !ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
              (ComponentUIHostedAppFrame *)(this - 14),
              (WPARAM)a4,
              lParam) )
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      return 1LL;
  }
  if ( a3 != 1027 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  v10 = this[6];
  if ( v10 )
    SetEvent(v10);
  if ( !*((_BYTE *)this + 89) )
    ComponentUIHostedAppFrame::EnableAppCrashUI((ComponentUIHostedAppFrame *)(this - 14));
  *(_QWORD *)&Rect.left = 0LL;
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
              this + 9,
              (__int64 *)&Rect.left) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&Rect.left + 40LL))(*(_QWORD *)&Rect.left, 0LL);
  v9 = 1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Rect.left);
  return v9;
}
