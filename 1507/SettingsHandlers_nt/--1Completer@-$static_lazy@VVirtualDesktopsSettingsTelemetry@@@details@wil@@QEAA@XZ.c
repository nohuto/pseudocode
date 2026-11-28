/*
 * XREFs of ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801DE738
 * Callers:
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801DDAC8 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x1801DF0D8 (-Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x1801E7E18 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x1801DDB50 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)WindowManagementLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
