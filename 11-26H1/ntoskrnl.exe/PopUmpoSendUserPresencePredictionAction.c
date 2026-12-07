/*
 * XREFs of PopUmpoSendUserPresencePredictionAction
 * Callers:
 *     PopEvaluateGlobalUserStatus
 *     PopUserPresencePredictionModeCallback
 * Callees:
 *     memset_0
 *     PopUmpoSendPowerMessage
 */

__int64 __fastcall PopUmpoSendUserPresencePredictionAction(int a1)
{
  int Src[22]; // [rsp+20h] [rbp-58h] BYREF

  memset_0(Src, 0, 0x48uLL);
  Src[0] = 12;
  Src[2] = a1;
  return PopUmpoSendPowerMessage(Src, 0x48uLL, 0, 0LL);
}
