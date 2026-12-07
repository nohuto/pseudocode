/*
 * XREFs of ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 * Callees:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Append(__int64 *a1, _WORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = 0LL;
  if ( a2 )
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( a2[v3] );
    v2 = (unsigned int)v3;
  }
  return ATL::CSimpleStringT<unsigned short,0>::Append(a1, a2, v2);
}
