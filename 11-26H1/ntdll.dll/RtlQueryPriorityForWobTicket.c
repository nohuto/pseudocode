/*
 * XREFs of RtlQueryPriorityForWobTicket
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ZwManageWobTicket
 */

__int64 __fastcall RtlQueryPriorityForWobTicket(__int64 *a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  result = ZwManageWobTicket(1LL, (__int64)&v4, 16LL, 0LL, *a1, 0LL, v6);
  if ( (int)result >= 0 )
  {
    *a2 = v5;
  }
  return result;
}
