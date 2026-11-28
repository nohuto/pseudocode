/*
 * XREFs of EQoSStartPacerClient @ 0x1C021421C
 * Callers:
 *     EQoSStartModules @ 0x1C0214048 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  NmrClientHandle = 0LL;
  dword_1C01C3258 = 0;
  qword_1C01C3278 = 0LL;
  qword_1C01C3270 = (__int64)&EQoSPacerClientDispatch;
  qword_1C01C3228 = (__int64)EQoSAttachQoSProvider;
  qword_1C01C3238 = (__int64)EQoSCleanupBindingContext;
  qword_1C01C3230 = (__int64)EQoSDetachQoSProvider;
  qword_1C01C3250 = (__int64)&NPI_MS_EQOS_MODULEID;
  qword_1C01C3248 = (__int64)&NPI_QOS_INTERFACE_ID;
  dword_1C01C3280 = 1;
  KeInitializeSpinLock(&qword_1C01C3288);
  dword_1C01C3290 = 0;
  return NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)&EQoSPacerContext, &EQoSPacerContext, &NmrClientHandle);
}
