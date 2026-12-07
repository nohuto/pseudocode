/*
 * XREFs of MiCompressImportList
 * Callers:
 *     MiAddEntryToImportList
 *     MiResolveImageReferences
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     MiAllocateImportList
 */

_QWORD *__fastcall MiCompressImportList(_QWORD *P)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rsi
  _QWORD *ImportList; // rax

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  if ( !*P )
  {
    goto LABEL_9;
  }
  do
  {
    v5 = P[v4 + 1];
    if ( v5 )
    {
      P[v3 + 1] = v5;
      v2 = v5 | 1;
      v3 = (unsigned int)(v3 + 1);
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned __int64)(unsigned int)v4 < *P );
  if ( !(_DWORD)v3 )
  {
LABEL_9:
    v2 = -2LL;
    goto LABEL_10;
  }
  if ( (_DWORD)v3 == 1 )
  {
LABEL_10:
    ExFreePoolWithTag(P, 0);
    return (_QWORD *)v2;
  }
  v6 = (unsigned int)v3;
  if ( (unsigned int)v3 != *P )
  {
    ImportList = MiAllocateImportList((unsigned int)v3);
    v2 = (__int64)ImportList;
    if ( ImportList )
    {
      memmove(ImportList + 1, P + 1, 8 * v6);
      goto LABEL_10;
    }
  }
  return P;
}
