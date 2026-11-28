/*
 * XREFs of RootHub_WasDeviceProgrammingLostOnResume @ 0x140014340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

bool __fastcall RootHub_WasDeviceProgrammingLostOnResume(__int64 a1)
{
  return _InterlockedExchange(
           (volatile __int32 *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                              WdfDriverGlobals,
                                              a1,
                                              off_14002C938)
                                          + 176)
                              + 952LL),
           0) != 0;
}
