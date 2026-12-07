/*
 * XREFs of MiPageToNodeEntry
 * Callers:
 *     MiEnqueuePageList
 * Callees:
 *     MiSearchNumaNodeTable
 */

__int64 __fastcall MiPageToNodeEntry(_QWORD *a1, ULONG_PTR a2)
{
  char *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = (char *)MiSearchNumaNodeTable(a2);
  result = *((unsigned int *)v3 + 2);
  *a1 = *(_QWORD *)v3;
  if ( (unsigned int)((v3 - (_BYTE *)qword_140E2DAA0) >> 4) == dword_140E2DA44 )
  {
    v5 = -1LL;
  }
  else
  {
    v5 = *((_QWORD *)v3 + 2) - 1LL;
  }
  a1[1] = v5;
  return result;
}
