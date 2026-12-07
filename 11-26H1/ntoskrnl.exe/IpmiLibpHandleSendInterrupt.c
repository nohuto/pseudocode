/*
 * XREFs of IpmiLibpHandleSendInterrupt
 * Callers:
 *     IpmiLibpKcsSendRequestToBMC
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IpmiLibpHandleSendInterrupt(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1;
  LOBYTE(v3) = 0;
  if ( !qword_140EFEC90 )
  {
    return 3221225485LL;
  }
  result = guard_dispatch_icall_no_overrides(qword_140EFEC98, &WheaIpmiContext, a2, &v3, 0LL, 0);
  if ( (int)result >= 0 )
  {
    result = 3221225534LL;
    if ( (_BYTE)v3 != 0xFF )
    {
      return 0LL;
    }
  }
  return result;
}
