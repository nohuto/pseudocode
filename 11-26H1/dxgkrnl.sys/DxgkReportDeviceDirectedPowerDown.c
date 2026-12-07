/*
 * XREFs of DxgkReportDeviceDirectedPowerDown
 * Callers:
 *     DpiFdoHandleDevicePower
 * Callees:
 *     <none>
 */

void __fastcall DxgkReportDeviceDirectedPowerDown(__int64 a1)
{
  POHANDLE v1; // rcx

  if ( a1 )
  {
    v1 = *(POHANDLE *)(a1 + 3344);
    if ( v1 )
    {
      PoFxCompleteDirectedPowerDown(v1);
    }
  }
}
