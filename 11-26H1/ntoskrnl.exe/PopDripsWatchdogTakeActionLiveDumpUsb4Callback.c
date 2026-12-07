/*
 * XREFs of PopDripsWatchdogTakeActionLiveDumpUsb4Callback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopDripsWatchdogTakeActionLiveDumpUsb4Callback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  GUID v9; // [rsp+30h] [rbp-28h] BYREF

  v9 = GUID_PO_DRIPS_USB4_TUNNELS_ACTIVE_LIVE_DUMP_SECONDARY_DATA;
  if ( a8 )
  {
    return guard_dispatch_icall_no_overrides(a1, &v9, a8, 6LL);
  }
  else
  {
    return 3221225485LL;
  }
}
