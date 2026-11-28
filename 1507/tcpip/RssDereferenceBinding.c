/*
 * XREFs of RssDereferenceBinding @ 0x1C009B5A0
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C01E5B90 (RssBindingWorkQueueRoutine.c)
 *     RssDeleteBinding @ 0x1C01F0000 (RssDeleteBinding.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssDereferenceBinding(PVOID P)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)P + 33);
  if ( !v2 )
  {
    ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)P + 5));
    ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)P + 3));
    ExFreePoolWithTag(P, 0x42737352u);
  }
  return v2;
}
