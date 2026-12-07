/*
 * XREFs of IvtSlConfigureLeafPhysicalPte
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IvtSlConfigureLeafPhysicalPte(__int64 a1, unsigned __int64 a2, char a3, unsigned int a4)
{
  bool v4; // bp
  int v6; // edi
  int v8; // ebx
  unsigned __int64 v9; // r10
  __int64 i; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx

  v4 = 0;
  v6 = a3 & 1;
  v8 = a3 & 2;
  if ( (a3 & 2) == 0 )
  {
    v4 = !(a3 & 1);
  }
  v9 = a2 >> 12;
  for ( i = 0LL; (unsigned int)i < a4; v9 = v12 )
  {
    v11 = *(_QWORD *)(a1 + 8 * i);
    if ( v11 && ((v11 >> 12) & 0xFFFFFFFFFFLL) != v9 )
    {
      break;
    }
    v12 = v9 + 1;
    *(_QWORD *)(a1 + 8 * i) = (v9 << 12) ^ ((v9 << 12) ^ ((v8 != 0 ? 2 : 0) | v6 & 0xFFFFFFFD | v11 & 0xFFFFFFFFFFFFFFFCuLL)) & 0xFFF0000000000FFFuLL;
    i = (unsigned int)(i + 1);
    if ( v4 )
    {
      v12 = v9;
    }
  }
  return (unsigned int)i;
}
