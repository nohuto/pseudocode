/*
 * XREFs of ??1Completer@?$static_lazy@VMSAWindowManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800D7860
 * Callers:
 *     ??$?0$$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800D76B0 (--$-0$$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constant@D$0A@.c)
 *     ??$?0$$$V@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180131390 (--$-0$$$V@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constant@D.c)
 *     ??$?0$$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18037C2C4 (--$-0$$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constant@.c)
 *     ??$?0$$$V@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18037C384 (--$-0$$$V@DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constan.c)
 *     ??$?0$$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18037C444 (--$-0$$$V@MonitorChangeActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd.c)
 *     ??$?0$$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18037C504 (--$-0$$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ??$?0$$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18037C5C4 (--$-0$$$V@ViewChangeActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@.c)
 * Callees:
 *     ?Instance@MSAWindowManagerLogging@@KAPEAV1@XZ @ 0x1800D78D0 (-Instance@MSAWindowManagerLogging@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<MSAWindowManagerTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)MSAWindowManagerLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
