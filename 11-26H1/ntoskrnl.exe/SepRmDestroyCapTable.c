/*
 * XREFs of SepRmDestroyCapTable
 * Callers:
 *     SepBuildCapPolicyTable
 *     SepRmDereferenceCapTable
 * Callees:
 *     ExFreePoolWithTag
 *     RtlDeleteHashTable
 *     RtlEndWeakEnumerationHashTable
 *     RtlInitEnumerationHashTable
 *     RtlRemoveEntryHashTable
 *     RtlWeaklyEnumerateEntryHashTable
 */

void __fastcall SepRmDestroyCapTable(_RTL_DYNAMIC_HASH_TABLE *P)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rdi
  void *v4; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  RtlInitEnumerationHashTable(P, &Enumerator);
  while ( 1 )
  {
    v2 = RtlWeaklyEnumerateEntryHashTable(P, &Enumerator);
    v3 = v2;
    if ( !v2 )
    {
      break;
    }
    RtlRemoveEntryHashTable(P, v2, 0LL);
    v3[1].Linkage.Blink = 0LL;
    ExFreePoolWithTag(v3, 'pSeS');
  }
  RtlEndWeakEnumerationHashTable(P, &Enumerator);
  RtlDeleteHashTable(P);
  v4 = *(void **)&P[1].DivisorMask;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'pSeS');
  }
  ExFreePoolWithTag(P, 'pSeS');
}
