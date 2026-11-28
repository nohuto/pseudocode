/*
 * XREFs of ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180300960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009F06C (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1802FFC6C (WPP_SF_q.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x180300B48 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x180301B34 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x180301B6C (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ProjectCharmSession::ConnectUI(ProjectCharmSession *this, HWND a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  PVOID *v5; // rcx
  HWND *v6; // rsi
  int v7; // ebp
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, struct IMiracastConnection **); // rbx
  int v10; // eax
  HWND *v11; // rax
  struct IMiracastConnection *v13; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v14 = v2;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = (HWND *)((char *)this + 184);
  if ( a2 != *((HWND *)this + 23) )
  {
    if ( *v6 )
    {
      if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
        WPP_SF_((__int64)v5[12], 0x10u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
      ProjectCharmSession::ShutdownDeviceUninstaller(this);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
      v6 = (HWND *)((char *)this + 184);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 96LL))(*((_QWORD *)this + 15));
    if ( v7 < 0 )
    {
      v11 = v6;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x11u,
          (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
          v7);
        goto LABEL_19;
      }
    }
    else
    {
      *v6 = a2;
      v8 = *((_QWORD *)this + 15);
      v13 = 0LL;
      v9 = *(void (__fastcall **)(__int64, struct IMiracastConnection **))(*(_QWORD *)v8 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      v9(v8, &v13);
      if ( v13 )
      {
        ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 24);
        v10 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
                v13,
                *v6,
                (struct IMiracastConnectionEventHwndForwarder **)this + 24);
        v6 = (HWND *)((char *)this + 184);
        v7 = v10;
        if ( v10 < 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      v11 = v6;
    }
    v6 = v11;
    if ( v7 >= 0 )
      goto LABEL_20;
LABEL_19:
    *v6 = 0LL;
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    goto LABEL_20;
  }
  v7 = -2147483634;
LABEL_20:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v14);
  return (unsigned int)v7;
}
