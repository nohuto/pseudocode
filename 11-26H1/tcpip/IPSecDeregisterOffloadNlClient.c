/*
 * XREFs of IPSecDeregisterOffloadNlClient @ 0x140273C40
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 *     IPSecInitializeTaskOffloadModule @ 0x140271700 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpDeregisterNlClient @ 0x140274AA4 (WfpDeregisterNlClient.c)
 *     WfpWaitNlClient @ 0x140274C40 (WfpWaitNlClient.c)
 */

__int64 IPSecDeregisterOffloadNlClient()
{
  WfpDeregisterNlClient(&gIPSecNlTaskOffloadClientInfo);
  return WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
}
