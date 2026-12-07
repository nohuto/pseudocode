/*
 * XREFs of MiFindSpecialPurposeMemoryType
 * Callers:
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiSpecialPurposeMemoryChangePrepare
 * Callees:
 *     memcmp
 */

_QWORD *__fastcall MiFindSpecialPurposeMemoryType(__int64 a1, const void *a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx

  v2 = (_QWORD *)(a1 + 21400);
  for ( i = *(_QWORD **)(a1 + 21400); i != v2; i = (_QWORD *)*i )
  {
    if ( !memcmp(i + 3, a2, 0x20uLL) )
    {
      return i;
    }
  }
  return 0LL;
}
