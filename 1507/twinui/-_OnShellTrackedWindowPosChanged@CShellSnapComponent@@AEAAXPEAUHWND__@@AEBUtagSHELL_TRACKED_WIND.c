/*
 * XREFs of ?_OnShellTrackedWindowPosChanged@CShellSnapComponent@@AEAAXPEAUHWND__@@AEBUtagSHELL_TRACKED_WINDOW_POS_CHANGED@@@Z @ 0x18049CB80
 * Callers:
 *     ?_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18049CD44 (-_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTI.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CShellSnapComponent::_OnShellTrackedWindowPosChanged(
        CShellSnapComponent *this,
        HWND a2,
        const struct tagSHELL_TRACKED_WINDOW_POS_CHANGED *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  __int128 v10; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v3 = *((_QWORD *)this + 15);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, a2, &v13);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    v8 = *((_QWORD *)this + 14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v9 = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 88LL))(
           v8,
           a2,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           &GUID_9fc40cb5_2f23_462b_920e_5fb1d2cdc9d2,
           &v12);
    if ( v9 >= 0 )
    {
      v10 = *(_OWORD *)((char *)a3 + 8);
      (*(void (__fastcall **)(__int64, __int64, _QWORD, __int128 *, _DWORD))(*(_QWORD *)v12 + 24LL))(
        v12,
        v13,
        *(unsigned int *)a3,
        &v10,
        *((_DWORD *)a3 + 1));
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x238,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
}
