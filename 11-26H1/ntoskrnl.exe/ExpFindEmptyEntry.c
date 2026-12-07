/*
 * XREFs of ExpFindEmptyEntry
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpExpandResourceOwnerTable
 */

_QWORD *__fastcall ExpFindEmptyEntry(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r9
  _QWORD *v4; // r8
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    v3 = (_QWORD *)(v2 + 16LL * *(unsigned int *)(v2 + 8));
    v4 = (_QWORD *)(v2 + 16);
    while ( *v4 )
    {
      v4 += 2;
      if ( v4 == v3 )
      {
        goto LABEL_6;
      }
    }
    result = v4;
    KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)v4 - *(_DWORD *)(a1 + 16)) >> 4;
  }
  else
  {
LABEL_6:
    ExpExpandResourceOwnerTable(a1, a2);
    return 0LL;
  }
  return result;
}
