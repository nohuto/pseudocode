/*
 * XREFs of ApiSetpGetSearchKeyHashPair
 * Callers:
 *     ApiSetpInsertHashEntry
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
  char v12; // r15
  unsigned int v13; // esi
  unsigned int v14; // r9d
  unsigned __int16 v15; // ax
  unsigned __int8 *v16; // r11
  unsigned int v17; // r12d
  char v18; // al
  unsigned __int8 v19; // r8
  unsigned int v20; // ebp
  unsigned int v21; // r14d
  bool v22; // cl
  unsigned __int8 v23; // r8
  int v24; // ecx
  int *result; // rax
  int v26; // ecx
  unsigned __int8 v27; // [rsp+48h] [rbp+8h]
  char v28; // [rsp+50h] [rbp+10h]
  unsigned __int8 v29; // [rsp+60h] [rbp+20h]

  v6 = *(_BYTE *)(a1 + 2);
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v28 = a2[9];
  v12 = v28;
  v13 = *(unsigned __int16 *)(((v28 & 2) != 0 ? 2 : 0) + a3 + 18);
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
    v29 = a2[10];
    v27 = a2[11];
    v18 = *(_BYTE *)(a3 + 10);
    if ( (v6 & 8) != 0 )
    {
      v20 = *(unsigned __int16 *)(a3 + 26);
      v21 = *(unsigned __int16 *)(a3 + 30);
      do
      {
        v22 = 0;
        if ( (_WORD)v20 && v9 >= v20 )
        {
          v22 = v9 <= *(unsigned __int16 *)(a3 + 28);
        }
        if ( (!(_WORD)v21 || v9 < v21 || v9 > *(unsigned __int16 *)(a3 + 32)) && !v22 )
        {
          v23 = *v16;
          if ( *v16 >= 0x41u && v23 <= 0x5Au )
          {
            v23 += 32;
          }
          if ( v9 < v13 )
          {
            v10 = v10 * v29 + v23;
          }
          if ( v9 < v14 )
          {
            v11 = v23 + v27 * v11;
          }
        }
        v16 += (v18 != 0) + 1;
        ++v9;
      }
      while ( v9 < v17 );
    }
    else
    {
      do
      {
        v19 = *v16;
        if ( *v16 >= 0x41u && v19 <= 0x5Au )
        {
          v19 += 32;
        }
        if ( v9 < v13 )
        {
          v10 = v10 * v29 + v19;
        }
        if ( v9 < v14 )
        {
          v11 = v19 + v27 * v11;
        }
        v16 += (v18 != 0) + 1;
        ++v9;
      }
      while ( v9 < v17 );
    }
    v12 = v28;
  }
  v24 = (unsigned __int8)v10;
  if ( (v12 & 4) == 0 )
  {
    v24 = v10;
  }
  *a5 = v24;
  result = a6;
  v26 = (unsigned __int8)v11;
  if ( (v12 & 4) == 0 )
  {
    v26 = v11;
  }
  *a6 = v26;
  return result;
}
