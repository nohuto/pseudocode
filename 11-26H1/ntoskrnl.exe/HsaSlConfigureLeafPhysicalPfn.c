/*
 * XREFs of HsaSlConfigureLeafPhysicalPfn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HsaSlConfigureLeafPhysicalPfn(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int64 i; // r9
  unsigned __int64 v7; // rdx

  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(a1 + 8 * i) )
    {
      break;
    }
    v7 = -(__int64)((a3 & 2) != 0) & 0x4000000000000000LL | ((unsigned __int64)(a3 & 1) << 61);
    *(_QWORD *)(a1 + 8 * i) = v7;
    *(_QWORD *)(a1 + 8 * i) = (*(_QWORD *)(a2 + 8 * i) << 12) ^ ((*(_QWORD *)(a2 + 8 * i) << 12) ^ v7) & 0xFFF0000000000FFFuLL | 1;
  }
  return (unsigned int)i;
}
