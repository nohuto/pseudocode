/*
 * XREFs of ??1Completer@?$static_lazy@VQuickConnectTelemetry@@@details@wil@@QEAA@XZ @ 0x18025DCA8
 * Callers:
 *     ??$?0$$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025BE58 (--$-0$$$V@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@AEAA@U-$integral_cons.c)
 *     ??$?0$$$V@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025BF18 (--$-0$$$V@ExperienceManager_FinalizeWindowPlacement@QuickConnectTelemetry@@AEAA@U-$integral_cons.c)
 *     ??$?0$$$V@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025BFD8 (--$-0$$$V@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@AEAA@U-$integral_const.c)
 *     ??$?0$$$V@ExperienceManager_OnViewCreated@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025C098 (--$-0$$$V@ExperienceManager_OnViewCreated@QuickConnectTelemetry@@AEAA@U-$integral_constant@D$0A@.c)
 *     ??$?0$$$V@ExperienceManager_OnViewDestroyed@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025C158 (--$-0$$$V@ExperienceManager_OnViewDestroyed@QuickConnectTelemetry@@AEAA@U-$integral_constant@D$0.c)
 *     ??$?0$$$V@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025C218 (--$-0$$$V@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@AEAA@U-$integral_con.c)
 *     ??$?0$$$V@ExperienceManager_PopulateDelayLoadedContactCard@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025C2D8 (--$-0$$$V@ExperienceManager_PopulateDelayLoadedContactCard@QuickConnectTelemetry@@AEAA@U-$integr.c)
 *     ??$?0$$$V@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025C398 (--$-0$$$V@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@AEAA@U-$integral_constant@D$0.c)
 *     ??$?0$$$V@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18025C458 (--$-0$$$V@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@AEAA@U-$integral_constan.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ @ 0x18025F49C (-Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<QuickConnectTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)QuickConnectLoggingProvider::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
