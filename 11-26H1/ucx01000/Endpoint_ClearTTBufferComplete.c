/*
 * XREFs of Endpoint_ClearTTBufferComplete @ 0x14001B040
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_TryToCallEvtEndpointOkToCancelTransfers @ 0x14001BE38 (Endpoint_TryToCallEvtEndpointOkToCancelTransfers.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Endpoint_ClearTTBufferComplete(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002CA88);
  return Endpoint_TryToCallEvtEndpointOkToCancelTransfers(v2);
}
