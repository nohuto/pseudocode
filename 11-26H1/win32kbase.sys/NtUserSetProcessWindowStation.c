/*
 * XREFs of NtUserSetProcessWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

BOOL NtUserSetProcessWindowStation(HWINSTA WindowStationHandle)
{
  __int64 (__fastcall *v2)(HWINSTA); // rax

  v2 = *(__int64 (__fastcall **)(HWINSTA))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 736LL);
  if ( v2 )
  {
    return v2(WindowStationHandle);
  }
  else
  {
    return -1073741637;
  }
}
