/*
 * XREFs of IpmiLibpHandleErrorInterrupt
 * Callers:
 *     IpmiLibpKcsHandleError
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IpmiLibpHandleErrorInterrupt(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  unsigned int v6; // ecx

  if ( (dword_140EFEC80 & 1) == 0 )
  {
    return 3221225474LL;
  }
  if ( !qword_140EFEC90 )
  {
    return 3221225485LL;
  }
  v5 = guard_dispatch_icall_no_overrides(qword_140EFEC98, &WheaIpmiContext, a2, a3, a4, 0);
  v6 = -1073741811;
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  return v6;
}
