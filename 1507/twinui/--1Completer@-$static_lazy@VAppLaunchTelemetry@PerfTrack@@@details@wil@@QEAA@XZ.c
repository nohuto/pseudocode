/*
 * XREFs of ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x180564E88
 * Callers:
 *     ?Instance@AppLaunchTelemetry@PerfTrack@@KAPEAV12@XZ @ 0x1805650EC (-Instance@AppLaunchTelemetry@PerfTrack@@KAPEAV12@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@CAppLifeCycle_UILogging@PerfTrack@@KAPEAV12@XZ @ 0x180565174 (-Instance@CAppLifeCycle_UILogging@PerfTrack@@KAPEAV12@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)PerfTrack::CAppLifeCycle_UILogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
