/*
 * XREFs of PspCompleteHardDereferenceSiloDeferred
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObject
 *     PspStorageEmptyNonReadonly
 */

LONG_PTR __fastcall PspCompleteHardDereferenceSiloDeferred(
        _QWORD *Object,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rcx

  v5 = Object[192];
  if ( v5 )
  {
    PspStorageEmptyNonReadonly(v5, a2, a3, a4);
  }
  return ObfDereferenceObject(Object);
}
