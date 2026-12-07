/*
 * XREFs of MiMarkHiberNotCachedPte
 * Callers:
 *     <none>
 * Callees:
 *     MiIsPfn
 *     PoSetHiberRange
 */

__int64 __fastcall MiMarkHiberNotCachedPte(__int64 a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 v3; // rbx
  int v5; // eax
  ULONG_PTR v6; // r9

  v3 = *a2;
  if ( (*a2 & 1) != 0 && ((v3 & 0x18) == 8 || (v3 & 0x10) != 0) && MiIsPfn((v3 >> 12) & 0xFFFFFFFFFFLL) )
  {
    if ( (v3 & 0x80u) == 0LL )
    {
      if ( !a3 )
      {
        v6 = 1LL;
LABEL_12:
        PoSetHiberRange(0LL, 0x14000u, (PVOID)((v3 >> 12) & 0xFFFFFFFFFFLL), v6, 'cnmM');
      }
    }
    else
    {
      v5 = 1;
      v6 = 512LL;
      if ( a3 <= 1 )
      {
        goto LABEL_12;
      }
      do
      {
        v6 <<= 9;
        ++v5;
      }
      while ( v5 < a3 );
      if ( v6 )
      {
        goto LABEL_12;
      }
    }
  }
  return 0LL;
}
