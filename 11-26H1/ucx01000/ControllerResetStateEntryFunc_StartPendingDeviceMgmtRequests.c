/*
 * XREFs of ControllerResetStateEntryFunc_StartPendingDeviceMgmtRequests @ 0x140020280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ControllerResetStateEntryFunc_StartPendingDeviceMgmtRequests(__int64 a1)
{
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01015 + 1240))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 312),
    0LL,
    0LL);
  return 3957588034LL;
}
