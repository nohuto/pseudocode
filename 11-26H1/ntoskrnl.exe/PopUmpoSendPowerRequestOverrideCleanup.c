/*
 * XREFs of PopUmpoSendPowerRequestOverrideCleanup
 * Callers:
 *     PopPowerRequestDelete
 * Callees:
 *     memset_0
 *     PopUmpoSendPowerMessage
 */

__int64 __fastcall PopUmpoSendPowerRequestOverrideCleanup(__int64 a1)
{
  int v2; // eax
  int Src[22]; // [rsp+20h] [rbp-58h] BYREF

  memset_0(Src, 0, 0x48uLL);
  v2 = *(_DWORD *)(a1 + 36);
  Src[0] = 9;
  Src[2] = v2;
  return PopUmpoSendPowerMessage(Src, 0x48uLL, 0, 0LL);
}
