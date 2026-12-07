/*
 * XREFs of SdbTagIDToTagRef
 * Callers:
 *     SdbGetDatabaseMatch
 *     SdbGetDatabaseMatchEx
 *     SdbGetKShimTagRef
 * Callees:
 *     AslLogCallPrintf
 *     SdbpFindLocalDatabaseByPDB
 */

__int64 __fastcall SdbTagIDToTagRef(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v5; // esi
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v9[6]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = -1;
  v5 = a3;
  if ( (unsigned int)SdbpFindLocalDatabaseByPDB(a1, a2, a3, v9) )
  {
    v6 = 1;
    v7 = v5 | (v9[0] << 28);
  }
  else
  {
    v6 = 0;
    AslLogCallPrintf(1LL, (__int64)"SdbTagIDToTagRef", 310LL, (__int64)"Bad PDB");
    v7 = 0;
  }
  *a4 = v7;
  return v6;
}
