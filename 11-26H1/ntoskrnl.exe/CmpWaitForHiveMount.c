/*
 * XREFs of CmpWaitForHiveMount
 * Callers:
 *     CmpDoParseKey
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     CmpHashUnicodeComponent
 *     KeSetEvent
 */

char __fastcall CmpWaitForHiveMount(__m128i *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __m128i v4; // xmm0
  __int16 v6; // cx
  _WORD *v7; // r8
  __int16 v8; // ax
  unsigned __int16 v9; // dx
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int16 i; // dx
  __int64 v13; // rdi
  char v14; // cl
  __m128i v16; // [rsp+20h] [rbp-38h] BYREF

  v4 = *a1;
  v6 = _mm_cvtsi128_si32(*a1);
  v16 = v4;
  if ( !v6 )
  {
    goto LABEL_18;
  }
  v7 = (_WORD *)v16.m128i_i64[1];
  v8 = v16.m128i_i16[1];
  do
  {
    if ( *v7 != 92 )
    {
      break;
    }
    ++v7;
    v8 -= 2;
    v6 -= 2;
  }
  while ( v6 );
  v16.m128i_i64[1] = (__int64)v7;
  v16.m128i_i16[1] = v8;
  if ( v6 )
  {
    v9 = 0;
    v10 = 1;
    do
    {
      if ( v7[v9] == 92 )
      {
        break;
      }
      ++v9;
      v6 -= 2;
    }
    while ( v6 );
    v16.m128i_i16[0] = 2 * v9;
    v11 = CmpHashUnicodeComponent((unsigned __int16 *)&v16);
    for ( i = 0; ; ++i )
    {
      if ( i >= 8u )
      {
        _interlockedbittestandset(dword_140E09EC0, 2u);
        return 0;
      }
      v13 = 3LL * i;
      if ( dword_140E09EBC[6 * i] == v11 )
      {
        break;
      }
    }
    _mm_lfence();
    _interlockedbittestandset(&dword_140E09EC0[6 * i], 3u);
    _InterlockedAdd(&dword_140E09EC4[6 * i], 1u);
    KeSetEvent((PRKEVENT)((char *)&unk_140E09930 + 184 * (unsigned int)dword_140E09EB8[6 * i]), 0, 0);
    if ( *((_DWORD *)&unk_140E09964 + 46 * (unsigned int)dword_140E09EB8[2 * v13]) )
    {
      v14 = 0;
    }
    else
    {
      v14 = 1;
      *a4 = dword_140E09EB8[2 * v13];
      v10 = 5;
    }
    _interlockedbittestandset(&dword_140E09EC0[2 * v13], v10);
    return v14;
  }
  else
  {
LABEL_18:
    _interlockedbittestandset(dword_140E09EC0, 0);
    return 0;
  }
}
