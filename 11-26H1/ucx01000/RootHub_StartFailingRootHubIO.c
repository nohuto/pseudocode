/*
 * XREFs of RootHub_StartFailingRootHubIO @ 0x1400180F8
 * Callers:
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x14002000C (ControllerResetStateEntryFunc_PrepareForReset.c)
 *     ControllerResetStateEntryFunc_StartFailingRootHubRequests1 @ 0x140020250 (ControllerResetStateEntryFunc_StartFailingRootHubRequests1.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_StartFailingRootHubIO(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1320))(
    WdfDriverGlobals,
    *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
    0LL,
    0LL);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1320))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 368),
           0LL,
           0LL);
}
