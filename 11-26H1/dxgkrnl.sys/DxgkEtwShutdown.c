/*
 * XREFs of DxgkEtwShutdown
 * Callers:
 *     DxgkUnload
 * Callees:
 *     McGenEventUnregister_EtwUnregister
 */

NTSTATUS DxgkEtwShutdown()
{
  NTSTATUS result; // eax

  result = McGenEventUnregister_EtwUnregister((REGHANDLE *)&DxgkControlGuid_Context);
  DxgkControlGuid_Context = 0LL;
  return result;
}
