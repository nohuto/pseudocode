/*
 * XREFs of Normalization__Normalize
 * Callers:
 *     RtlNormalizeString
 * Callees:
 *     Normalization__GuessCharCountBySize
 *     Normalization__NormalizeCharacter
 */

__int64 __fastcall Normalization__Normalize(__int64 a1, unsigned __int16 *a2, int a3, _WORD *a4, int a5, _DWORD *a6)
{
  _WORD *v6; // r11
  unsigned __int16 *v7; // r10
  unsigned int v9; // ebx
  unsigned __int64 v10; // r9
  int v11; // ecx
  int v12; // r11d
  int v13; // r9d
  int v14; // r10d
  int v15; // eax
  __int64 v16; // r11
  unsigned __int8 v18; // r8
  unsigned int v19; // eax
  unsigned __int16 *v20; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int16 *v21; // [rsp+28h] [rbp-41h]
  unsigned __int16 *v22; // [rsp+30h] [rbp-39h]
  _WORD *v23; // [rsp+38h] [rbp-31h]
  unsigned __int64 v24; // [rsp+40h] [rbp-29h]
  _WORD *v25; // [rsp+48h] [rbp-21h]
  int v26; // [rsp+50h] [rbp-19h]
  int v27; // [rsp+54h] [rbp-15h]
  int v28; // [rsp+58h] [rbp-11h]
  int v29; // [rsp+5Ch] [rbp-Dh]
  _WORD *v30; // [rsp+60h] [rbp-9h]
  __int16 v31; // [rsp+68h] [rbp-1h]
  int v32; // [rsp+6Ah] [rbp+1h]
  __int16 v33; // [rsp+6Eh] [rbp+5h]
  _WORD *v34; // [rsp+70h] [rbp+7h]
  int v35; // [rsp+78h] [rbp+Fh]
  __int16 v36; // [rsp+7Ch] [rbp+13h]
  __int128 v37; // [rsp+7Eh] [rbp+15h]
  __int16 v38; // [rsp+8Eh] [rbp+25h]
  __int64 v39; // [rsp+90h] [rbp+27h]

  v29 = 0;
  v6 = a4;
  v32 = 0;
  v7 = a2;
  v33 = 0;
  v38 = 0;
  v37 = 0LL;
  if ( !a2 || !a4 || !a6 )
  {
    return 3221225485LL;
  }
  v9 = 0;
  v20 = a2;
  v27 = a3;
  v21 = &a2[a3];
  v26 = a5;
  v23 = a4;
  v25 = a4;
  v24 = (unsigned __int64)&a4[a5];
  v30 = a4 - 1;
  v22 = a2;
  v28 = 0;
  v31 = 0;
  v34 = a4;
  v35 = 0;
  v36 = 0;
  v39 = a1;
  *a6 = 0;
  while ( v7 != v21 )
  {
    if ( v9 )
    {
      goto LABEL_23;
    }
    v10 = *v7++;
    v22 = v7;
    if ( (int)v10 < *(_DWORD *)(a1 + 28)
      || (v18 = *(_BYTE *)((v10 >> 7) + *(_QWORD *)(a1 + 32))) == 0
      || v18 == 0xFB && *(_BYTE *)(a1 + 113) )
    {
      if ( (unsigned __int64)v6 >= v24 )
      {
        v9 = -1073741789;
        goto LABEL_11;
      }
      *v6 = v10;
      v7 = v22;
      v6 = ++v25;
    }
    else
    {
      v19 = Normalization__NormalizeCharacter(a1, v10, v18, (__int64)&v20);
      v6 = v25;
      v9 = v19;
      v7 = v22;
    }
  }
  if ( !v9 )
  {
    v16 = v6 - v23;
    goto LABEL_16;
  }
LABEL_23:
  if ( v9 != -1073741789 )
  {
    LODWORD(v16) = v7 - v20 - 1;
    goto LABEL_16;
  }
LABEL_11:
  v11 = Normalization__GuessCharCountBySize(a1, (unsigned int)(v21 - v7) + 1);
  v15 = v13 * v12 / v14;
  if ( v15 <= v11 )
  {
    v15 = v11;
  }
  LODWORD(v16) = v15 + (v15 >> 3) + v12;
LABEL_16:
  *a6 = v16;
  return v9;
}
