/*
 * XREFs of ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x1800DF620
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CBEF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180041AB0 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@W.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z @ 0x1804F1298 (-TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z.c)
 */

__int64 __fastcall VirtualDesktopTabletModePolicy::TabletModeChanged(__int64 a1, int a2, struct IAppLayout *a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v7)(__int64, __int64); // rsi
  volatile int *v8; // rdx
  int v9; // ebx
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rsi
  _QWORD *v15; // rax
  volatile int *v16; // rdx
  volatile int *v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v21; // [rsp+40h] [rbp+8h] BYREF
  __int64 v22; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL);
  if ( v7 == CVirtualDesktopLock::AcquireExclusive )
    CVirtualDesktopLock::AcquireExclusive(v3, (__int64)&v21);
  else
    v7(*(_QWORD *)(a1 + 64), (__int64)&v21);
  if ( a2 == *(_DWORD *)(a1 + 88) )
    goto LABEL_4;
  *(_DWORD *)(a1 + 88) = a2;
  if ( a2 == 1 )
  {
    v11 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(a1 + 72), v8);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 184LL))(v11, a1 + 72);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 46LL;
LABEL_16:
      v18 = (unsigned int)v12;
      goto LABEL_17;
    }
    v14 = *(_QWORD *)(a1 + 48);
    v15 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 40) + 96LL))(
                      *(_QWORD *)(a1 + 40),
                      &v22);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 208LL))(v14, *v15);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v22, v16);
    if ( v9 < 0 )
    {
      v18 = (unsigned int)v9;
      v13 = 47LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        (const char *)v18);
      goto LABEL_5;
    }
    v19 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 80), v17);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 240LL))(v19, a1 + 80);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 48LL;
      goto LABEL_16;
    }
  }
  else
  {
    v12 = VirtualDesktopTabletModePolicy::TransitionToDesktopMode((VirtualDesktopTabletModePolicy *)a1, a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 52LL;
      goto LABEL_16;
    }
  }
LABEL_4:
  v9 = 0;
LABEL_5:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v21);
  return (unsigned int)v9;
}
