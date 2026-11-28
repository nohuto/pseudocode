/*
 * XREFs of ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x18017A528
 * Callers:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x18017A338 (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 *     ?FindNthElement@CNonFileTable@@AEAAXI@Z @ 0x180226178 (-FindNthElement@CNonFileTable@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CNonFileTable::_PartitionOnValue(
        CNonFileTable *this,
        struct LOOKUP_ENTRY *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *const a5)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 i; // r11
  unsigned int v9; // eax
  __int128 v10; // xmm2
  __int64 v11; // rdx
  __int64 v12; // xmm3_8
  __int64 v13; // rcx

  v5 = 0LL;
  v6 = 0LL;
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    v9 = *((_WORD *)a2 + 12 * i + 3) & 0x7FFF;
    if ( v9 >= a4 )
    {
      if ( v9 != a4 )
        continue;
      v10 = *(_OWORD *)((char *)a2 + 24 * i);
      v13 = 3 * v6;
      v12 = *((_QWORD *)a2 + 3 * i + 2);
      *(_OWORD *)((char *)a2 + 24 * i) = *(_OWORD *)((char *)a2 + 24 * v6);
      *((_QWORD *)a2 + 3 * i + 2) = *((_QWORD *)a2 + 3 * v6 + 2);
    }
    else
    {
      v10 = *(_OWORD *)((char *)a2 + 24 * i);
      v11 = 3 * v6;
      v12 = *((_QWORD *)a2 + 3 * i + 2);
      v13 = 3 * v5;
      v5 = (unsigned int)(v5 + 1);
      *(_OWORD *)((char *)a2 + 24 * i) = *(_OWORD *)((char *)a2 + 24 * v6);
      *((_QWORD *)a2 + 3 * i + 2) = *((_QWORD *)a2 + 3 * v6 + 2);
      *(_OWORD *)((char *)a2 + 8 * v11) = *(_OWORD *)((char *)a2 + 8 * v13);
      *((_QWORD *)a2 + v11 + 2) = *((_QWORD *)a2 + v13 + 2);
    }
    *(_OWORD *)((char *)a2 + 8 * v13) = v10;
    v6 = (unsigned int)(v6 + 1);
    *((_QWORD *)a2 + v13 + 2) = v12;
  }
  *a5 = v5;
  a5[1] = v6;
}
