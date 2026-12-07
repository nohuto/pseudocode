/*
 * XREFs of PiPdcDeactivate
 * Callers:
 *     PnpCompleteDeviceEvent
 *     PnpDeleteDeviceActionRequest
 *     PnpRequestDeviceAction
 * Callees:
 *     <none>
 */

__int64 __fastcall PiPdcDeactivate(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    return Pdcv2ActivationClientDeactivate();
  }
  return result;
}
