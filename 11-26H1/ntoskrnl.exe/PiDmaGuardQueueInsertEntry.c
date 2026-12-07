/*
 * XREFs of PiDmaGuardQueueInsertEntry
 * Callers:
 *     PiDmaGuardProcessPostRemove
 *     PipDmgEnforceEnumerationPolicy
 * Callees:
 *     ExAllocatePool2
 *     ObfReferenceObjectWithTag
 *     PipDgqInsertEntry
 */

__int64 __fastcall PiDmaGuardQueueInsertEntry(PVOID Object, int a2)
{
  _QWORD *Pool2; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'dpnP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  ObfReferenceObjectWithTag(Object, 'dpnP');
  Pool2[2] = Object;
  *((_DWORD *)Pool2 + 6) = a2;
  PipDgqInsertEntry(Pool2);
  return 0LL;
}
