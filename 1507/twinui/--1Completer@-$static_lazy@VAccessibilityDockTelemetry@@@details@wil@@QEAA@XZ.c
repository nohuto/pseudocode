/*
 * XREFs of ??1Completer@?$static_lazy@VAccessibilityDockTelemetry@@@details@wil@@QEAA@XZ @ 0x1801C06A0
 * Callers:
 *     ??$?0$$$V@DockWindow@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C0334 (--$-0$$$V@DockWindow@AccessibilityDockTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@GetAvailableSize@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C03F4 (--$-0$$$V@GetAvailableSize@AccessibilityDockTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@ReserveDockingSpace@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C04B4 (--$-0$$$V@ReserveDockingSpace@AccessibilityDockTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@.c)
 *     ??$?0$$$V@UndockWindow@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C0574 (--$-0$$$V@UndockWindow@AccessibilityDockTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@AccessibilityDockLogging@@KAPEAV1@XZ @ 0x1801C0CA4 (-Instance@AccessibilityDockLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<AccessibilityDockTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)AccessibilityDockLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
