/*
 * XREFs of PopProcessorQueryCoordinatedDependencyNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PopProcessorQueryCoordinatedDependencyNotification(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( !v2 || !*(_QWORD *)(v2 + 104) )
  {
    return 3221225474LL;
  }
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72), 30LL, a2) )
  {
    return 3221225659LL;
  }
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a2 + 16) = *(_QWORD *)(v5 + 192);
  }
  return 0LL;
}
