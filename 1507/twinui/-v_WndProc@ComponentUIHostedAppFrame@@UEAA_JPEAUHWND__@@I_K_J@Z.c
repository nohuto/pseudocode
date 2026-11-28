/*
 * XREFs of ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F70D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F5698 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x1803F609C (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x1803F680C (-OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall ComponentUIHostedAppFrame::v_WndProc(HWND *this, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  __int64 v9; // rbx
  HWND v10; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl **v11; // rax
  COLORREF SysColor; // eax
  HBRUSH SolidBrush; // rdi
  __int64 v15[2]; // [rsp+20h] [rbp-58h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-48h] BYREF

  v15[1] = -2LL;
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
        GetClientRect(a2, &Rect);
        FillRect(a4, &Rect, SolidBrush);
        DeleteObject(SolidBrush);
      }
      return 1LL;
    case 0x400u:
      if ( !ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
              (ComponentUIHostedAppFrame *)(this - 13),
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
    ComponentUIHostedAppFrame::EnableAppCrashUI((ComponentUIHostedAppFrame *)(this - 13));
  v15[0] = 0LL;
  v11 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&Rect, this + 9);
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(v11, v15) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15[0] + 40LL))(v15[0], 0LL);
  v9 = 1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return v9;
}
