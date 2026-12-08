/*
 * XREFs of ndisWdfMiniportUpdatePowerState
 * Callers:
 *     ndisWdfDevicePowerDown
 *     ndisWdfDevicePowerOn
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisWdfMiniportUpdatePowerState(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  __int64 result; // rax

  a1->PrevDriverPowerState = a1->DriverPowerState;
  result = (unsigned int)(a2 - 1);
  a1->DriverPowerState = a2;
  a1->CurrentDevicePowerState = a2;
  if ( (unsigned int)result > 3 )
  {
    __int2c();
  }
  return result;
}
