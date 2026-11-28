/*
 * XREFs of ??1Completer@?$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B8870
 * Callers:
 *     ??$?0AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBQEBG1@Z @ 0x1800B4268 (--$-0AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@AEAA@U-$integral_constant@D$0.c)
 *     ??$?0AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBQEBG1@Z @ 0x18014E6E4 (--$-0AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@AEAA@U-$integral_consta.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ @ 0x1800BEA84 (-Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<HandlersBaseTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)HandlersBaseTraceLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
