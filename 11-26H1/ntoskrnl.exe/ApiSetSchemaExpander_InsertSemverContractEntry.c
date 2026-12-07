/*
 * XREFs of ApiSetSchemaExpander_InsertSemverContractEntry
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callees:
 *     ApiSetpGetSemverKeyVersions
 *     ApiSetpInsertHashEntry
 */

__int64 __fastcall ApiSetSchemaExpander_InsertSemverContractEntry(__int64 a1, __int64 *a2, unsigned __int16 *a3)
{
  unsigned __int16 v4; // r8
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rax

  v4 = *(_WORD *)(a1 + 196);
  *a3 = v4;
  *(_WORD *)(a1 + 196) = v4 + 1;
  result = ApiSetpInsertHashEntry(
             *(_QWORD *)(a1 + 32),
             (unsigned int *)(*(_QWORD *)(a1 + 32) + 68LL),
             v4,
             (__int64)a2,
             0);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v9 = v8 + *a3 * (unsigned __int64)*(unsigned __int8 *)(v8 + 76) - *(unsigned __int16 *)(v8 + 18);
    if ( ApiSetpGetSemverKeyVersions(
           a2,
           (_BYTE *)(v9 + *(unsigned int *)(v8 + 68) + 8LL),
           (_BYTE *)(v9 + *(unsigned int *)(v8 + 68) + 9LL)) )
    {
      ++*(_WORD *)(*(_QWORD *)(a1 + 32) + 72LL);
      return 0LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}
