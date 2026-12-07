/*
 * XREFs of CmpValueEnumStackStartFromKcbStack
 * Callers:
 *     CmEnumerateValueFromLayeredKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpKeyNodeStackEntryInitialize
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpStartKeyNodeStack
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpValueEnumStackStartFromKcbStack(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // r9
  __int64 v7; // r9
  int started; // ebx
  __int16 v10[40]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v10, 0, sizeof(v10));
  for ( i = 0LL; i != 2; i = v7 + 1 )
  {
    CmpKeyNodeStackEntryInitialize((__int64)&v10[16 * i + 4]);
  }
  started = CmpStartKeyNodeStack((__int64)v10, *(_WORD *)(a2 + 2));
  if ( started >= 0 )
  {
    CmpPopulateKeyNodeStackFromKcbStack((__int64)v10, a2, a3);
    started = CmpValueEnumStackStartFromKeyNodeStack(a1, v10);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)v10);
  return (unsigned int)started;
}
