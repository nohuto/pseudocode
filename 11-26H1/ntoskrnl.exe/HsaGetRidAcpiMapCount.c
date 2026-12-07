/*
 * XREFs of HsaGetRidAcpiMapCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HsaGetRidAcpiMapCount(__int64 a1, __int64 a2)
{
  __int64 *v2; // r9
  __int64 result; // rax
  __int64 *v4; // r8
  bool v5; // zf
  unsigned int v6; // ecx

  if ( !a2 || *(_DWORD *)a2 != 1 || *(_DWORD *)(a1 + 160) != *(unsigned __int16 *)(a2 + 8) )
  {
    return 0LL;
  }
  v2 = (__int64 *)(a1 + 224);
  result = 0LL;
  v4 = *(__int64 **)(a1 + 224);
  if ( v4 != (__int64 *)(a1 + 224) )
  {
    do
    {
      v5 = *((_DWORD *)v4 + 6) == *(unsigned __int16 *)(a2 + 12);
      v6 = result + 1;
      v4 = (__int64 *)*v4;
      if ( !v5 )
      {
        v6 = result;
      }
      result = v6;
    }
    while ( v4 != v2 );
  }
  return result;
}
