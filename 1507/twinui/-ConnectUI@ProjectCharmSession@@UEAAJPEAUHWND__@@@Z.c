/*
 * XREFs of ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x1804818D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x180481ABC (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x180482960 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x1804829B4 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::ConnectUI(ProjectCharmSession *this, HWND a2)
{
  PVOID *v4; // rcx
  HWND v5; // rax
  int v6; // ebp
  int v7; // eax
  __int64 v8; // rdi
  struct IMiracastConnection *v10; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 64, (__int64)&v11);
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids, a2);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = (HWND)*((_QWORD *)this + 22);
  if ( a2 == v5 )
  {
    v6 = -2147483634;
  }
  else
  {
    if ( v5 )
    {
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 2) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        WPP_SF_((__int64)v4[12], 0x10u, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids);
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
      ProjectCharmSession::ShutdownDeviceUninstaller(this);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 104LL))(*((_QWORD *)this + 14));
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 96LL))(*((_QWORD *)this + 14));
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x11u,
          (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids,
          v7);
      }
    }
    else
    {
      v10 = 0LL;
      v8 = *((_QWORD *)this + 14);
      *((_QWORD *)this + 22) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      (*(void (__fastcall **)(__int64, struct IMiracastConnection **))(*(_QWORD *)v8 + 56LL))(v8, &v10);
      if ( v10 )
      {
        ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
        v6 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
               v10,
               *((HWND *)this + 22),
               (struct IMiracastConnectionEventHwndForwarder **)this + 23);
      }
      if ( v6 < 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 104LL))(*((_QWORD *)this + 14));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    if ( v6 < 0 )
    {
      *((_QWORD *)this + 22) = 0LL;
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
  return (unsigned int)v6;
}
