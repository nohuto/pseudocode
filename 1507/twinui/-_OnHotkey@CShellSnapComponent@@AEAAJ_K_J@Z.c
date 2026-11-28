/*
 * XREFs of ?_OnHotkey@CShellSnapComponent@@AEAAJ_K_J@Z @ 0x18049C988
 * Callers:
 *     ?_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18049CD44 (-_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTI.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellSnapComponent::_OnHotkey(CShellSnapComponent *this, unsigned int a2, int a3)
{
  HWND ForegroundWindow; // rsi
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow )
    return 2147947423LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 32LL))(*((_QWORD *)this + 17)) )
    goto LABEL_7;
  v13 = 0LL;
  v8 = *((_QWORD *)this + 15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v9 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, ForegroundWindow, &v13);
  v10 = v9;
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 17) + 40LL))(*((_QWORD *)this + 17), v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_7:
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 17) + 24LL))(
            *((_QWORD *)this + 17),
            HIWORD(a3),
            (unsigned __int16)a3,
            a2);
    v10 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1D3,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v11);
    return v10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1D0,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v10;
}
