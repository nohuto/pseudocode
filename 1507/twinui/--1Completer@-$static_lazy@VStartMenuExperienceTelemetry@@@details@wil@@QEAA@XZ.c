/*
 * XREFs of ??1Completer@?$static_lazy@VStartMenuExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA280
 * Callers:
 *     ??$?0$$$V@StartMenuReposition@StartMenuExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18005E90C (--$-0$$$V@StartMenuReposition@StartMenuExperienceTelemetry@@AEAA@U-$integral_constant@D$0A@@wist.c)
 *     ??0PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1800B806C (--0PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ.c)
 *     ??$?0$$$V@PriorityBoost@StartMenuExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800B8150 (--$-0$$$V@PriorityBoost@StartMenuExperienceTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$?0$$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180251BE8 (--$-0$$$V@TDLPipeClosed@StartMenuExperienceTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 * Callees:
 *     ?Instance@StartMenuExperienceLogging@@KAPEAV1@XZ @ 0x1800BA2F0 (-Instance@StartMenuExperienceLogging@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<StartMenuExperienceTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)StartMenuExperienceLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
