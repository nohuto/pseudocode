/*
 * XREFs of RaidMachineRequireIoPortResource
 * Callers:
 *     NvmeAdapterFilterResourceRequirementsIrp
 *     RaidAdapterFilterResourceRequirementsIrp
 * Callees:
 *     <none>
 */

__int64 RaidMachineRequireIoPortResource()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 1;
  EmClientQueryRuleState((__int64)&GUID_KEEP_IO_PORT_RESOURCE_REQUIREMENT_RULE, (__int64)&v1);
  result = (unsigned __int8)g_OSisClient;
  if ( v1 == 2 )
  {
    return 1LL;
  }
  return result;
}
