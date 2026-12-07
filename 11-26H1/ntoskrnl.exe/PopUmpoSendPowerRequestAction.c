/*
 * XREFs of PopUmpoSendPowerRequestAction
 * Callers:
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestNotificationsBegin
 * Callees:
 *     memset_0
 *     PopUmpoSendPowerMessage
 */

__int64 __fastcall PopUmpoSendPowerRequestAction(int a1, int a2, char a3)
{
  int Src[4]; // [rsp+20h] [rbp-58h] BYREF
  char v8; // [rsp+30h] [rbp-48h]

  memset_0(Src, 0, 0x48uLL);
  Src[0] = 16;
  Src[2] = a1;
  Src[3] = a2;
  v8 = a3;
  return PopUmpoSendPowerMessage(Src, 0x48uLL, 0, 0LL);
}
