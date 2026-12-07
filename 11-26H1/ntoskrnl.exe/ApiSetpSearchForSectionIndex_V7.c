/*
 * XREFs of ApiSetpSearchForSectionIndex_V7
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase0
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase0
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 *     ApiSetpEvaluateContract
 *     ApiSetpResolveHost
 *     ApiSetQuerySchemaInfo2_V7
 * Callees:
 *     ApiSetpFindHashtableIndexAndVerify_V7
 *     ApiSetpGetSearchKeyHashPair
 */

__int64 __fastcall ApiSetpSearchForSectionIndex_V7(__int64 a1, unsigned int *a2, __int64 a3, char a4)
{
  bool v6; // zf
  __int64 result; // rax
  unsigned __int16 v8[2]; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+34h] [rbp-14h] BYREF
  unsigned int v10[4]; // [rsp+38h] [rbp-10h] BYREF

  v10[0] = 0;
  v9 = 0;
  ApiSetpGetSearchKeyHashPair(a1, a2, a3, a4, (int *)v10, &v9);
  v8[0] = 0;
  v6 = ApiSetpFindHashtableIndexAndVerify_V7(a1, a2, v10[0], v9, (__int16 *)v8) == 0;
  result = v8[0];
  if ( v6 )
  {
    return 0xFFFFLL;
  }
  return result;
}
