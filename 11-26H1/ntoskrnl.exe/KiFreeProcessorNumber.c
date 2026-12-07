/*
 * XREFs of KiFreeProcessorNumber
 * Callers:
 *     KiFreeProcessorStateInitializationParameters
 * Callees:
 *     ExFreePoolWithTag
 *     KiFindSubNodeForProcessorNumber
 *     KiUncommitGroupSubNodeAssignments
 */

__int64 __fastcall KiFreeProcessorNumber(unsigned __int16 *a1)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v8 = 0;
  P = 0LL;
  KiFindSubNodeForProcessorNumber((__int64)a1, &v8, &v9, &P);
  v2 = v9;
  v3 = *(_QWORD *)(v9 + 16) & ~(1LL << *((_BYTE *)a1 + 2));
  *(_QWORD *)(v9 + 16) = v3;
  if ( !v3 )
  {
    v4 = KeNodeBlock[*(unsigned __int16 *)(v2 + 2)];
    *(_QWORD *)(*(_QWORD *)(v4 + 32) + 8LL * (unsigned int)--*(_DWORD *)(v4 + 44)) = 0LL;
    *(_QWORD *)(KiSubNodes + 8LL * v8) = 0LL;
    ExFreePoolWithTag(P, 0);
  }
  result = *((unsigned __int8 *)a1 + 2);
  v6 = 4LL * *a1;
  v7 = KiGroupBlock[v6] & ~(1LL << result);
  KiGroupBlock[v6] = v7;
  if ( !v7 )
  {
    return KiUncommitGroupSubNodeAssignments(*a1, v6 * 8);
  }
  return result;
}
