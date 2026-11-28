/*
 * XREFs of ?_OnSizeConstraintsQueried@CShellSnapComponent@@AEAAXPEAUHWND__@@AEBUtagSHELL_TRACKED_WINDOW_TRACKING_INFO@@@Z @ 0x18049CF54
 * Callers:
 *     ?_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18049CD44 (-_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTI.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CShellSnapComponent::_OnSizeConstraintsQueried(
        CShellSnapComponent *this,
        HWND a2,
        const struct tagSHELL_TRACKED_WINDOW_TRACKING_INFO *a3)
{
  __int64 v3; // rdi
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 15);
  v10 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v6 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, a2, &v10);
  if ( v6 < 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9),
        v6 = (**v10)(v10, &GUID_dcf504eb_598b_4411_ac89_cf48aba70af1, &v9),
        v6 < 0) )
  {
    v7 = 556LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_7;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
         v9,
         *((unsigned __int16 *)a3 + 8),
         *(_QWORD *)a3,
         *((_QWORD *)a3 + 1));
  if ( v6 < 0 )
  {
    v7 = 558LL;
    goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
