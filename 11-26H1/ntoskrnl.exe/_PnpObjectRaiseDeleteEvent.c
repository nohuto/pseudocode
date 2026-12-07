/*
 * XREFs of _PnpObjectRaiseDeleteEvent
 * Callers:
 *     _CmRaiseDeleteEvent
 *     _PnpDeleteObjectDispatch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpObjectRaiseDeleteEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+38h] [rbp-20h]

  result = *(_QWORD *)(a1 + 496);
  v5 = 0LL;
  if ( result )
  {
    v4 = 0LL;
    return guard_dispatch_icall_no_overrides(a1, a2, a3, 3LL, &v4);
  }
  return result;
}
