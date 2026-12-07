/*
 * XREFs of RtlpFilterSacl
 * Callers:
 *     RtlQuerySecurityObject
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpFilterSacl(__int64 a1, __int64 a2, unsigned int *a3, __int16 a4)
{
  unsigned __int16 *v4; // rbx
  __int64 result; // rax
  __int64 v7; // r9
  int v8; // r10d
  unsigned int v9; // r11d
  unsigned __int8 *v10; // rdx
  int v11; // ecx
  bool v12; // zf
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  unsigned int v18; // r10d
  char *v19; // rsi
  char v20; // r14
  char v21; // r15
  char v22; // r12
  char v23; // r13
  __int16 v24; // dx
  __int16 v25; // r8
  int v26; // ebp
  int v27; // edx
  int v28; // r8d
  int v29; // r14d
  int v30; // r15d
  int v31; // r12d
  int v32; // r13d
  unsigned int v33; // edi
  int v34; // ecx
  bool v35; // zf
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // [rsp+20h] [rbp-48h]
  __int64 v42; // [rsp+70h] [rbp+8h]
  int v44; // [rsp+80h] [rbp+18h]

  v42 = a1;
  v4 = (unsigned __int16 *)(a1 + 8);
  result = 0LL;
  v7 = a2;
  v8 = 8;
  if ( *(_WORD *)(a1 + 4) )
  {
    v9 = 0;
    v10 = (unsigned __int8 *)(a1 + 8);
    while ( 1 )
    {
      v11 = *v10;
      if ( (unsigned __int8)v11 <= 0x10u )
      {
        goto LABEL_4;
      }
      v13 = v11 - 17;
      if ( !v13 )
      {
        v12 = (a4 & 0x10) == 0;
        goto LABEL_17;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v12 = (a4 & 0x20) == 0;
        goto LABEL_17;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        v12 = (a4 & 0x40) == 0;
        goto LABEL_17;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v12 = (a4 & 0x80) == 0;
        goto LABEL_17;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v12 = (a4 & 0x100) == 0;
        goto LABEL_17;
      }
      if ( (unsigned int)(v17 - 1) > 1 )
      {
LABEL_4:
        v12 = (a4 & 8) == 0;
      }
      else
      {
        v12 = (a4 & 0x200) == 0;
      }
LABEL_17:
      if ( !v12 )
      {
        v8 += *((unsigned __int16 *)v10 + 1);
      }
      ++v9;
      v10 += *((unsigned __int16 *)v10 + 1);
      result = *(unsigned __int16 *)(v42 + 4);
      if ( v9 >= (unsigned int)result )
      {
        v7 = a2;
        a1 = v42;
        break;
      }
    }
  }
  v18 = (v8 + 3) & 0xFFFFFFFC;
  if ( *a3 < v18 )
  {
    *a3 = v18;
    return result;
  }
  v19 = (char *)(v7 + 8);
  *(_QWORD *)v7 = *(_QWORD *)a1;
  v20 = a4;
  v21 = a4;
  *(_DWORD *)(v7 + 2) = 8;
  v22 = a4;
  v23 = a4;
  v24 = a4;
  v25 = a4;
  v26 = a4 & 8;
  v27 = v24 & 0x100;
  v28 = v25 & 0x200;
  v44 = v27;
  result = 0LL;
  v41 = v28;
  v29 = v20 & 0x10;
  v30 = v21 & 0x20;
  v31 = v22 & 0x40;
  v32 = v23 & 0x80;
  v33 = 0;
  if ( *(_WORD *)(a1 + 4) )
  {
    do
    {
      v34 = *(unsigned __int8 *)v4;
      if ( (unsigned __int8)v34 <= 0x10u )
      {
        goto LABEL_25;
      }
      v36 = v34 - 17;
      if ( !v36 )
      {
        v35 = v29 == 0;
        goto LABEL_38;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        v35 = v30 == 0;
        goto LABEL_38;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        v35 = v31 == 0;
        goto LABEL_38;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        v35 = v32 == 0;
        goto LABEL_38;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        v35 = v27 == 0;
        goto LABEL_38;
      }
      if ( (unsigned int)(v40 - 1) > 1 )
      {
LABEL_25:
        v35 = v26 == 0;
      }
      else
      {
        v35 = v28 == 0;
      }
LABEL_38:
      if ( !v35 )
      {
        memmove(v19, v4, v4[1]);
        v27 = v44;
        v28 = v41;
        ++*(_WORD *)(a2 + 4);
        *(_WORD *)(a2 + 2) += v4[1];
        v19 += v4[1];
      }
      ++v33;
      v4 = (unsigned __int16 *)((char *)v4 + v4[1]);
      result = *(unsigned __int16 *)(v42 + 4);
    }
    while ( v33 < (unsigned int)result );
  }
  return result;
}
