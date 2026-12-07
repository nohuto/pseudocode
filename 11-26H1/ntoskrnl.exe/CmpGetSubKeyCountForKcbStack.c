/*
 * XREFs of CmpGetSubKeyCountForKcbStack
 * Callers:
 *     CmDeleteLayeredKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpKeyNodeStackEntryInitialize
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpStartKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpGetSubKeyCountForKcbStack(__int64 a1, __int64 a2, int *a3)
{
  __int64 i; // r8
  __int64 v6; // r8
  int started; // ebx
  _BYTE v9[80]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v9, 0, sizeof(v9));
  for ( i = 0LL; i != 2; i = v6 + 1 )
  {
    CmpKeyNodeStackEntryInitialize((__int64)&v9[32 * i + 8]);
  }
  started = CmpStartKeyNodeStack((__int64)v9, *(_WORD *)(a1 + 2));
  if ( started >= 0 )
  {
    CmpPopulateKeyNodeStackFromKcbStack((__int64)v9, a1, 0LL);
    started = CmpGetSubKeyCountForKeyNodeStack((__int64)v9, a3);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)v9);
  return (unsigned int)started;
}
