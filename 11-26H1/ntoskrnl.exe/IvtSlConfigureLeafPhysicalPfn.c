/*
 * XREFs of IvtSlConfigureLeafPhysicalPfn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IvtSlConfigureLeafPhysicalPfn(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  int v4; // r11d
  int v5; // r10d
  __int64 i; // r8
  unsigned __int64 v8; // rdx

  v4 = a3 & 1;
  v5 = a3 & 2;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(a1 + 8 * i) )
    {
      break;
    }
    v8 = (v5 != 0 ? 2 : 0) | (unsigned __int64)(v4 & 0xFFFFFFFD);
    *(_QWORD *)(a1 + 8 * i) = v8;
    *(_QWORD *)(a1 + 8 * i) = (*(_QWORD *)(a2 + 8 * i) << 12) ^ ((*(_QWORD *)(a2 + 8 * i) << 12) ^ v8) & 0xFFF0000000000FFFuLL;
  }
  return (unsigned int)i;
}
