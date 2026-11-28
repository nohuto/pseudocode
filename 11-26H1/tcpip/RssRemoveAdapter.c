/*
 * XREFs of RssRemoveAdapter @ 0x140289074
 * Callers:
 *     RssRemoveAdapterFromBindingAndDereference @ 0x140263010 (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     RssCleanupStaticAdapter @ 0x140289110 (RssCleanupStaticAdapter.c)
 */

void __fastcall RssRemoveAdapter(_QWORD *a1)
{
  KIRQL v2; // di
  __int64 v3; // r8
  _QWORD *v4; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
  RssCleanupStaticAdapter(a1, 0LL);
  KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
  v3 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v4 = (_QWORD *)a1[1], (_QWORD *)*v4 != a1) )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  KeReleaseSpinLock(&RssAdapterListLock, v2);
}
