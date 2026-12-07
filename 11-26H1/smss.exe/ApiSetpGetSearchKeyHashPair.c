/*
 * XREFs of ApiSetpGetSearchKeyHashPair
 * Callers:
 *     ApiSetpSearchForSectionIndex_V7
 * Callees:
 *     <none>
 */

int *__fastcall ApiSetpGetSearchKeyHashPair(__int64 a1, _BYTE *a2, __int64 a3, char a4, int *a5, int *a6)
{
  char v6; // bp
  unsigned int v9; // edx
  int v10; // ebx
  int v11; // edi
  char v12; // r14
  unsigned int v13; // esi
  unsigned int v14; // r9d
  unsigned __int16 v15; // ax
  unsigned __int8 *v16; // r11
  unsigned int v17; // r15d
  char v18; // al
  int v19; // r14d
  int v20; // r10d
  unsigned __int8 v21; // r8
  int v22; // ebp
  int v23; // r14d
  bool v24; // cl
  unsigned __int8 v25; // r8
  int v26; // ecx
  int *result; // rax
  int v28; // ecx
  char v29; // [rsp+48h] [rbp+10h]

  v6 = *(_BYTE *)(a1 + 2);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v29 = a2[9];
  v12 = v29;
  v13 = *(unsigned __int16 *)(((v29 & 2) != 0 ? 2 : 0) + a3 + 18);
  v14 = *(unsigned __int16 *)((a4 != 0 ? 2 : 0) + a3 + 18);
  v15 = v13;
  if ( (unsigned __int16)v13 <= (unsigned __int16)v14 )
  {
    v15 = v14;
  }
  v16 = (unsigned __int8 *)(*(_QWORD *)a3 + *(unsigned __int16 *)(a3 + 16));
  v17 = v15;
  if ( (v6 & 0x10) != 0 )
  {
    v9 = 4;
    v16 += *(_BYTE *)(a3 + 10) != 0 ? 8LL : 4LL;
  }
  if ( v9 < v15 )
  {
    v18 = *(_BYTE *)(a3 + 10);
    if ( (v6 & 8) != 0 )
    {
      v22 = (unsigned __int8)a2[10];
      v23 = (unsigned __int8)a2[11];
      do
      {
        v24 = 0;
        if ( *(_WORD *)(a3 + 26) && v9 >= *(unsigned __int16 *)(a3 + 26) )
        {
          v24 = v9 <= *(unsigned __int16 *)(a3 + 28);
        }
        if ( (!*(_WORD *)(a3 + 30) || v9 < *(unsigned __int16 *)(a3 + 30) || v9 > *(unsigned __int16 *)(a3 + 32))
          && !v24 )
        {
          v25 = *v16;
          if ( *v16 >= 0x41u && v25 <= 0x5Au )
          {
            v25 += 32;
          }
          if ( v9 < v13 )
          {
            v10 = v10 * v22 + v25;
          }
          if ( v9 < v14 )
          {
            v11 = v25 + v23 * v11;
          }
        }
        v16 += (v18 != 0) + 1;
        ++v9;
      }
      while ( v9 < v17 );
    }
    else
    {
      v19 = (unsigned __int8)a2[10];
      v20 = (unsigned __int8)a2[11];
      do
      {
        v21 = *v16;
        if ( *v16 >= 0x41u && v21 <= 0x5Au )
        {
          v21 += 32;
        }
        if ( v9 < v13 )
        {
          v10 = v10 * v19 + v21;
        }
        if ( v9 < v14 )
        {
          v11 = v21 + v20 * v11;
        }
        v16 += (v18 != 0) + 1;
        ++v9;
      }
      while ( v9 < v17 );
    }
    v12 = v29;
  }
  v26 = (unsigned __int8)v10;
  if ( (v12 & 4) == 0 )
  {
    v26 = v10;
  }
  *a5 = v26;
  result = a6;
  v28 = (unsigned __int8)v11;
  if ( (v12 & 4) == 0 )
  {
    v28 = v11;
  }
  *a6 = v28;
  return result;
}
