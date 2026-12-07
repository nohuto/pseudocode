/*
 * XREFs of _PnpObjectRaiseCreateEvent
 * Callers:
 *     _CmRaiseCreateEvent
 *     _PnpCreateObjectDispatch
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpObjectRaiseCreateEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h]

  result = *(_QWORD *)(a1 + 496);
  v6 = 0LL;
  if ( result )
  {
    v5 = a4;
    return guard_dispatch_icall_no_overrides(a1, a2, a3, 2LL, &v5);
  }
  return result;
}
