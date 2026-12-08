/*
 * XREFs of ExpFindEmptyEntry
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpExpandResourceOwnerTable
 */

_QWORD *__fastcall ExpFindEmptyEntry(PERESOURCE a1, _KLOCK_QUEUE_HANDLE *a2)
{
  POWNER_ENTRY OwnerTable; // r8
  struct _OWNER_ENTRY *v3; // r9
  struct _OWNER_ENTRY *v4; // r8
  _QWORD *result; // rax

  OwnerTable = a1->OwnerTable;
  if ( OwnerTable )
  {
    v3 = &OwnerTable[OwnerTable->TableSize];
    v4 = OwnerTable + 1;
    while ( v4->OwnerThread )
    {
      if ( ++v4 == v3 )
      {
        goto LABEL_6;
      }
    }
    result = &v4->OwnerThread;
    KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)v4 - LODWORD(a1->OwnerTable)) >> 4;
  }
  else
  {
LABEL_6:
    ExpExpandResourceOwnerTable((__int64)a1, a2);
    return 0LL;
  }
  return result;
}
