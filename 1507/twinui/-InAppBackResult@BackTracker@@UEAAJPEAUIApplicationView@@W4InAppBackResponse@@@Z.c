/*
 * XREFs of ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180497380
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800FA068 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180496B34 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180496FB4 (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1804971E0 (-IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180497250 (-InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180497828 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180498100 (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x18049822C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180498264 (-TransferToMember@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1804983C0 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall BackTracker::InAppBackResult(__int64 a1, struct IApplicationView *a2, int a3)
{
  __int64 v3; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  volatile signed __int32 *v13[40]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v3 = a1 - 72;
  if ( *(_DWORD *)(a1 - 72 + 560) > 1u )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread(a1 + 88, v13);
    if ( !*(_BYTE *)(a1 + 492) )
    {
      BackTelemetry::HandlingInvocation::IgnoreInAppResponse((BackTelemetry::HandlingInvocation *)v13);
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
      goto LABEL_14;
    }
    if ( (unsigned int)SHIsSameObject(a2, *(CMultitaskingViewElementBase **)(a1 + 496)) )
    {
      if ( a3 )
      {
        if ( *(_DWORD *)(a1 + 488) == 2 )
        {
          BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v13, a2);
          v8 = BackTelemetry::HandlingInvocation::TransferToMember(v13, v14);
          BackTelemetry::HandlingInvocation::operator=(a1 + 88, v8, v9, v10);
          BackTelemetry::HandlingInvocation::~HandlingInvocation(v14);
          v11 = BackTracker::InvokeSystemBack((BackTracker *)v3);
          v7 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x149,
              (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
              (const char *)(unsigned int)v11);
            wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 568));
            *(_BYTE *)(v3 + 564) = 0;
LABEL_15:
            BackTelemetry::HandlingInvocation::~HandlingInvocation(v13);
            return v7;
          }
LABEL_14:
          v7 = 0;
          goto LABEL_15;
        }
        BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v13, a2);
      }
      else
      {
        BackTelemetry::HandlingInvocation::InAppBack((BackTelemetry::HandlingInvocation *)v13, a2);
      }
    }
    else
    {
      BackTelemetry::HandlingInvocation::UnexpectedAppResponse((BackTelemetry::HandlingInvocation *)v13, a2);
    }
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 568));
    *(_BYTE *)(v3 + 564) = 0;
    goto LABEL_14;
  }
  v7 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x123,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v7;
}
