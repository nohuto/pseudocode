/*
 * XREFs of PopPowerAggregatorSuspendResumeNotify
 * Callers:
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorEngageModernStandby
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopPowerAggregatorSuspendResumeNotify(int a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+2Ch] [rbp-1Ch]
  int v6; // [rsp+30h] [rbp-18h]

  result = *((_QWORD *)&xmmword_140E67B80 + 1);
  v3 = 0LL;
  v4 = a1;
  v6 = -1;
  if ( a2 )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    if ( *((_QWORD *)&xmmword_140E67B80 + 1) )
    {
      guard_dispatch_icall_no_overrides((__int64)&v3);
    }
    result = *((_QWORD *)&xmmword_140E67B80 + 1);
    v5 = 2;
  }
  if ( result )
  {
    return guard_dispatch_icall_no_overrides((__int64)&v3);
  }
  return result;
}
