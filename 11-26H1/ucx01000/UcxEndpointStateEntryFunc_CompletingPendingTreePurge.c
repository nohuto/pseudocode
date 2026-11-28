/*
 * XREFs of UcxEndpointStateEntryFunc_CompletingPendingTreePurge @ 0x1400203F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_CompletingPendingTreePurge(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1168), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 1160),
      0LL);
    v2 = *(_QWORD *)(v1 + 320);
    *(_QWORD *)(v1 + 1160) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1232))(WdfDriverGlobals, v2);
  }
  return 3957522626LL;
}
