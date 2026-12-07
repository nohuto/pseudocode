/*
 * XREFs of PopFxDuplicateUniqueId
 * Callers:
 *     PopFxCreateDeviceCommon
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PopFxDuplicateUniqueId(const void **a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  SIZE_T v6; // rsi
  PVOID Pool2; // rax
  PVOID v8; // rbp

  v4 = *(unsigned __int16 *)a1;
  if ( *((unsigned __int16 *)a1 + 1) < (unsigned __int64)(v4 + 2) )
  {
    return 3221225485LL;
  }
  v6 = (unsigned __int16)(v4 + 2);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'MXFP');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, a1[1], v6);
  *(_WORD *)a2 = *(_WORD *)a1;
  result = 0LL;
  *(_QWORD *)(a2 + 8) = v8;
  *(_WORD *)(a2 + 2) = v6;
  return result;
}
