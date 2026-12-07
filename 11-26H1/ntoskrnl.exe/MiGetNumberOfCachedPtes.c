/*
 * XREFs of MiGetNumberOfCachedPtes
 * Callers:
 *     MiPteBinsNeedTrimming
 *     MmGetNumberOfFreeSystemPtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNumberOfCachedPtes(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r9
  int v3; // r8d
  int v4; // eax
  int i; // r10d
  unsigned int v6; // ecx
  __int64 *v7; // r11
  __int64 v8; // rax
  __int64 v9; // rdx

  v1 = *(_QWORD *)(a1 + 80);
  v2 = 0LL;
  if ( (__int64 *)a1 == &qword_140E369E8 )
  {
    v3 = 3;
  }
  else
  {
    v3 = 2;
    if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
    {
      v4 = 1;
      if ( (_UNKNOWN *)a1 == &unk_140E34E00 )
      {
        v4 = 2;
      }
      v3 = v4;
    }
  }
  for ( i = 0; i < v3; ++i )
  {
    v6 = 0;
    if ( KeNumberNodes )
    {
      v7 = (__int64 *)(v1 + 64);
      do
      {
        v8 = *v7;
        v7 += 9;
        v9 = v8 + v2;
        if ( v8 <= 0 )
        {
          v9 = v2;
        }
        v1 += 72LL;
        ++v6;
        v2 = v9;
      }
      while ( v6 < (unsigned __int16)KeNumberNodes );
    }
  }
  return v2;
}
