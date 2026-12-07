/*
 * XREFs of RaAttemptHighWaterMarkIncreasePassive
 * Callers:
 *     <none>
 * Callees:
 *     RaAttemptHighWaterMarkIncrease
 */

void __fastcall RaAttemptHighWaterMarkIncreasePassive(PDEVICE_OBJECT DeviceObject, volatile __int32 *Context)
{
  _InterlockedExchange(Context + 76, 0);
  RaAttemptHighWaterMarkIncrease((unsigned int *)Context);
}
