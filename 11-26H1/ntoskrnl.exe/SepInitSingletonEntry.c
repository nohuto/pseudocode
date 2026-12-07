/*
 * XREFs of SepInitSingletonEntry
 * Callers:
 *     SepAddLuidToIndexEntry
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     SepGetSingletonEntryFromIndexNumber
 */

void __fastcall SepInitSingletonEntry(unsigned int a1, __int64 a2)
{
  LONG *SingletonEntryFromIndexNumber; // rax
  LONG *v4; // rbx
  KIRQL v5; // al

  SingletonEntryFromIndexNumber = (LONG *)SepGetSingletonEntryFromIndexNumber(a1);
  v4 = SingletonEntryFromIndexNumber;
  if ( SingletonEntryFromIndexNumber )
  {
    v5 = ExAcquireSpinLockExclusive(SingletonEntryFromIndexNumber);
    *((_QWORD *)v4 + 1) = a2;
    *((_QWORD *)v4 + 2) = 0LL;
    ExReleaseSpinLockExclusive(v4, v5);
  }
}
