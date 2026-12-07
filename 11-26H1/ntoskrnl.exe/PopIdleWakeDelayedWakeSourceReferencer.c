/*
 * XREFs of PopIdleWakeDelayedWakeSourceReferencer
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     ObfReferenceObjectWithTag
 */

LONG __fastcall PopIdleWakeDelayedWakeSourceReferencer(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  void *v5; // rcx

  v2 = *(_QWORD *)(a2 + 38168);
  for ( i = 0LL; i != 3; ++i )
  {
    v5 = *(void **)(v2 + 8 * i + 24);
    if ( v5 )
    {
      ObfReferenceObjectWithTag(v5, 'gDoP');
    }
  }
  return KeSetEvent((PRKEVENT)(a2 + 38144), 0, 0);
}
