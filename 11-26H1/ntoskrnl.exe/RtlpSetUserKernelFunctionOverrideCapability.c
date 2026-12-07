/*
 * XREFs of RtlpSetUserKernelFunctionOverrideCapability
 * Callers:
 *     RtlpInitFunctionOverrideCapabilities
 * Callees:
 *     RtlpSetFunctionOverrideCapability
 */

bool __fastcall RtlpSetUserKernelFunctionOverrideCapability(BOOL a1, __int64 a2)
{
  __int64 v2; // rdx
  BOOL v3; // r10d

  RtlpSetFunctionOverrideCapability(a1, a2, 0);
  return RtlpSetFunctionOverrideCapability(v3, v2, 1);
}
