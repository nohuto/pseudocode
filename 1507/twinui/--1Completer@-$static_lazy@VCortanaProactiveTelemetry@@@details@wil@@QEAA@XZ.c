/*
 * XREFs of ??1Completer@?$static_lazy@VCortanaProactiveTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA178
 * Callers:
 *     ??$?0$$$V@CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180007248 (--$-0$$$V@CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@AEAA@U-$integral_con.c)
 *     ??$Start@$$$V@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x18001D04C (--$Start@$$$V@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$$V@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x18001D82C (--$Start@$$$V@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$$V@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x180052608 (--$Start@$$$V@CortanaExperienceManager_OnViewPropertiesChanging@CortanaProactiveTelemetry@@SA-AV.c)
 *     ??$?0$$$V@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800B77A0 (--$-0$$$V@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@AEAA@U-$integral_constan.c)
 *     ??$?0$$$V@CortanaExperienceManager_Dismiss@CortanaProactiveTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18024E258 (--$-0$$$V@CortanaExperienceManager_Dismiss@CortanaProactiveTelemetry@@AEAA@U-$integral_constant@.c)
 * Callees:
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800BA1E8 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<CortanaProactiveTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)CortanaProactiveLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
