/*
 * XREFs of AslpComputeCrc32Impl
 * Callers:
 *     AslComputeCrc32
 *     AslpComputeCrc32Uma
 * Callees:
 *     <none>
 */

__int64 __fastcall AslpComputeCrc32Impl(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r9
  unsigned int i; // ecx
  __int64 v5; // rax

  v3 = 0LL;
  for ( i = ~a1; (unsigned int)v3 < a3; i = *((_DWORD *)AslpCrc32Table + v5) ^ (i >> 8) )
  {
    v5 = (unsigned __int8)(i ^ *(_BYTE *)(a2 + v3));
    v3 = (unsigned int)(v3 + 1);
  }
  return ~i;
}
