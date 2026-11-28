/*
 * XREFs of IPSecDeregisterOffloadNlClient @ 0x1C020A5B4
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C01F1ED8 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDeregisterNlClient @ 0x1C020BCB8 (WfpDeregisterNlClient.c)
 */

__int64 IPSecDeregisterOffloadNlClient()
{
  WfpDeregisterNlClient(gIPSecNlTaskOffloadClientInfo);
  return WfpWaitNlClient(gIPSecNlTaskOffloadClientInfo);
}
