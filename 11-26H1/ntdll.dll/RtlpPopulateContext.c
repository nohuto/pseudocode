/*
 * XREFs of RtlpPopulateContext
 * Callers:
 *     RtlInitEnumerationHashTable
 *     RtlInitStrongEnumerationHashTable
 *     RtlInsertEntryHashTable
 *     RtlRemoveEntryHashTable
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpPopulateContext(
        PRTL_DYNAMIC_HASH_TABLE a1,
        PRTL_DYNAMIC_HASH_TABLE_CONTEXT a2,
        unsigned __int64 a3)
{
  unsigned int v4; // ecx
  unsigned __int64 result; // rax
  unsigned int v6; // r9d
  _QWORD *Directory; // r11
  _LIST_ENTRY *v8; // rcx
  _LIST_ENTRY *v9; // r10
  _LIST_ENTRY *i; // r9
  unsigned int v11; // ecx

  v4 = (69069 * ((unsigned int)a3 >> a1->Shift) + 1) & 0xFFFF0000 | ((1103515245 * ((unsigned int)a3 >> a1->Shift)
                                                                    + 12345) >> 16);
  result = a1->DivisorMask;
  v6 = v4 & a1->DivisorMask;
  if ( v6 < a1->Pivot )
  {
    v6 = v4 & ((2 * result) | 1);
  }
  Directory = a1->Directory;
  if ( a1->TableSize > 0x80 )
  {
    _BitScanReverse(&v11, v6 + 128);
    v6 = (v6 + 128) ^ (1 << v11);
    result = v11 - 7;
    Directory = (_QWORD *)Directory[result];
  }
  v8 = (_LIST_ENTRY *)&Directory[2 * v6];
  v9 = v8;
  for ( i = v8->Flink; i != v8; i = i->Flink )
  {
    result = (unsigned __int64)i[1].Flink;
    if ( result && result >= a3 )
    {
      break;
    }
    v9 = i;
  }
  a2->ChainHead = v8;
  a2->PrevLinkage = v9;
  a2->Signature = a3;
  return result;
}
