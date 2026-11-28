/*
 * XREFs of FlpDetachClientWorkerRoutine @ 0x1401AA4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlpDetachClientWorkerRoutine(PDEVICE_OBJECT DeviceObject, NDIS_HANDLE *Context)
{
  volatile signed __int32 *v3; // rcx

  NdisDeregisterProtocolDriver(Context[46]);
  v3 = (volatile signed __int32 *)Context[27];
  Context[46] = 0LL;
  if ( _InterlockedDecrement(v3 + 8) == 1 )
    NmrProviderDetachClientComplete(*((HANDLE *)Context[27] + 2));
}
