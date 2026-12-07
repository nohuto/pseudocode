/*
 * XREFs of inflate_fast
 * Callers:
 *     inflate
 * Callees:
 *     <none>
 */

__int64 __fastcall inflate_fast(unsigned __int8 **a1, int a2)
{
  unsigned __int8 *v2; // rbp
  unsigned __int8 *v4; // r8
  __int64 v5; // r15
  unsigned __int8 *v6; // rbx
  int v7; // ecx
  unsigned __int8 *v8; // r15
  __int64 v9; // r9
  unsigned int v10; // r13d
  unsigned int v11; // r11d
  unsigned __int8 *v12; // r12
  unsigned int v13; // r10d
  int v14; // edi
  __int64 v15; // rsi
  int v16; // edx
  int v17; // eax
  char *i; // rdx
  int v19; // ecx
  char v20; // cl
  unsigned int v21; // edi
  unsigned int v22; // edx
  int v23; // eax
  int v24; // r9d
  unsigned int v25; // r9d
  int v26; // edx
  int v27; // eax
  char *j; // rdi
  int v29; // ecx
  char v30; // dl
  int v31; // esi
  unsigned int v32; // edx
  unsigned __int8 *v33; // rdi
  int v34; // eax
  int v35; // eax
  unsigned int v36; // edi
  unsigned int v37; // edx
  unsigned __int8 *v38; // rcx
  unsigned __int8 v39; // al
  unsigned int v40; // eax
  unsigned int v41; // edx
  unsigned __int8 v42; // al
  unsigned int v43; // edx
  unsigned __int8 v44; // al
  unsigned __int8 v45; // al
  unsigned __int8 v46; // al
  unsigned __int8 *v47; // rdx
  bool v48; // cc
  unsigned __int8 *v49; // rcx
  _BYTE *v50; // rdx
  unsigned __int8 *v51; // rdi
  unsigned __int8 v52; // al
  const char *v53; // rax
  unsigned __int64 v54; // rax
  int v55; // r10d
  unsigned __int8 *v56; // rbx
  __int64 result; // rax
  __int64 v58; // [rsp+0h] [rbp-68h]
  __int64 v59; // [rsp+8h] [rbp-60h]
  unsigned __int8 *v60; // [rsp+10h] [rbp-58h]
  int v61; // [rsp+18h] [rbp-50h]
  int v62; // [rsp+70h] [rbp+8h]
  int v63; // [rsp+78h] [rbp+10h]
  int v64; // [rsp+80h] [rbp+18h]
  unsigned int v65; // [rsp+88h] [rbp+20h]

  v2 = a1[5];
  v4 = a1[2];
  v5 = (unsigned int)(*((_DWORD *)a1 + 2) - 5);
  v6 = *a1;
  v7 = *((_DWORD *)a1 + 6);
  v8 = &v6[v5];
  v9 = *((_QWORD *)v2 + 12);
  v10 = *((_DWORD *)v2 + 15);
  v11 = *((_DWORD *)v2 + 18);
  v12 = &v4[v7 - 257];
  v13 = *((_DWORD *)v2 + 19);
  v14 = (1 << *((_DWORD *)v2 + 28)) - 1;
  v62 = *((_DWORD *)v2 + 13);
  v65 = *((_DWORD *)v2 + 14);
  v60 = (unsigned __int8 *)*((_QWORD *)v2 + 8);
  v15 = *((_QWORD *)v2 + 13);
  v64 = (1 << *((_DWORD *)v2 + 29)) - 1;
  v61 = (_DWORD)v4 - (a2 - v7);
  v58 = v9;
  v59 = v15;
  v63 = v14;
  while ( 2 )
  {
    if ( v13 < 0xF )
    {
      v16 = v6[1];
      v17 = *v6;
      v6 += 2;
      v11 += (v16 << (v13 + 8)) + (v17 << v13);
      v13 += 16;
    }
    for ( i = (char *)(v9 + 4LL * (v11 & v14));
          ;
          i = (char *)(v9 + 4 * (*((unsigned __int16 *)i + 1) + (unsigned __int64)(v11 & ((1 << v20) - 1)))) )
    {
      v19 = (unsigned __int8)i[1];
      v11 >>= v19;
      v13 -= v19;
      v20 = *i;
      if ( !*i )
      {
        *v4++ = i[2];
        goto LABEL_57;
      }
      if ( (v20 & 0x10) != 0 )
      {
        break;
      }
      if ( (v20 & 0x40) != 0 )
      {
        if ( (v20 & 0x20) == 0 )
        {
          v53 = "invalid literal/length code";
          goto LABEL_65;
        }
        *((_DWORD *)v2 + 2) = 16191;
        goto LABEL_66;
      }
    }
    v21 = *((unsigned __int16 *)i + 1);
    v22 = v20 & 0xF;
    if ( (v20 & 0xF) != 0 )
    {
      if ( v13 < v22 )
      {
        v23 = *v6++ << v13;
        v11 += v23;
        v13 += 8;
      }
      v24 = v11 & ((1 << v22) - 1);
      v11 >>= v22;
      v25 = v21 + v24;
      v13 -= v22;
    }
    else
    {
      v25 = v21;
    }
    if ( v13 < 0xF )
    {
      v26 = v6[1];
      v27 = *v6;
      v6 += 2;
      v11 += (v26 << (v13 + 8)) + (v27 << v13);
      v13 += 16;
    }
    for ( j = (char *)(v15 + 4LL * (v11 & v64));
          ;
          j = (char *)(v15 + 4 * (*((unsigned __int16 *)j + 1) + (unsigned __int64)(v11 & ((1 << v30) - 1)))) )
    {
      v29 = (unsigned __int8)j[1];
      v30 = *j;
      v13 -= v29;
      v11 >>= v29;
      if ( (*j & 0x10) != 0 )
      {
        break;
      }
      if ( (v30 & 0x40) != 0 )
      {
        v53 = "invalid distance code";
        goto LABEL_65;
      }
    }
    v31 = *((unsigned __int16 *)j + 1);
    v32 = v30 & 0xF;
    if ( v13 < v32 )
    {
      v33 = v6;
      v11 += *v6++ << v13;
      if ( v13 + 8 >= v32 )
      {
        v13 += 8;
      }
      else
      {
        v34 = *v6;
        v6 = v33 + 2;
        v11 += v34 << (v13 + 8);
        v13 += 16;
      }
    }
    v35 = (_DWORD)v4 - v61;
    v13 -= v32;
    v36 = v31 + (v11 & ((1 << v32) - 1));
    v11 >>= v32;
    if ( v36 <= (int)v4 - v61 )
    {
      v49 = &v4[-v36];
      do
      {
        v50 = v4 + 1;
        *v4 = *v49;
        v51 = v49;
        v4 += 3;
        *v50 = v49[1];
        v25 -= 3;
        v52 = v49[2];
        v49 += 3;
        v50[1] = v52;
      }
      while ( v25 > 2 );
      if ( v25 )
      {
        v48 = v25 == 1;
        v15 = v59;
        v9 = v58;
        *v4 = *v49;
        v4 = v50 + 3;
        if ( !v48 )
        {
          *v4 = v51[4];
          v4 = v50 + 4;
        }
        goto LABEL_56;
      }
LABEL_55:
      v15 = v59;
      v9 = v58;
LABEL_56:
      v14 = v63;
      goto LABEL_57;
    }
    v37 = v36 - v35;
    if ( v36 - v35 <= v65 || !*((_DWORD *)v2 + 2264) )
    {
      if ( v10 )
      {
        v40 = v10 - v37;
        if ( v10 >= v37 )
        {
          v38 = &v60[v40];
          if ( v37 >= v25 )
          {
            goto LABEL_45;
          }
          v25 -= v37;
          do
          {
            v45 = *v38++;
            *v4++ = v45;
            --v37;
          }
          while ( v37 );
        }
        else
        {
          v41 = v37 - v10;
          v38 = &v60[v40 + v62];
          if ( v41 >= v25 )
          {
            goto LABEL_45;
          }
          v25 -= v41;
          do
          {
            v42 = *v38++;
            *v4++ = v42;
            --v41;
          }
          while ( v41 );
          v38 = v60;
          if ( v10 >= v25 )
          {
            goto LABEL_45;
          }
          v43 = v10;
          v25 -= v10;
          do
          {
            v44 = *v38++;
            *v4++ = v44;
            --v43;
          }
          while ( v43 );
        }
LABEL_43:
        v38 = &v4[-v36];
      }
      else
      {
        v38 = &v60[v62 - v37];
        if ( v37 < v25 )
        {
          v25 -= v37;
          do
          {
            v39 = *v38++;
            *v4++ = v39;
            --v37;
          }
          while ( v37 );
          goto LABEL_43;
        }
      }
LABEL_45:
      while ( v25 > 2 )
      {
        *v4 = *v38;
        v4[1] = v38[1];
        v46 = v38[2];
        v38 += 3;
        v4[2] = v46;
        v4 += 3;
        v25 -= 3;
      }
      if ( v25 )
      {
        v47 = v4;
        v15 = v59;
        v14 = v63;
        *v4++ = *v38;
        v48 = v25 <= 1;
        v9 = v58;
        if ( !v48 )
        {
          *v4 = v38[1];
          v4 = v47 + 2;
        }
LABEL_57:
        if ( v6 >= v8 || v4 >= v12 )
        {
          goto LABEL_66;
        }
        continue;
      }
      goto LABEL_55;
    }
    break;
  }
  v53 = "invalid distance too far back";
LABEL_65:
  a1[4] = (unsigned __int8 *)v53;
  *((_DWORD *)v2 + 2) = 16209;
LABEL_66:
  v54 = (unsigned __int64)v13 >> 3;
  v55 = v13 & 7;
  v56 = &v6[-v54];
  a1[2] = v4;
  *a1 = v56;
  *((_DWORD *)a1 + 2) = (_DWORD)v8 - (_DWORD)v56 + 5;
  *((_DWORD *)a1 + 6) = (_DWORD)v12 - (_DWORD)v4 + 257;
  *((_DWORD *)v2 + 19) = v55;
  result = v11 & ((1 << v55) - 1);
  *((_DWORD *)v2 + 18) = result;
  return result;
}
