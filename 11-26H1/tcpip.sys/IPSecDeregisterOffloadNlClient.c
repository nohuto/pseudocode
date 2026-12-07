/*
 * XREFs of IPSecDeregisterOffloadNlClient
 * Callers:
 *     IPSecInitializeTaskOffloadModule
 *     IPSecUnInitAllModules
 * Callees:
 *     WfpDeregisterNlClient
 *     WfpWaitNlClient
 */

NTSTATUS IPSecDeregisterOffloadNlClient()
{
  WfpDeregisterNlClient((__int64)&gIPSecNlTaskOffloadClientInfo);
  return WfpWaitNlClient((__int64)&gIPSecNlTaskOffloadClientInfo);
}
