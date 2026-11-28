/*
 * XREFs of EQoSpLookupNetPolicyInNetBlockListByName @ 0x1401810F4
 * Callers:
 *     EQoSpTransplantNetBlock @ 0x1401523F4 (EQoSpTransplantNetBlock.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x140180654 (EQoSQueryActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSEqualUnicodeString @ 0x14017F520 (EQoSEqualUnicodeString.c)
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
          return (__int64)&i[18 * j + 5];
      }
    }
  }
  return 0LL;
}
