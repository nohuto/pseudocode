/*
 * XREFs of HsaFlConfigureLeafPhysicalPfn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HsaFlConfigureLeafPhysicalPfn(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  int v6; // r10d
  __int64 i; // r8
  __int64 v8; // rdx

  if ( (a3 & 1) == 0 )
  {
    return 0LL;
  }
  v6 = a3 & 2;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(a1 + 8 * i) )
    {
      break;
    }
    v8 = v6 != 0 ? 2 : 0;
    *(_QWORD *)(a1 + 8 * i) = v8;
    *(_QWORD *)(a1 + 8 * i) = (*(_QWORD *)(a2 + 8 * i) << 12) ^ ((*(_QWORD *)(a2 + 8 * i) << 12) ^ v8) & 0xFFF0000000000FFFuLL | 0x8000000000000005uLL;
  }
  return (unsigned int)i;
}
