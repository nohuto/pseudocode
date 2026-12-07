/*
 * XREFs of VfIrpTrackingPluginEntry
 * Callers:
 *     <none>
 * Callees:
 *     DifRegisterPlugin
 *     VfIrpLogInit
 *     VfIsRuleClassEnabled
 *     ViSpIoAllocateIrp_Exit
 */

__int64 VfIrpTrackingPluginEntry()
{
  __int64 result; // rax
  unsigned int v1; // ebx

  if ( !VfIsRuleClassEnabled(4u) )
  {
    return 3221225659LL;
  }
  v1 = 0;
  if ( !VfIrpTrackingInitialized )
  {
    result = DifRegisterPlugin(0LL, 0, 0xAu, 0LL);
    v1 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    VfIrpLogInit();
    ViSpIoAllocateIrp_Exit();
  }
  VfIrpTrackingInitialized = 1;
  return v1;
}
