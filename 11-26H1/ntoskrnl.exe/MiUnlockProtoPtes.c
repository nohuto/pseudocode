/*
 * XREFs of MiUnlockProtoPtes
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUnlockProtoPtes(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 *i; // r11
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  signed __int64 v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rcx

  v3 = a3;
  for ( i = (unsigned __int64 *)(*(_QWORD *)a1 + 8 * a2); v3; --v3 )
  {
    v6 = *i;
    if ( (*i & 1) == 0 && qword_140E2DB00 )
    {
      if ( (v6 & 0x10) != 0 )
      {
        v6 &= ~0x10uLL;
      }
      else
      {
        v6 &= qword_140E2DB08;
      }
    }
    v7 = 48 * ((v6 >> 12) & 0xFFFFFFFFFFLL);
    if ( *(int *)(a1 + 128) >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 24);
      v9 = *(_QWORD *)(v7 - 0x220000000000LL + 40);
      v10 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v7 - 0x220000000000LL + 40),
              v8 ^ (v9 ^ v8) & 0xFFFFFF0000000000uLL,
              v9);
      if ( v9 != v10 )
      {
        do
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v7 - 0x220000000000LL + 40),
                  v8 ^ (v10 ^ v8) & 0xFFFFFF0000000000uLL,
                  v10);
        }
        while ( v11 != v10 );
      }
    }
    --*(_DWORD *)(a1 + 124);
    _InterlockedAnd64((volatile signed __int64 *)(v7 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ++i;
  }
  return 0LL;
}
