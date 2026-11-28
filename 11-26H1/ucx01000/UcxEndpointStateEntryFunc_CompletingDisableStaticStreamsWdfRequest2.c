/*
 * XREFs of UcxEndpointStateEntryFunc_CompletingDisableStaticStreamsWdfRequest2 @ 0x140020340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_CompletingDisableStaticStreamsWdfRequest2(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8

  v1 = *(_QWORD *)(a1 + 712);
  v2 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 712) = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2248))(
    WdfDriverGlobals,
    v1,
    *(_QWORD *)(v2 + 312));
  return 0LL;
}
