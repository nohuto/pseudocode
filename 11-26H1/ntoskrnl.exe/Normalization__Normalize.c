/*
 * XREFs of Normalization__Normalize
 * Callers:
 *     RtlpNormalizeStringWorker
 * Callees:
 *     memset_0
 *     Normalization__GuessCharCountBySize
 *     Normalization__NormalizeCharacter
 *     NormBuffer__Append
 */

__int64 __fastcall Normalization__Normalize(__int64 a1, unsigned __int16 *a2, int a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v7; // r15
  unsigned int v10; // r10d
  int v11; // eax
  unsigned __int8 v12; // r8
  __int64 v13; // rax
  int v14; // r11d
  __int64 v15; // rbx
  int v16; // ecx
  unsigned int v17; // r9d
  int v18; // r10d
  int v19; // r11d
  int v20; // eax
  unsigned __int16 *v22; // [rsp+20h] [rbp-69h] BYREF
  unsigned __int16 *v23; // [rsp+28h] [rbp-61h]
  unsigned __int16 *v24; // [rsp+30h] [rbp-59h]
  __int64 v25; // [rsp+38h] [rbp-51h]
  __int64 v26; // [rsp+40h] [rbp-49h]
  __int64 v27; // [rsp+48h] [rbp-41h]
  int v28; // [rsp+50h] [rbp-39h]
  int v29; // [rsp+54h] [rbp-35h]
  int v30; // [rsp+58h] [rbp-31h]
  __int64 v31; // [rsp+60h] [rbp-29h]
  __int16 v32; // [rsp+68h] [rbp-21h]
  __int64 v33; // [rsp+70h] [rbp-19h]
  int v34; // [rsp+78h] [rbp-11h]
  __int16 v35; // [rsp+7Ch] [rbp-Dh]
  __int64 v36; // [rsp+90h] [rbp+7h]

  v7 = a3;
  memset_0(&v22, 0, 0x78uLL);
  if ( !a2 || !a4 || !a6 )
  {
    return 3221225485LL;
  }
  v23 = &a2[v7];
  v10 = 0;
  v28 = a5;
  v22 = a2;
  v29 = v7;
  v25 = a4;
  v31 = a4 - 2;
  v26 = a4 + 2LL * a5;
  v27 = a4;
  v24 = a2;
  v30 = 0;
  v32 = 0;
  v33 = a4;
  v34 = 0;
  v35 = 0;
  v36 = a1;
  *a6 = 0;
  while ( 1 )
  {
    if ( a2 == v23 )
    {
      if ( v10 )
      {
LABEL_17:
        if ( v10 == -1073741789 )
        {
          goto LABEL_18;
        }
        LODWORD(v13) = a2 - v22 - 1;
      }
      else
      {
        v13 = (v27 - v25) >> 1;
      }
      v17 = v10;
      goto LABEL_25;
    }
    if ( v10 )
    {
      goto LABEL_17;
    }
    v11 = *a2;
    v24 = a2 + 1;
    if ( v11 >= *(_DWORD *)(a1 + 28) )
    {
      v12 = *(_BYTE *)(((unsigned __int64)(unsigned int)v11 >> 7) + *(_QWORD *)(a1 + 32));
      if ( v12 )
      {
        if ( v12 != 0xFB || !*(_BYTE *)(a1 + 113) )
        {
          v10 = Normalization__NormalizeCharacter(a1, v11, v12, (__int64)&v22);
          goto LABEL_12;
        }
      }
    }
    if ( !NormBuffer__Append((__int64)&v22, v11) )
    {
      break;
    }
LABEL_12:
    a2 = v24;
  }
  a2 = v24;
LABEL_18:
  v14 = v23 - a2 + 1;
  v15 = a2 - v22;
  if ( !(_DWORD)v15 )
  {
    LODWORD(v15) = 1;
  }
  v16 = Normalization__GuessCharCountBySize(a1, v14);
  v20 = v19 * v18 / (int)v15;
  if ( v20 <= v16 )
  {
    v20 = v16;
  }
  LODWORD(v13) = v18 + (v20 >> 3) + v20;
LABEL_25:
  *a6 = v13;
  return v17;
}
