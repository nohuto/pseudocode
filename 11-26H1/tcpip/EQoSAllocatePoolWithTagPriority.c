/*
 * XREFs of EQoSAllocatePoolWithTagPriority @ 0x14012EC48
 * Callers:
 *     EQoSpCounterSetCallback @ 0x140144AF0 (EQoSpCounterSetCallback.c)
 *     UQoSQueryPolicyByNameInternal @ 0x140182E78 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSAllocateAndInitializeSid @ 0x14025A27C (EQoSAllocateAndInitializeSid.c)
 *     EQoSCreateSecurityDescriptor @ 0x14025B028 (EQoSCreateSecurityDescriptor.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025D7E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x14025DBD8 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 *     EQoSpPolicyParseAppName @ 0x14025DE88 (EQoSpPolicyParseAppName.c)
 *     EQoSOpenUserPolicyRootKey @ 0x1402667F8 (EQoSOpenUserPolicyRootKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSAllocatePoolWithTagPriority(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  v4[0] = 1LL;
  v4[1] = 0LL;
  return ExAllocatePool3(a1, a2, a3, v4, 1);
}
