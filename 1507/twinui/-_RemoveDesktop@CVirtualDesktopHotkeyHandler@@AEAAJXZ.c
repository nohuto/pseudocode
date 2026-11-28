/*
 * XREFs of ?_RemoveDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ @ 0x1804F2490
 * Callers:
 *     ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1804F21E0 (-HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopHotkeyHandler::_RemoveDesktop(CVirtualDesktopHotkeyHandler *this)
{
  __int64 v2; // rdi
  volatile int *v3; // rdx
  int v4; // eax
  volatile int *v5; // rdx
  int v6; // ebx
  volatile int *v7; // rdx
  __int64 v8; // rdi
  unsigned int v9; // r14d
  volatile int *v10; // rdx
  __int64 v11; // rdi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  volatile int *v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v18; // [rsp+50h] [rbp+30h] BYREF
  __int64 v19; // [rsp+58h] [rbp+38h] BYREF
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp+40h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4), &v20);
  v19 = 0LL;
  v2 = *((_QWORD *)this + 2);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v19, v3);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 184LL))(v2, &v19);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = *((_QWORD *)this + 2);
    v9 = 0;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v18, v5);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v8 + 200LL))(v8, v19, 6LL, &v18);
    if ( v6 == -2147316575 )
    {
      v11 = *((_QWORD *)this + 2);
      v9 = 1;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v18, v10);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v11 + 200LL))(
             v11,
             v19,
             5LL,
             &v18);
    }
    if ( v6 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 3) + 32LL))(
              *((_QWORD *)this + 3),
              v19,
              v18,
              v9);
      v6 = v14;
      if ( v14 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v18, v15);
        goto LABEL_11;
      }
      v12 = (unsigned int)v14;
      v13 = 84LL;
    }
    else
    {
      v12 = (unsigned int)v6;
      v13 = 83LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
      (const char *)v12);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x48,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v19, v7);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v20);
  return (unsigned int)v6;
}
