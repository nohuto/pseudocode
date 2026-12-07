/*
 * XREFs of EQoSAllocatePoolWithTagPriority
 * Callers:
 *     EQoSAllocateAndInitializeSid
 *     EQoSCreateSecurityDescriptor
 *     EQoSOpenUserPolicyRootKey
 *     EQoSpCounterSetCallback
 *     EQoSpPolicyAddPacketPolicyToScratchTable
 *     EQoSpPolicyAddUrlPolicyToScratchTable
 *     EQoSpPolicyParseAppName
 *     UQoSQueryPolicyByNameInternal
 * Callees:
 *     <none>
 */

PVOID __fastcall EQoSAllocatePoolWithTagPriority(POOL_FLAGS a1, SIZE_T a2, ULONG a3)
{
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.Reserved2 = 0LL;
  return ExAllocatePool3(a1, a2, a3, &ExtendedParameters, 1u);
}
