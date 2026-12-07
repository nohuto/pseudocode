/*
 * XREFs of TriageGetLoaderEntry
 * Callers:
 *     ViTriageSameDriversFromDump
 * Callees:
 *     TriagepVerifyDump
 */

char *__fastcall TriageGetLoaderEntry(_DWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  char *v5; // r8
  __int64 v6; // rdx
  __int16 v7; // cx

  v2 = a2;
  if ( !TriagepVerifyDump(a1) || (unsigned int)v2 >= *(_DWORD *)((char *)a1 + (unsigned int)TriageImagePageSize + 52) )
  {
    return 0LL;
  }
  _mm_lfence();
  v4 = 144 * v2;
  v5 = (char *)a1 + *(unsigned int *)((char *)a1 + (unsigned int)TriageImagePageSize + 48);
  v6 = *(unsigned int *)&v5[144 * v2];
  v7 = 2 * *(_WORD *)((char *)a1 + v6);
  *(_WORD *)&v5[v4 + 96] = v7;
  *(_WORD *)&v5[v4 + 98] = v7;
  *(_QWORD *)&v5[v4 + 104] = (char *)a1 + v6 + 4;
  return &v5[(144 * v2) | 8];
}
