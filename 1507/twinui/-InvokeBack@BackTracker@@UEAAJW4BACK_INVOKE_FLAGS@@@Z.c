/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180497530
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007AA24 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800FA068 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0AEAW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@HandlingInvocation@BackTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4SHELL_TARGET_IDENTIFIER@@$$QEAPEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@Z @ 0x180496A34 (--$-0AEAW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@HandlingInvoca.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180496B34 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180496D44 (-AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180496DD4 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1804970E0 (-DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@.c)
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180497170 (-IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180497828 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180497AD0 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180498264 (-TransferToMember@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180498294 (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x180498FA8 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x180499820 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 */

__int64 __fastcall BackTracker::InvokeBack(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  __int64 *v5; // rbx
  _DWORD *v6; // r15
  __int64 v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  bool v10; // zf
  bool v11; // r13
  volatile signed __int32 **v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  struct IInAppBackHandlerNotifications *v15; // rdx
  int v16; // eax
  int v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v21[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v2 = a1 - 64;
  v18[0] = a2;
  if ( *(_DWORD *)(a1 - 64 + 560) > 1u )
  {
    v5 = (__int64 *)(a1 + 520);
    v6 = (_DWORD *)(a1 + 512);
    v19 = *(_QWORD *)(a1 + 520);
    BackTelemetry::HandlingInvocation::HandlingInvocation(
      v20,
      a2,
      (unsigned int *)(a1 + 512),
      &v19,
      (unsigned int *)v18);
    if ( *(_BYTE *)(a1 + 500) )
    {
      BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest((BackTelemetry::HandlingInvocation *)v20);
      v12 = v20;
      goto LABEL_30;
    }
    v7 = BackTelemetry::HandlingInvocation::TransferToMember(v20, v21);
    BackTelemetry::HandlingInvocation::operator=(a1 + 96, v7, v8, v9);
    BackTelemetry::HandlingInvocation::~HandlingInvocation(v21);
    v10 = *(_DWORD *)(a1 + 496) == 2;
    *(_BYTE *)(a1 + 500) = 1;
    v11 = v10;
    if ( *v6 <= 1u )
    {
      if ( *v6 == 1 && *v5 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 504), v5);
        BackTelemetry::HandlingInvocation::AttemptingInAppBack(
          (BackTelemetry::HandlingInvocation *)(a1 + 96),
          *(struct IApplicationView **)(a1 + 504));
        if ( v2 )
          v15 = (struct IInAppBackHandlerNotifications *)(a1 + 8);
        else
          v15 = 0LL;
        if ( (int)TryBack(*(struct IApplicationView **)(a1 + 504), v15) >= 0 )
          goto LABEL_31;
        BackTelemetry::HandlingInvocation::TryInAppFailed(
          (BackTelemetry::HandlingInvocation *)(a1 + 96),
          (struct IApplicationView *)*v5);
      }
      if ( !v11 )
        goto LABEL_9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 504));
      v16 = BackTracker::InvokeSystemBack((BackTracker *)v2);
      v4 = v16;
      if ( v16 >= 0 )
      {
LABEL_31:
        v4 = 0;
        goto LABEL_32;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)v16);
    }
    else
    {
      BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(a1 + 96);
      if ( *v6 == 2 && *(_DWORD *)(a1 + 496) == 2 && !*(_QWORD *)(a1 + 64) )
      {
        BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)(a1 + 96));
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 568));
        v12 = (volatile signed __int32 **)(v2 + 160);
        *(_BYTE *)(v2 + 564) = 0;
LABEL_30:
        wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v12, 0);
        goto LABEL_31;
      }
      *(_QWORD *)v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
      v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(a1 + 432))(
              *(_QWORD *)(a1 + 432),
              &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5,
              v18);
      v4 = v13;
      if ( v13 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v18 + 24LL))(*(_QWORD *)v18, (unsigned int)*v6);
        v4 = v13;
        if ( v13 >= 0 )
        {
          BackTelemetry::HandlingInvocation::DismissedBackContractHandler(a1 + 96);
          if ( *(_DWORD *)(a1 + 496) == 2 )
            BackStack::HandleInAppBackOnTarget(a1 + 56, (unsigned int)*v6);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
          goto LABEL_9;
        }
        v14 = 246LL;
      }
      else
      {
        v14 = 245LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 568));
    *(_BYTE *)(v2 + 564) = 0;
    wil::ActivityBase<1,70368744177664,5>::Stop(v2 + 160, 0);
LABEL_32:
    BackTelemetry::HandlingInvocation::~HandlingInvocation(v20);
    return v4;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xD4,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v4;
}
