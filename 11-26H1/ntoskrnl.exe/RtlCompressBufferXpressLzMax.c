/*
 * XREFs of RtlCompressBufferXpressLzMax
 * Callers:
 *     RtlCompressBufferProgress
 *     RtlCompressBufferXpressLz
 * Callees:
 *     memset_0
 *     RtlpMakeXpressCallback
 */

__int64 __fastcall RtlCompressBufferXpressLzMax(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        char *a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9)
{
  unsigned __int8 *v11; // r12
  unsigned __int64 v13; // rbp
  char *v14; // r15
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rdx
  unsigned int v17; // ecx
  char *v18; // r11
  _BYTE *v19; // rdi
  _BYTE *v20; // rbx
  int v21; // esi
  __int16 v22; // r10
  unsigned __int8 *v23; // r9
  unsigned __int64 v24; // r13
  _BYTE *v25; // rax
  __int64 v26; // r10
  unsigned __int8 *v27; // r8
  __int64 v28; // rcx
  _BYTE *v29; // r11
  __int16 v30; // cx
  int v31; // r12d
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // r13
  __int16 v34; // r8
  _BYTE *v35; // rcx
  int v36; // eax
  unsigned __int64 v37; // rcx
  char *v38; // rax
  _BYTE *v39; // r15
  _BYTE *v40; // rbx
  _BYTE *v41; // rax
  int v42; // ecx
  int v43; // r8d
  int v44; // r10d
  __int64 v45; // rax
  __int64 v46; // r8
  unsigned __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r8
  int v50; // eax
  int *v51; // rdx
  int v52; // r9d
  int *v53; // rdx
  int *v54; // rdx
  _BYTE *v55; // rcx
  _BYTE *v56; // rdx
  unsigned __int64 v57; // rax
  _BYTE *v58; // r8
  char v59; // r8
  _WORD *v60; // rdx
  unsigned int v61; // edi
  unsigned __int64 v62; // [rsp+20h] [rbp-98h]
  __int64 v63; // [rsp+28h] [rbp-90h]
  int *v64; // [rsp+30h] [rbp-88h]
  char *v65; // [rsp+38h] [rbp-80h]
  unsigned __int64 XpressCallback; // [rsp+40h] [rbp-78h]
  unsigned __int64 v67; // [rsp+48h] [rbp-70h]
  unsigned __int8 *v68; // [rsp+58h] [rbp-60h]
  __int16 v69; // [rsp+60h] [rbp-58h]
  _QWORD v70[2]; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v71; // [rsp+78h] [rbp-40h]
  int v72; // [rsp+7Ch] [rbp-3Ch]
  __int16 v73; // [rsp+C0h] [rbp+8h]
  int v74; // [rsp+D0h] [rbp+18h]

  v74 = a3;
  v73 = a1;
  v72 = 0;
  v11 = (unsigned __int8 *)a1;
  if ( a4 < 0x40 || a2 < 8 )
  {
    return 3221225507LL;
  }
  if ( a1 <= 0x2001 )
  {
    return 3221225659LL;
  }
  v13 = a1 + a2;
  v14 = a6;
  v63 = 0LL;
  v15 = a3 + a4;
  memset_0(a6, 0, 0x40000uLL);
  v16 = v13 - 5;
  v65 = 0LL;
  if ( !a7 || (v17 = a9, a9 > a2) )
  {
    v17 = a2;
    a9 = a2;
  }
  v70[0] = a7;
  v18 = a6 + 0x40000;
  v19 = (_BYTE *)(a3 + 5);
  v70[1] = a8;
  v20 = v11 + 1;
  v21 = 2;
  *(_BYTE *)(a3 + 4) = *v11;
  v22 = 0;
  v71 = v17;
  v23 = v11;
  v68 = v11;
  v64 = (int *)a3;
  while ( 2 )
  {
    v24 = (unsigned __int64)(v23 + 0x2000);
    if ( (unsigned __int64)(v23 + 0x2000) > v16 )
    {
      v24 = v16;
    }
    v25 = &v20[v17];
    v67 = v24;
    if ( v24 < (unsigned __int64)v25 )
    {
      v25 = (_BYTE *)v24;
    }
    v26 = v22 & 0x3FFF;
    XpressCallback = (unsigned __int64)v25;
    v69 = v26;
    if ( (unsigned __int64)v23 < v24 )
    {
      do
      {
        v27 = v23 + 1;
        v28 = (unsigned __int16)(XpressHashFunction[*v23] ^ XpressHashFunction[v23[1] + 256] ^ XpressHashFunction[v23[2] + 512]);
        *(_QWORD *)&v18[8 * v26++] = *(_QWORD *)&v14[8 * v28];
        *(_QWORD *)&v14[8 * v28] = v23;
        v23 = v27;
      }
      while ( (unsigned __int64)v27 < v24 );
      v69 = v26;
      v68 = v27;
      goto LABEL_23;
    }
    while ( 1 )
    {
      if ( v20 < v25 )
      {
        goto LABEL_16;
      }
      if ( (unsigned __int64)v20 >= v24 )
      {
        break;
      }
      XpressCallback = RtlpMakeXpressCallback((__int64)v70, v24, (__int64)v20);
LABEL_16:
      v29 = v20 - 0x2000;
      v30 = (_WORD)v20 - (_WORD)v11;
      v31 = *(_DWORD *)v20;
      v32 = *(_QWORD *)&v14[8 * (v30 & 0x3FFF) + 0x40000];
      if ( v32 < (unsigned __int64)(v20 - 0x2000) )
      {
        goto LABEL_21;
      }
      v62 = 0LL;
      v33 = 3LL;
      if ( v31 != *(_DWORD *)v32 )
      {
        v34 = v73;
        if ( ((v31 ^ *(_DWORD *)v32) & 0xFFFFFF) == 0 )
        {
          goto LABEL_79;
        }
        v32 = *(_QWORD *)&v14[8 * (((_WORD)v32 - v73) & 0x3FFF) + 0x40000];
        if ( v32 < (unsigned __int64)v29 )
        {
          goto LABEL_20;
        }
        v62 = 0LL;
        if ( v31 != *(_DWORD *)v32 )
        {
          if ( ((v31 ^ *(_DWORD *)v32) & 0xFFFFFF) == 0 )
          {
            goto LABEL_79;
          }
          v32 = *(_QWORD *)&v14[8 * (((_WORD)v32 - v73) & 0x3FFF) + 0x40000];
          if ( v32 < (unsigned __int64)v29 )
          {
            goto LABEL_20;
          }
          v62 = 0LL;
          if ( v31 != *(_DWORD *)v32 )
          {
            if ( ((v31 ^ *(_DWORD *)v32) & 0xFFFFFF) == 0 )
            {
LABEL_79:
              v33 = 3LL;
              v37 = 0LL;
              v63 = (__int64)&v20[-v32];
              v38 = a6 + 0x40000;
              v62 = 0LL;
              goto LABEL_27;
            }
LABEL_20:
            v24 = v67;
LABEL_21:
            ++v20;
            *v19 = v31;
            v35 = v19 + 1;
            v36 = 2 * v21;
            ++v19;
            if ( v21 > 0 )
            {
              v21 *= 2;
LABEL_23:
              v25 = (_BYTE *)XpressCallback;
              LOWORD(v11) = v73;
              continue;
            }
            v53 = v64;
            v19 = v35 + 4;
            v21 = 1;
            v64 = (int *)v35;
            *v53 = v36;
            v54 = (int *)v35;
            if ( (unsigned __int64)(v35 + 4) < v15 - 41 )
            {
              goto LABEL_23;
            }
            goto LABEL_62;
          }
        }
      }
LABEL_29:
      v39 = v20;
      v40 = v20 + 4;
      for ( v32 += 4LL; ; v32 += 32LL )
      {
        v41 = v40 + 32;
        if ( (unsigned __int64)(v40 + 32) >= v13 )
        {
          break;
        }
        v42 = *(_DWORD *)v40;
        v43 = *(_DWORD *)v32;
        if ( *(_DWORD *)v40 != *(_DWORD *)v32 )
        {
          goto LABEL_36;
        }
        v43 = *(_DWORD *)(v32 + 4);
        v44 = *((_DWORD *)v40 + 1);
        if ( v44 != v43 )
        {
          v40 += 4;
          v32 += 4LL;
          goto LABEL_35;
        }
        v43 = *(_DWORD *)(v32 + 8);
        v44 = *((_DWORD *)v40 + 2);
        if ( v44 != v43 )
        {
          v40 += 8;
          v32 += 8LL;
          goto LABEL_35;
        }
        v43 = *(_DWORD *)(v32 + 12);
        v44 = *((_DWORD *)v40 + 3);
        if ( v44 != v43 )
        {
          v40 += 12;
          v32 += 12LL;
          goto LABEL_35;
        }
        v43 = *(_DWORD *)(v32 + 16);
        v44 = *((_DWORD *)v40 + 4);
        if ( v44 != v43 )
        {
          v40 += 16;
          v32 += 16LL;
          goto LABEL_35;
        }
        v43 = *(_DWORD *)(v32 + 20);
        v44 = *((_DWORD *)v40 + 5);
        if ( v44 != v43 )
        {
          v40 += 20;
          v32 += 20LL;
LABEL_35:
          LOBYTE(v42) = v44;
          goto LABEL_36;
        }
        v43 = *(_DWORD *)(v32 + 24);
        v44 = *((_DWORD *)v40 + 6);
        if ( v44 != v43 )
        {
          v40 += 24;
          v32 += 24LL;
          goto LABEL_35;
        }
        v52 = *((_DWORD *)v40 + 7);
        v40 += 28;
        v43 = *(_DWORD *)(v32 + 28);
        if ( v52 != v43 )
        {
          v32 += 28LL;
          LOBYTE(v42) = v52;
LABEL_36:
          if ( (_BYTE)v42 == (_BYTE)v43 )
          {
            if ( v40[1] == *(_BYTE *)(v32 + 1) )
            {
              if ( v40[2] == *(_BYTE *)(v32 + 2) )
              {
                v40 += 3;
                v32 += 3LL;
              }
              else
              {
                v40 += 2;
                v32 += 2LL;
              }
            }
            else
            {
              ++v40;
              ++v32;
            }
          }
          goto LABEL_40;
        }
        v40 = v41;
      }
      for ( ; (unsigned __int64)v40 < v13; ++v32 )
      {
        if ( *v40 != *(_BYTE *)v32 )
        {
          break;
        }
        ++v40;
      }
LABEL_40:
      v45 = v40 - v39;
      if ( v40 - v39 <= v33 )
      {
        v37 = v45 + v62;
      }
      else
      {
        v33 = v40 - v39;
        v46 = (__int64)&v40[-v32];
        v63 = (__int64)&v40[-v32];
        if ( v32 > (unsigned __int64)v39 )
        {
          v20 = v39;
          goto LABEL_43;
        }
        v37 = v62;
      }
      v34 = v73;
      LOWORD(v32) = v32 - v45;
      v38 = a6 + 0x40000;
      v20 = v39;
      while ( 1 )
      {
        v62 = ++v37;
        if ( v37 >= 0x18 )
        {
          break;
        }
LABEL_27:
        v32 = *(_QWORD *)&v38[8 * (((_WORD)v32 - v34) & 0x3FFF)];
        if ( v32 < (unsigned __int64)v29 )
        {
          break;
        }
        if ( v31 == *(_DWORD *)v32 )
        {
          goto LABEL_29;
        }
      }
      v46 = v63;
LABEL_43:
      v20 += v33;
      v47 = v33 - 3;
      v48 = 8 * v46 - 8;
      if ( v33 - 3 >= 7 )
      {
        v56 = v19 + 2;
        v57 = v33 - 10;
        v63 = v48 | 7;
        *(_WORD *)v19 = v48 | 7;
        if ( v65 )
        {
          v59 = *v65;
          if ( v57 >= 0xF )
          {
            *v65 = v59 | 0xF0;
            v65 = 0LL;
            v58 = v19 + 2;
LABEL_101:
            v19 = v58 + 1;
            if ( v33 - 25 >= 0xFF )
            {
              *v58 = -1;
              v60 = v58 + 1;
              v19 = v58 + 3;
              if ( v47 >= 0x10000 )
              {
                *v60 = 0;
                *(_DWORD *)v19 = v47;
                v19 = v58 + 7;
              }
              else
              {
                *v60 = v47;
              }
            }
            else
            {
              *v58 = v33 - 25;
            }
            goto LABEL_45;
          }
          v19 += 2;
          *v65 = v59 | (16 * v57);
          v65 = 0LL;
        }
        else
        {
          v65 = v19 + 2;
          v19 += 3;
          if ( v57 >= 0xF )
          {
            *v56 = 15;
            v58 = v56 + 1;
            goto LABEL_101;
          }
          *v56 = v57;
        }
      }
      else
      {
        v49 = v33 + v48 - 3;
        *(_WORD *)v19 = v49;
        v19 += 2;
        v63 = v49;
      }
LABEL_45:
      v50 = (2 * v21) | 1;
      if ( v21 <= 0 )
      {
        v51 = v64;
        v21 = 1;
        v64 = (int *)v19;
        v19 += 4;
        *v51 = v50;
      }
      else
      {
        v21 = (2 * v21) | 1;
      }
      if ( (unsigned __int64)v19 >= v15 - 41 )
      {
        goto LABEL_73;
      }
      v14 = a6;
      v24 = v67;
      v25 = (_BYTE *)XpressCallback;
      LOWORD(v11) = v73;
    }
    v23 = v68;
    v16 = v13 - 5;
    v22 = v69;
    v18 = v14 + 0x40000;
    v17 = a9;
    if ( (unsigned __int64)v20 < v13 - 5 )
    {
      continue;
    }
    break;
  }
LABEL_73:
  v54 = v64;
LABEL_62:
  if ( (unsigned __int64)v20 >= v13 )
  {
LABEL_67:
    if ( (unsigned __int64)v19 >= v15 )
    {
      return 3221225507LL;
    }
    for ( ; v21 > 0; v21 = (2 * v21) | 1 )
    {
      ;
    }
    v61 = (_DWORD)v19 - v74;
    *v54 = (2 * v21) | 1;
    *a5 = v61;
    if ( v61 < 8 )
    {
      *a5 = 8;
    }
    return 0LL;
  }
  else
  {
    while ( (unsigned __int64)v19 < v15 )
    {
      v55 = v19 + 1;
      *v19++ = *v20++;
      if ( v21 <= 0 )
      {
        *v54 = 2 * v21;
        v19 = v55 + 4;
        v54 = (int *)v55;
        v21 = 1;
      }
      else
      {
        v21 *= 2;
      }
      if ( (unsigned __int64)v20 >= v13 )
      {
        goto LABEL_67;
      }
    }
    return 3221225507LL;
  }
}
