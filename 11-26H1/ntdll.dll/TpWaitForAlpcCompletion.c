/*
 * XREFs of TpWaitForAlpcCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppAlpcpValidateAlpc
 *     TppBarrierAdjust
 *     ZwAlpcQueryInformation
 */

void TpWaitForAlpcCompletion(PTP_ALPC Alpc)
{
  int PortInformation; // [rsp+48h] [rbp+10h] BYREF

  PortInformation = 0;
  if ( (unsigned int)TppAlpcpValidateAlpc((__int64)Alpc, 0, 0) )
  {
    PortInformation = Alpc->DeferredSendCount;
    if ( PortInformation )
    {
      ZwAlpcQueryInformation(Alpc->AlpcPort, AlpcWaitForPortReferences, &PortInformation, 4u, 0LL);
    }
    TppBarrierAdjust((volatile signed __int64 *)&Alpc->CleanupGroupMember.CallbackBarrier, 0, 1);
  }
}
