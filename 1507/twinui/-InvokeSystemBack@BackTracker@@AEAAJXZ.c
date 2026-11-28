/*
 * XREFs of ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180497828
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180497380 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180497530 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800FA068 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180496F00 (-AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180497AD0 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180497F40 (-SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180497FB0 (-SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180498020 (-SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180498090 (-SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x18049822C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180499300 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180578BBC (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 */

__int64 __fastcall BackTracker::InvokeSystemBack(BackTracker *this)
{
  unsigned int v2; // ebx
  struct ITabletModePositioner **v3; // r8
  int TabletModePositioner; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  struct IUnknown ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  struct IAppLayoutOperation *v10[2]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  if ( *((_DWORD *)this + 140) != 1 )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread((char *)this + 160, v11);
    BackTelemetry::HandlingInvocation::AttemptingSystemBack((BackTelemetry::HandlingInvocation *)v11);
    ppvOut.__vftable = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(*((IUnknown **)this + 60), &ppvOut, v3);
    v2 = TabletModePositioner;
    if ( TabletModePositioner < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1A8,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)TabletModePositioner);
LABEL_27:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      *((_BYTE *)this + 564) = 0;
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v11, 0);
      BackTelemetry::HandlingInvocation::~HandlingInvocation(v11);
      return v2;
    }
    LODWORD(v8) = 0;
    v10[0] = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)v10);
    v5 = BackStack::PopBackActionResult(
           (BackTracker *)((char *)this + 120),
           *((struct IApplicationView **)this + 73),
           (struct ITabletModePositioner *)ppvOut.__vftable,
           (enum Action *)&v8,
           v10);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = 428LL;
LABEL_23:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)v5);
LABEL_26:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)v10);
      goto LABEL_27;
    }
    switch ( (_DWORD)v8 )
    {
      case 1:
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 61) + 80LL))(*((_QWORD *)this + 61), &v8) >= 0
          && (_DWORD)v8 )
        {
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncherNoop((BackTelemetry::HandlingInvocation *)v11);
        }
        else
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 61) + 24LL))(
                 *((_QWORD *)this + 61),
                 13LL);
          v2 = v5;
          if ( v5 < 0 )
          {
            v6 = 438LL;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncher((BackTelemetry::HandlingInvocation *)v11);
        }
        break;
      case 2:
        if ( *((_QWORD *)this + 16) )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 61) + 48LL))(
                 *((_QWORD *)this + 61),
                 3LL);
          v2 = v5;
          if ( v5 < 0 )
          {
            v6 = 449LL;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultDismissLauncher((BackTelemetry::HandlingInvocation *)v11);
        }
        else
        {
          BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)v11);
        }
        break;
      case 3:
        v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, struct IAppLayoutOperation *))ppvOut.QueryInterface + 9))(
               ppvOut.__vftable,
               v10[0]);
        v2 = v5;
        if ( v5 < 0 )
        {
          v6 = 458LL;
          goto LABEL_23;
        }
        BackTelemetry::HandlingInvocation::SytemBackResultAppLayout((BackTelemetry::HandlingInvocation *)v11);
        break;
    }
    v2 = 0;
    goto LABEL_26;
  }
  v2 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x19C,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v2;
}
