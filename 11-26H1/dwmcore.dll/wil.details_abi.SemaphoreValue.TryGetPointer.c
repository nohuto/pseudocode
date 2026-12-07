/*
 * XREFs of ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 * Callees:
 *     ??$TryGetValue@_K@SemaphoreValue@details_abi@wil@@SAJPEBGPEA_KPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetPointer(char *a1, void **a2, __int64 a3, bool *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v5 = wil::details_abi::SemaphoreValue::TryGetValue<unsigned __int64>(a1, &v9, a3, a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a2 = (void *)(4 * v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 109LL, (__int64)"wil", (const char *)(unsigned int)v5);
    return v6;
  }
}
