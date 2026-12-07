/*
 * XREFs of KiEntropyDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall KiEntropyDpcRoutine(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v5; // ebx

  v5 = ((unsigned __int8)(*DeferredContext >> 10) - 1) & 1;
  if ( v5 != DeferredContext[82] )
  {
    guard_dispatch_icall_no_overrides(
      (__int64)DeferredContext + (((unsigned __int64)(((unsigned __int8)(*DeferredContext >> 10) - 1) & 1) << 7) | 4),
      128LL,
      SystemArgument1,
      SystemArgument2);
    DeferredContext[82] = v5;
  }
}
