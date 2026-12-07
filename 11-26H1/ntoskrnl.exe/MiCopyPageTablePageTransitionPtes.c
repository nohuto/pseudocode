/*
 * XREFs of MiCopyPageTablePageTransitionPtes
 * Callers:
 *     MiReplacePageTablePage
 * Callees:
 *     MiReadPteShadow
 *     MiSetPfnContainingFrame
 */

void __fastcall MiCopyPageTablePageTransitionPtes(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbp
  __int64 *v4; // rbx
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 PteShadow; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rsi

  if ( *(_DWORD *)(a1 + 8) )
  {
    v3 = *(_QWORD *)(a1 + 24);
    v4 = (__int64 *)a2[1];
    v5 = a2[4];
    v6 = a2[3];
    do
    {
      PteShadow = *v4;
      if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v4, *v4);
      }
      if ( (PteShadow & 1) == 0 && (PteShadow & 0xC00) == 0x800 )
      {
        if ( !qword_140E2DB00 || (PteShadow & 0x10) != 0 )
        {
          v8 = PteShadow;
        }
        else
        {
          v8 = PteShadow & qword_140E2DB08;
        }
        v9 = 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        if ( (*(_QWORD *)(v9 + 40) & 0xFFFFFFFFFFLL) == v3 && v3 == v6 )
        {
          MiSetPfnContainingFrame(v9, v5);
        }
        --*(_DWORD *)(a1 + 8);
        _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      ++v4;
    }
    while ( *(_DWORD *)(a1 + 8) );
  }
}
