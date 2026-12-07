/*
 * XREFs of MiMarkNonPagedHiberPhasePte
 * Callers:
 *     <none>
 * Callees:
 *     MiIsPfn
 *     PoSetHiberRange
 */

__int64 __fastcall MiMarkNonPagedHiberPhasePte(__int64 a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v5; // rbx
  ULONG_PTR v6; // r9
  int v7; // eax

  v3 = *a2;
  if ( (*a2 & 1) != 0 )
  {
    v5 = (v3 >> 12) & 0xFFFFFFFFFFLL;
    if ( MiIsPfn(v5) )
    {
      if ( (v3 & 0x80u) == 0LL )
      {
        if ( !a3
          && ((unsigned __int16)*(_DWORD *)(48 * v5 - 0x220000000000LL + 32) > 1u
           || (*(_QWORD *)(48 * v5 - 0x220000000000LL) & 1) == 0
           || (*(_DWORD *)(48 * v5 - 0x220000000000LL + 32) & 0x8000000) != 0) )
        {
          v6 = 1LL;
LABEL_13:
          PoSetHiberRange(0LL, 0x14000u, (PVOID)((v3 >> 12) & 0xFFFFFFFFFFLL), v6, 'ldpN');
        }
      }
      else
      {
        v6 = 512LL;
        v7 = 1;
        if ( a3 <= 1 )
        {
          goto LABEL_13;
        }
        do
        {
          v6 <<= 9;
          ++v7;
        }
        while ( v7 < a3 );
        if ( v6 )
        {
          goto LABEL_13;
        }
      }
    }
  }
  return 0LL;
}
