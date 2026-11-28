/*
 * XREFs of FlpDetachClientWorkerRoutine @ 0x1C017F230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlpDetachClientWorkerRoutine(PDEVICE_OBJECT DeviceObject, NDIS_HANDLE *Context)
{
  NdisDeregisterProtocolDriver(Context[57]);
  Context[57] = 0LL;
  if ( _InterlockedDecrement((volatile signed __int32 *)Context[38] + 8) == 1 )
    NmrProviderDetachClientComplete(*((HANDLE *)Context[38] + 2));
}
