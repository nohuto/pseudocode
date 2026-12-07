/*
 * XREFs of DwmAsyncNotifyDisplayModeChange
 * Callers:
 *     UserNotifyDisplayChange
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DwmAsyncNotifyDisplayModeChange(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64); // rax

  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 3784LL);
  if ( v2 )
  {
    return v2(a1);
  }
  else
  {
    return 3221225659LL;
  }
}
