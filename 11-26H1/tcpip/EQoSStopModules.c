/*
 * XREFs of EQoSStopModules @ 0x14025B5A4
 * Callers:
 *     InetStopInspectModule @ 0x14015CA70 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x14015B084 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x14017F628 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x14025B9F8 (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x14025BA50 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x14025BD30 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x14025BD70 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x14025C060 (EQoSHkeClientTerminate.c)
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( qword_1402309B8 )
  {
    CmUnregisterMachineHiveLoadedNotification();
    qword_1402309B8 = 0LL;
  }
  if ( EQoSpExtensionRegistration )
  {
    ExUnregisterExtension();
    EQoSpExtensionRegistration = 0LL;
  }
  if ( EQoSpNmrBindingContext )
  {
    ExFreePoolWithTag(EQoSpNmrBindingContext, 0x79535145u);
    EQoSpNmrBindingContext = 0LL;
  }
  PcwUnregister(PolicyCounterSet);
  EQoSPrepareForShutdown();
  EQoSStopUnifiedProvider();
  EQoSCleanupPolicyTablesOnModuleStop(v1, v0, v2);
  EQoSHkeClientTerminate();
  EQoSStopPacerClient();
  EQoSCleanupPolicyGlobals();
  return McGenEventUnregister_EtwUnregister(EQOS_EVENT_PROVIDER_Context);
}
