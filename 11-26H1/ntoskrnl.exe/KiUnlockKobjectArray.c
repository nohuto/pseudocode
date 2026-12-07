/*
 * XREFs of KiUnlockKobjectArray
 * Callers:
 *     KiWaitForAllObjects
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUnlockKobjectArray(volatile signed __int32 **a1, unsigned int a2)
{
  volatile signed __int32 *v2; // r9
  unsigned int i; // r8d
  __int64 result; // rax
  volatile signed __int32 *v6; // rcx

  v2 = *a1;
  _InterlockedAnd(*a1, 0xFFFFFF7F);
  for ( i = 1; i < a2; ++i )
  {
    result = i;
    v6 = a1[i];
    if ( v6 != v2 )
    {
      v2 = a1[i];
      _InterlockedAnd(v6, 0xFFFFFF7F);
    }
  }
  return result;
}
