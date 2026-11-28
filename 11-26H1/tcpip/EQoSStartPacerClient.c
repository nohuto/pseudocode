/*
 * XREFs of EQoSStartPacerClient @ 0x14028E0D8
 * Callers:
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  qword_140233008 = 0LL;
  qword_140233010 = (__int64)&EQoSPacerClientDispatch;
  EQoSPacerContext.ClientRegistrationInstance.Number = 0;
  EQoSPacerContext.ClientAttachProvider = (PNPI_CLIENT_ATTACH_PROVIDER_FN)EQoSAttachQoSProvider;
  EQoSPacerContext.ClientCleanupBindingContext = (PNPI_CLIENT_CLEANUP_BINDING_CONTEXT_FN)EQoSCleanupBindingContext;
  EQoSPacerContext.ClientDetachProvider = (PNPI_CLIENT_DETACH_PROVIDER_FN)EQoSDetachQoSProvider;
  EQoSPacerContext.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_EQOS_MODULEID;
  EQoSPacerContext.ClientRegistrationInstance.NpiId = (PNPIID)&NPI_QOS_INTERFACE_ID;
  qword_140233018 = 0LL;
  dword_140233020 = 1;
  KeInitializeSpinLock(&qword_140233028);
  dword_140233030 = 0;
  return NmrRegisterClient(&EQoSPacerContext, &EQoSPacerContext, &qword_140233008);
}
