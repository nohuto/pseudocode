/*
 * XREFs of EQoSpLookupNetPolicyInNetBlockListByName
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSpTransplantNetBlock
 *     EQoSQueryActiveStoreNetPolicy
 *     EQoSUpdateActiveStoreNetPolicy
 * Callees:
 *     EQoSEqualUnicodeString
 */

__int64 __fastcall EQoSpLookupNetPolicyInNetBlockListByName(__int64 **a1, __int64 a2, const void **a3)
{
  __int64 *i; // rbx
  unsigned int v7; // r15d
  __int64 j; // rdi

  for ( i = *a1; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    if ( !a2 || a2 == i[2] )
    {
      v7 = *((_DWORD *)i + 8);
      for ( j = 0LL; (unsigned int)j < v7; j = (unsigned int)(j + 1) )
      {
        if ( EQoSEqualUnicodeString(a3, (__int64)&i[18 * j + 5]) )
        {
          return (__int64)&i[18 * j + 5];
        }
      }
    }
  }
  return 0LL;
}
