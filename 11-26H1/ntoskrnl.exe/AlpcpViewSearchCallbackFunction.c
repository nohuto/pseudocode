/*
 * XREFs of AlpcpViewSearchCallbackFunction
 * Callers:
 *     AlpcpEnumerateResourcesPort
 * Callees:
 *     AlpcpReferenceBlob
 */

__int64 __fastcall AlpcpViewSearchCallbackFunction(ULONG_PTR a1, struct _KLOCK_ENTRIES *a2)
{
  if ( *(_KTHREAD **)(a1 + 40) != a2->Thread )
  {
    return 0LL;
  }
  if ( !AlpcpReferenceBlob(a1) )
  {
    return 3221226029LL;
  }
  *(_QWORD *)&a2->AvailableEntryBitmap = a1;
  return 3221225473LL;
}
