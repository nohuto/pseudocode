/*
 * XREFs of ?vSrcAlphaCopyS4D32@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall vSrcAlphaCopyS4D32(
        const unsigned __int8 *a1,
        int a2,
        int a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int v8; // r11d
  unsigned __int8 *v9; // r10
  const unsigned __int8 *v10; // rsi
  __int64 v11; // rbx
  const unsigned __int8 *v12; // r8
  unsigned __int8 *v13; // rcx
  __int64 v14; // r9
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax

  v8 = a8;
  v9 = &a4[4 * a5];
  v10 = &a1[a2 / 2];
  if ( a8 )
  {
    v11 = a3;
    do
    {
      v12 = v10;
      v13 = v9;
      if ( ((a5 + 1) & 0xFFFFFFFE) != a5 )
      {
        if ( (*v10 & 0xF) != 0 )
        {
          *(_DWORD *)v9 = dword_1403684E0[*v10 & 0xF];
        }
        v12 = v10 + 1;
        v13 = v9 + 4;
      }
      if ( (int)((a6 & 0xFFFFFFFE) - ((a5 + 1) & 0xFFFFFFFE)) / 2 > 0 )
      {
        v14 = (unsigned int)((int)((a6 & 0xFFFFFFFE) - ((a5 + 1) & 0xFFFFFFFE)) / 2);
        do
        {
          v15 = *v12;
          if ( (v15 & 0xF0) != 0 )
          {
            *(_DWORD *)v13 = dword_1403684E0[v15 >> 4];
          }
          if ( (v15 & 0xF) != 0 )
          {
            *((_DWORD *)v13 + 1) = dword_1403684E0[v15 & 0xF];
          }
          v13 += 8;
          ++v12;
          --v14;
        }
        while ( v14 );
      }
      if ( a6 != (a6 & 0xFFFFFFFE) )
      {
        v16 = *v12;
        if ( (v16 & 0xF0) != 0 )
        {
          *(_DWORD *)v13 = dword_1403684E0[v16 >> 4];
        }
      }
      v10 += v11;
      v9 += a7;
      --v8;
    }
    while ( v8 );
  }
}
