/*
 * XREFs of SddlFilterSacl
 * Callers:
 *     LocalConvertSDToStringSD_Rev1
 * Callees:
 *     memmove
 */

__int64 __fastcall SddlFilterSacl(__int64 a1, __int64 a2, unsigned int *a3, __int16 a4)
{
  unsigned int v4; // r11d
  unsigned __int16 *v5; // rbx
  __int64 result; // rax
  __int64 v8; // r9
  int v9; // r10d
  unsigned int v10; // r10d
  char v11; // r14
  char v12; // r15
  char v13; // r12
  char v14; // r13
  int v15; // edx
  int v16; // ebp
  int v17; // r14d
  char *v18; // rsi
  int v19; // r15d
  int v20; // r12d
  int v21; // r13d
  unsigned int v22; // edi
  int v23; // ecx
  int v24; // ecx
  bool v25; // zf
  unsigned int v26; // edi
  unsigned __int8 *v27; // rdx
  int v28; // ecx
  int v29; // ecx
  bool v30; // zf
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // [rsp+60h] [rbp+8h]
  int v41; // [rsp+70h] [rbp+18h]

  v39 = a1;
  v4 = *(unsigned __int16 *)(a1 + 4);
  v5 = (unsigned __int16 *)(a1 + 8);
  result = 0LL;
  v8 = a2;
  v9 = 8;
  if ( (_WORD)v4 )
  {
    v26 = 0;
    v27 = (unsigned __int8 *)(a1 + 8);
    while ( 1 )
    {
      v28 = *v27;
      if ( (unsigned __int8)v28 > 0xFu )
      {
        v29 = v28 - 16;
        if ( v29 )
        {
          v31 = v29 - 1;
          if ( !v31 )
          {
            v30 = (a4 & 0x10) == 0;
            goto LABEL_17;
          }
          v33 = v31 - 1;
          if ( !v33 )
          {
            v30 = (a4 & 0x20) == 0;
            goto LABEL_17;
          }
          v34 = v33 - 1;
          if ( !v34 )
          {
            v30 = (a4 & 0x40) == 0;
            goto LABEL_17;
          }
          v35 = v34 - 1;
          if ( !v35 )
          {
            v30 = (a4 & 0x80) == 0;
            goto LABEL_17;
          }
          if ( v35 == 1 )
          {
            v30 = (a4 & 0x100) == 0;
            goto LABEL_17;
          }
        }
      }
      v30 = (a4 & 8) == 0;
LABEL_17:
      if ( !v30 )
      {
        v9 += *((unsigned __int16 *)v27 + 1);
      }
      result = *((unsigned __int16 *)v27 + 1);
      ++v26;
      v27 += result;
      if ( v26 >= v4 )
      {
        v8 = a2;
        a1 = v39;
        break;
      }
    }
  }
  v10 = (v9 + 3) & 0xFFFFFFFC;
  if ( *a3 < v10 )
  {
    *a3 = v10;
    return result;
  }
  v11 = a4;
  *(_QWORD *)v8 = *(_QWORD *)a1;
  v12 = a4;
  v13 = a4;
  *(_DWORD *)(v8 + 2) = 8;
  v14 = a4;
  v15 = a4 & 0x100;
  v16 = a4 & 8;
  result = 0LL;
  v41 = v15;
  v17 = v11 & 0x10;
  v18 = (char *)(v8 + 8);
  v19 = v12 & 0x20;
  v20 = v13 & 0x40;
  v21 = v14 & 0x80;
  v22 = 0;
  if ( *(_WORD *)(a1 + 4) )
  {
    do
    {
      v23 = *(unsigned __int8 *)v5;
      if ( (unsigned __int8)v23 > 0xFu )
      {
        v24 = v23 - 16;
        if ( v24 )
        {
          v32 = v24 - 1;
          if ( !v32 )
          {
            v25 = v17 == 0;
            goto LABEL_9;
          }
          v36 = v32 - 1;
          if ( !v36 )
          {
            v25 = v19 == 0;
            goto LABEL_9;
          }
          v37 = v36 - 1;
          if ( !v37 )
          {
            v25 = v20 == 0;
            goto LABEL_9;
          }
          v38 = v37 - 1;
          if ( !v38 )
          {
            v25 = v21 == 0;
            goto LABEL_9;
          }
          if ( v38 == 1 )
          {
            v25 = v15 == 0;
            goto LABEL_9;
          }
        }
      }
      v25 = v16 == 0;
LABEL_9:
      if ( !v25 )
      {
        memmove(v18, v5, v5[1]);
        v15 = v41;
        ++*(_WORD *)(a2 + 4);
        *(_WORD *)(a2 + 2) += v5[1];
        v18 += v5[1];
      }
      ++v22;
      v5 = (unsigned __int16 *)((char *)v5 + v5[1]);
      result = *(unsigned __int16 *)(v39 + 4);
    }
    while ( v22 < (unsigned int)result );
  }
  return result;
}
