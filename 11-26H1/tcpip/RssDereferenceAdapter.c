/*
 * XREFs of RssDereferenceAdapter @ 0x14012EAB4
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x140263010 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 *     RssRefreshLinkState @ 0x140265424 (RssRefreshLinkState.c)
 *     RssWorkQueueRoutine @ 0x140289EC0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssCleanupAdapter @ 0x140262344 (RssCleanupAdapter.c)
 */

__int64 __fastcall RssDereferenceAdapter(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64(a1 + 14, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return RssCleanupAdapter((PVOID)a1);
  }
  return result;
}
