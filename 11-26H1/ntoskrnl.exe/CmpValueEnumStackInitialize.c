/*
 * XREFs of CmpValueEnumStackInitialize
 * Callers:
 *     CmEnumerateValueFromLayeredKey
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetValueCountForKeyNodeStack
 * Callees:
 *     CmpValueEnumStackEntryInitialize
 *     memset_0
 */

__int64 __fastcall CmpValueEnumStackInitialize(_DWORD *a1)
{
  _DWORD *v2; // rbx
  __int64 i; // rdx
  __int64 result; // rax
  __int64 v5; // rdx

  memset_0(a1 + 1, 0, 0x54uLL);
  *a1 = -1;
  v2 = a1 + 4;
  for ( i = 0LL; i != 2; i = v5 + 1 )
  {
    result = CmpValueEnumStackEntryInitialize(&v2[8 * i]);
  }
  return result;
}
