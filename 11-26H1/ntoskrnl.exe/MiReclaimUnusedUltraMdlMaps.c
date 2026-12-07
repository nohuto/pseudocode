/*
 * XREFs of MiReclaimUnusedUltraMdlMaps
 * Callers:
 *     MiSystemPeriodicTick
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDeleteUltraMapContext
 *     RtlpInterlockedPopEntrySList
 */

void MiReclaimUnusedUltraMdlMaps()
{
  int v0; // esi
  unsigned int v1; // ebx
  int v2; // ebp
  _SLIST_HEADER *v3; // rdi
  PSLIST_ENTRY v4; // rax
  PSLIST_ENTRY v5; // r14
  KIRQL v6; // al

  v0 = 0;
  v1 = 0;
  if ( KeNumberNodes )
  {
    do
    {
      v2 = 8;
      v3 = (_SLIST_HEADER *)(qword_140E34FB0 + ((unsigned __int64)v1 << 9));
      do
      {
        while ( LOWORD(v3->Alignment) > 2u )
        {
          v4 = RtlpInterlockedPopEntrySList(v3);
          v5 = v4;
          if ( !v4 )
          {
            break;
          }
          ++v0;
          MiDeleteUltraMapContext((__int64)(&v4->Next + 1), 3LL);
          ExFreePoolWithTag(v5, 0);
        }
        v3 += 4;
        --v2;
      }
      while ( v2 );
      ++v1;
    }
    while ( v1 < (unsigned __int16)KeNumberNodes );
    if ( v0 )
    {
      v6 = ExAcquireSpinLockExclusive(&dword_140E34F68);
      dword_140E34FA8 -= v0;
      if ( v6 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F68);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E34F68, v6);
      }
    }
  }
}
