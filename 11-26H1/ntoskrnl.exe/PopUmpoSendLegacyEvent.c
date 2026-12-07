/*
 * XREFs of PopUmpoSendLegacyEvent
 * Callers:
 *     NtPowerInformation
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopSendSuspendResumeServiceNotification
 * Callees:
 *     memset_0
 *     PfIoPowerEventNotify
 *     PopUmpoSendPowerMessage
 */

__int64 __fastcall PopUmpoSendLegacyEvent(__int128 *a1)
{
  __int64 v2; // rdx
  bool v3; // zf
  __int128 v4; // xmm0
  int Src[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v7; // [rsp+28h] [rbp-50h]

  Src[1] = 0;
  memset_0(Src, 0, 0x44uLL);
  v3 = *((_BYTE *)a1 + 12) == 0;
  v4 = *a1;
  Src[0] = 7;
  v7 = v4;
  if ( !v3 )
  {
    PfIoPowerEventNotify(*((_DWORD *)a1 + 1), v2, 0);
  }
  return PopUmpoSendPowerMessage(Src, 0x48uLL, *((_BYTE *)a1 + 13), 0LL);
}
