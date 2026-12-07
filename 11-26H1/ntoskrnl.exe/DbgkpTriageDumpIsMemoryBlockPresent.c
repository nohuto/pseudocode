/*
 * XREFs of DbgkpTriageDumpIsMemoryBlockPresent
 * Callers:
 *     <none>
 * Callees:
 *     DbgkpTriageDumpCheckPresentHashTable
 */

bool __fastcall DbgkpTriageDumpIsMemoryBlockPresent(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned int v5; // r9d
  __int64 v6; // rcx
  unsigned int i; // edx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 32) || *(_DWORD *)(a1 + 40) >= 0x6F9u )
  {
    v5 = *(_DWORD *)(*(_QWORD *)a1 + 8316LL);
    v6 = *(_QWORD *)a1 + *(unsigned int *)(*(_QWORD *)a1 + 8312LL);
    for ( i = 0; i < v5; ++i )
    {
      if ( *(_QWORD *)v6 == a2 && (!a3 || *(_DWORD *)(v6 + 12) == a3) )
      {
        return 1;
      }
      v6 += 16LL;
    }
    return 0;
  }
  return DbgkpTriageDumpCheckPresentHashTable(a1, a2, a3, &v8) != 0;
}
