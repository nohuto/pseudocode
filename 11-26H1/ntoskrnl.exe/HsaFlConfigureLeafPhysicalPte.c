/*
 * XREFs of HsaFlConfigureLeafPhysicalPte
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HsaFlConfigureLeafPhysicalPte(__int64 a1, unsigned __int64 a2, char a3, unsigned int a4)
{
  int v6; // r11d
  unsigned __int64 v7; // r10
  __int64 i; // r9
  unsigned __int64 v9; // r8
  __int64 v10; // rdx

  if ( (a3 & 1) == 0 )
  {
    return 0LL;
  }
  v6 = a3 & 2;
  v7 = a2 >> 12;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    v9 = *(_QWORD *)(a1 + 8 * i);
    if ( v9 && ((v9 >> 12) & 0xFFFFFFFFFFLL) != v7 )
    {
      break;
    }
    v10 = v7++ << 12;
    *(_QWORD *)(a1 + 8 * i) = v10 ^ (v10 ^ ((v6 != 0 ? 2 : 0) | v9 & 0xFFFFFFFFFFFFFFFDuLL)) & 0xFFF0000000000FFFuLL | 0x8000000000000005uLL;
  }
  return (unsigned int)i;
}
