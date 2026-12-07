/*
 * XREFs of RaspAntiAlias
 * Callers:
 *     BgpRasPrintGlyph
 * Callees:
 *     BgpGxBlendColor
 *     BgpGxFillRectangle
 */

unsigned __int64 __fastcall RaspAntiAlias(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned int *a5)
{
  __int64 v5; // rdi
  unsigned int v7; // r12d
  unsigned int v10; // ebx
  unsigned __int64 result; // rax
  unsigned int v12; // r13d
  _BYTE *v13; // r14
  int *v14; // rdi
  int v15; // r10d
  unsigned int v16; // r9d
  unsigned int v17; // r11d
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  __int64 v21; // [rsp+60h] [rbp+8h]

  v5 = a2;
  v21 = *(_QWORD *)(a1 + 24);
  v7 = a4 * a3;
  v10 = 0;
  for ( result = BgpGxFillRectangle(a2, *a5); v10 < *(_DWORD *)v5; ++v10 )
  {
    result = *(_DWORD *)(a1 + 4) / a4;
    v12 = 0;
    v13 = (_BYTE *)(*(_QWORD *)(v5 + 24) + 4 * *(_DWORD *)(v5 + 4) * v10);
    if ( (_DWORD)result )
    {
      v14 = (int *)a5;
      do
      {
        v15 = 0;
        v16 = 0;
        if ( a4 )
        {
          do
          {
            if ( a3 )
            {
              v17 = 0;
              do
              {
                v19 = v15 + 1;
                v18 = a3 * v12 + *(_DWORD *)(a1 + 4) * (v16 + a4 * v10);
                if ( ((unsigned __int8)(128 >> ((v18 + v17) & 7)) & *(_BYTE *)(v21 + ((unsigned __int64)(v18 + v17) >> 3))) == 0 )
                {
                  v19 = v15;
                }
                ++v17;
                v15 = v19;
              }
              while ( v17 < a3 );
            }
            ++v16;
          }
          while ( v16 < a4 );
          v14 = (int *)a5;
        }
        v20 = BgpGxBlendColor(*v14, v14[1], 255 * v15 / v7);
        *v13 = v20;
        v13[2] = BYTE2(v20);
        ++v12;
        v13[3] = -1;
        v13[1] = BYTE1(v20);
        v13 += 4;
        result = *(_DWORD *)(a1 + 4) / a4;
      }
      while ( v12 < (unsigned int)result );
      v5 = a2;
    }
  }
  return result;
}
