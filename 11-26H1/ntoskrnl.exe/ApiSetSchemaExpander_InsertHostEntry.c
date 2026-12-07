/*
 * XREFs of ApiSetSchemaExpander_InsertHostEntry
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callees:
 *     ApiSetpInsertHashEntry
 *     ApiSetSchemaExpander_AllocateWString
 */

__int64 __fastcall ApiSetSchemaExpander_InsertHostEntry(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v5; // r8
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  const void *v11; // rdx

  v5 = *(_WORD *)(a1 + 208);
  *a3 = v5;
  *(_WORD *)(a1 + 208) = v5 + 1;
  result = ApiSetpInsertHashEntry(
             *(_QWORD *)(a1 + 32),
             (unsigned int *)(*(_QWORD *)(a1 + 32) + 92LL),
             v5,
             a2,
             (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 101LL) & 2) != 0);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(unsigned int *)(v8 + 92);
    v10 = v8 + *a3 * (unsigned __int64)*(unsigned __int8 *)(v8 + 100) - *(unsigned __int16 *)(v8 + 18);
    LODWORD(v8) = *(unsigned __int16 *)(a2 + 18);
    v11 = *(const void **)a2;
    *(_WORD *)(v9 + v10 + 8) = v8;
    result = ApiSetSchemaExpander_AllocateWString(a1, v11, v8, (_DWORD *)(v10 + v9 + 4));
    if ( (int)result >= 0 )
    {
      ++*(_WORD *)(*(_QWORD *)(a1 + 32) + 96LL);
      return 0LL;
    }
  }
  return result;
}
