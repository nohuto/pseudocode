/*
 * XREFs of RtlCompressBufferXpressLzMax
 * Callers:
 *     RtlCompressBufferXpressLz
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpMakeXpressCallback
 */

__int64 __fastcall RtlCompressBufferXpressLzMax(
        unsigned __int8 *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        char *a6)
{
  char *v10; // r12
  unsigned __int64 v11; // rbp
  unsigned __int8 v12; // al
  unsigned __int64 v13; // r8
  char *v14; // r14
  unsigned __int64 v15; // rcx
  int *v16; // r9
  int v17; // esi
  _WORD *v18; // rdi
  __int16 v19; // bp
  char *v20; // r15
  unsigned __int8 *v21; // rbx
  unsigned __int8 *v22; // r11
  unsigned __int64 v23; // r10
  unsigned __int8 *v24; // rax
  __int64 v25; // rbp
  unsigned __int8 *v26; // r8
  __int64 v27; // rcx
  unsigned __int64 XpressCallback; // rax
  int v29; // r15d
  unsigned __int64 v30; // rdx
  unsigned __int8 *v31; // r12
  __int64 v32; // r11
  unsigned __int64 v33; // rbp
  char *v34; // rax
  unsigned __int64 v35; // r8
  char *v36; // rax
  __int64 v37; // rcx
  unsigned __int8 *v38; // r14
  _BYTE *v39; // rbx
  _BYTE *v40; // r10
  int v41; // eax
  int v42; // ecx
  int v43; // r9d
  int v44; // r8d
  __int64 v45; // rax
  unsigned __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned __int64 v49; // rax
  char *v50; // rcx
  _BYTE *v51; // rdx
  char v52; // dl
  _WORD *v53; // rcx
  char *v54; // rax
  unsigned int v55; // edi
  int *v56; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v57; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v58; // [rsp+30h] [rbp-98h]
  unsigned __int64 v59; // [rsp+38h] [rbp-90h]
  unsigned __int8 *v60; // [rsp+48h] [rbp-80h]
  __int16 v61; // [rsp+50h] [rbp-78h]
  unsigned __int64 v62; // [rsp+58h] [rbp-70h]
  __int64 v63; // [rsp+60h] [rbp-68h]
  _QWORD v64[2]; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v65; // [rsp+80h] [rbp-48h]
  int v66; // [rsp+84h] [rbp-44h]
  unsigned __int8 *v67; // [rsp+D0h] [rbp+8h]
  int v68; // [rsp+E0h] [rbp+18h]
  __int64 v70; // [rsp+100h] [rbp+38h]
  __int64 v72; // [rsp+108h] [rbp+40h]

  v68 = a3;
  v66 = 0;
  if ( a4 < 0x40 || a2 < 8 )
  {
    return 3221225507LL;
  }
  if ( (unsigned __int64)a1 <= 0x2001 )
  {
    return 3221225659LL;
  }
  v10 = a6;
  v11 = a3 + a4;
  v67 = &a1[a2];
  v62 = v11;
  v72 = 0LL;
  v63 = a2;
  memset_thunk_772440563353939046(a6, 0, 0x40000uLL);
  v12 = *a1;
  v13 = v11 - 41;
  v14 = 0LL;
  v15 = (unsigned __int64)(v67 - 5);
  v70 = 0LL;
  v64[0] = 0LL;
  v16 = (int *)a3;
  v64[1] = 0LL;
  v17 = 2;
  *(_BYTE *)(a3 + 4) = v12;
  v18 = (_WORD *)(a3 + 5);
  v56 = (int *)a3;
  v19 = 0;
  v20 = a6 + 0x40000;
  v65 = a2;
  v21 = a1 + 1;
  v22 = a1;
  v59 = v13;
  v60 = a1;
  do
  {
    v23 = (unsigned __int64)(v22 + 0x2000);
    if ( (unsigned __int64)(v22 + 0x2000) > v15 )
    {
      v23 = v15;
    }
    v24 = &v21[v63];
    v58 = v23;
    if ( v23 < (unsigned __int64)&v21[v63] )
    {
      v24 = (unsigned __int8 *)v23;
    }
    v25 = v19 & 0x3FFF;
    v57 = (unsigned __int64)v24;
    v61 = v25;
    if ( (unsigned __int64)v22 < v23 )
    {
      do
      {
        v26 = v22 + 1;
        v27 = (unsigned __int16)(XpressHashFunction[*v22] ^ XpressHashFunction[v22[1] + 256] ^ XpressHashFunction[v22[2] + 512]);
        *(_QWORD *)&v20[8 * v25++] = *(_QWORD *)&v10[8 * v27];
        *(_QWORD *)&v10[8 * v27] = v22;
        v22 = v26;
      }
      while ( (unsigned __int64)v26 < v23 );
      v14 = (char *)v70;
      v60 = v26;
      v13 = v59;
      v61 = v25;
      goto LABEL_13;
    }
    while ( 1 )
    {
      if ( v21 < v24 )
      {
        goto LABEL_17;
      }
      if ( (unsigned __int64)v21 >= v23 )
      {
        break;
      }
      XpressCallback = RtlpMakeXpressCallback((__int64)v64, v23, (__int64)v21);
      v16 = v56;
      v23 = v58;
      v13 = v59;
      v57 = XpressCallback;
LABEL_17:
      v29 = *(_DWORD *)v21;
      v30 = *(_QWORD *)&v10[8 * (((_WORD)v21 - (_WORD)a1) & 0x3FFF) + 0x40000];
      v31 = v21 - 0x2000;
      if ( v30 >= (unsigned __int64)(v21 - 0x2000) )
      {
        v32 = 0LL;
        v33 = 3LL;
        if ( v29 == *(_DWORD *)v30 )
        {
          goto LABEL_32;
        }
        if ( ((v29 ^ *(_DWORD *)v30) & 0xFFFFFF) == 0 )
        {
          goto LABEL_31;
        }
        v30 = *(_QWORD *)&a6[8 * (((_WORD)v30 - (_WORD)a1) & 0x3FFF) + 0x40000];
        if ( v30 >= (unsigned __int64)v31 )
        {
          if ( v29 == *(_DWORD *)v30 )
          {
            goto LABEL_32;
          }
          if ( ((v29 ^ *(_DWORD *)v30) & 0xFFFFFF) == 0 )
          {
            goto LABEL_31;
          }
          v30 = *(_QWORD *)&a6[8 * (((_WORD)v30 - (_WORD)a1) & 0x3FFF) + 0x40000];
          if ( v30 >= (unsigned __int64)v31 )
          {
            if ( v29 == *(_DWORD *)v30 )
            {
LABEL_32:
              v35 = (unsigned __int64)v67;
LABEL_33:
              v38 = v21;
              v39 = v21 + 4;
              for ( v30 += 4LL; ; v30 += 32LL )
              {
                v40 = v39 + 32;
                if ( (unsigned __int64)(v39 + 32) >= v35 )
                {
                  break;
                }
                v41 = *(_DWORD *)v39;
                v42 = *(_DWORD *)v30;
                if ( *(_DWORD *)v39 != *(_DWORD *)v30 )
                {
                  goto LABEL_53;
                }
                v42 = *((_DWORD *)v39 + 1);
                v43 = *(_DWORD *)(v30 + 4);
                if ( v42 != v43 )
                {
                  v39 += 4;
                  v30 += 4LL;
                  goto LABEL_51;
                }
                v42 = *((_DWORD *)v39 + 2);
                v43 = *(_DWORD *)(v30 + 8);
                if ( v42 != v43 )
                {
                  v39 += 8;
                  v30 += 8LL;
                  goto LABEL_51;
                }
                v42 = *((_DWORD *)v39 + 3);
                v43 = *(_DWORD *)(v30 + 12);
                if ( v42 != v43 )
                {
                  v39 += 12;
                  v30 += 12LL;
                  goto LABEL_51;
                }
                v42 = *((_DWORD *)v39 + 4);
                v43 = *(_DWORD *)(v30 + 16);
                if ( v42 != v43 )
                {
                  v39 += 16;
                  v30 += 16LL;
                  goto LABEL_51;
                }
                v42 = *((_DWORD *)v39 + 5);
                v43 = *(_DWORD *)(v30 + 20);
                if ( v42 != v43 )
                {
                  v39 += 20;
                  v30 += 20LL;
LABEL_51:
                  LOBYTE(v41) = v42;
                  LOBYTE(v42) = v43;
                  goto LABEL_52;
                }
                v42 = *((_DWORD *)v39 + 6);
                v43 = *(_DWORD *)(v30 + 24);
                if ( v42 != v43 )
                {
                  v39 += 24;
                  v30 += 24LL;
                  goto LABEL_51;
                }
                v41 = *((_DWORD *)v39 + 7);
                v39 += 28;
                v44 = *(_DWORD *)(v30 + 28);
                if ( v41 != v44 )
                {
                  v30 += 28LL;
                  LOBYTE(v42) = v44;
LABEL_52:
                  v35 = (unsigned __int64)v67;
LABEL_53:
                  if ( (_BYTE)v41 == (_BYTE)v42 )
                  {
                    v35 = (unsigned __int64)v67;
                    if ( v39[1] == *(_BYTE *)(v30 + 1) )
                    {
                      if ( v39[2] == *(_BYTE *)(v30 + 2) )
                      {
                        v39 += 3;
                        v30 += 3LL;
                      }
                      else
                      {
                        v39 += 2;
                        v30 += 2LL;
                      }
                    }
                    else
                    {
                      ++v39;
                      ++v30;
                    }
                  }
                  goto LABEL_62;
                }
                v35 = (unsigned __int64)v67;
                v39 = v40;
              }
              for ( ; (unsigned __int64)v39 < v35; ++v30 )
              {
                if ( *v39 != *(_BYTE *)v30 )
                {
                  break;
                }
                ++v39;
              }
LABEL_62:
              v45 = v39 - v38;
              if ( v39 - v38 <= v33 )
              {
                v37 = v72;
                v32 += v45;
              }
              else
              {
                v33 = v39 - v38;
                v37 = (__int64)&v39[-v30];
                v72 = (__int64)&v39[-v30];
                if ( v30 > (unsigned __int64)v38 )
                {
                  v16 = v56;
                  v21 = v38;
                  v14 = (char *)v70;
                  v23 = v58;
                  goto LABEL_65;
                }
              }
              v16 = v56;
              LOWORD(v30) = v30 - v45;
              v36 = a6 + 0x40000;
              v21 = v38;
              v14 = (char *)v70;
              v23 = v58;
              while ( (unsigned __int64)++v32 < 0x18 )
              {
LABEL_70:
                v30 = *(_QWORD *)&v36[8 * (((_WORD)v30 - (_WORD)a1) & 0x3FFF)];
                if ( v30 < (unsigned __int64)v31 )
                {
                  break;
                }
                if ( v29 == *(_DWORD *)v30 )
                {
                  goto LABEL_33;
                }
              }
LABEL_65:
              v21 += v33;
              v46 = v33 - 3;
              v47 = 8 * v37 - 8;
              if ( v33 - 3 >= 7 )
              {
                v49 = v33 - 10;
                v72 = v47 | 7;
                *v18 = v47 | 7;
                v50 = (char *)(v18 + 1);
                if ( v14 )
                {
                  v52 = *v14;
                  if ( v49 < 0xF )
                  {
                    ++v18;
                    *v14 = v52 | (16 * v49);
                    v14 = 0LL;
                    v70 = 0LL;
                    goto LABEL_85;
                  }
                  *v14 = v52 | 0xF0;
                  v14 = 0LL;
                  v70 = 0LL;
                  v51 = v18 + 1;
                }
                else
                {
                  v70 = (__int64)(v18 + 1);
                  v18 = (_WORD *)((char *)v18 + 3);
                  v14 = v50;
                  if ( v49 < 0xF )
                  {
                    *v50 = v49;
                    goto LABEL_85;
                  }
                  *v50 = 15;
                  v51 = v50 + 1;
                }
                v18 = v51 + 1;
                if ( v33 - 25 >= 0xFF )
                {
                  *v51 = -1;
                  v53 = v51 + 1;
                  v18 = v51 + 3;
                  if ( v46 >= 0x10000 )
                  {
                    *v53 = 0;
                    *(_DWORD *)v18 = v46;
                    v18 = v51 + 7;
                  }
                  else
                  {
                    *v53 = v46;
                  }
                }
                else
                {
                  *v51 = v33 - 25;
                }
              }
              else
              {
                v48 = v33 + v47 - 3;
                *v18++ = v48;
                v72 = v48;
              }
LABEL_85:
              if ( v17 <= 0 )
              {
                *v16 = (2 * v17) | 1;
                v17 = 1;
                v16 = (int *)v18;
                v56 = (int *)v18;
                v18 += 2;
              }
              else
              {
                v17 = (2 * v17) | 1;
              }
              v13 = v59;
              goto LABEL_29;
            }
            if ( ((v29 ^ *(_DWORD *)v30) & 0xFFFFFF) == 0 )
            {
LABEL_31:
              v35 = (unsigned __int64)v67;
              v36 = a6 + 0x40000;
              v37 = (__int64)&v21[-v30];
              v72 = (__int64)&v21[-v30];
              v32 = 0LL;
              v33 = 3LL;
              goto LABEL_70;
            }
          }
        }
      }
      ++v21;
      *(_BYTE *)v18 = v29;
      v34 = (char *)v18 + 1;
      v18 = (_WORD *)((char *)v18 + 1);
      if ( v17 > 0 )
      {
        v10 = a6;
        v17 *= 2;
        goto LABEL_13;
      }
      *v16 = 2 * v17;
      v18 = v34 + 4;
      v16 = (int *)v34;
      v56 = (int *)v34;
      v17 = 1;
LABEL_29:
      if ( (unsigned __int64)v18 >= v13 )
      {
        goto LABEL_90;
      }
      v10 = a6;
LABEL_13:
      v24 = (unsigned __int8 *)v57;
    }
    v15 = (unsigned __int64)(v67 - 5);
    v20 = v10 + 0x40000;
    v22 = v60;
    v19 = v61;
  }
  while ( v21 < v67 - 5 );
LABEL_90:
  if ( v21 >= v67 )
  {
LABEL_96:
    if ( (unsigned __int64)v18 >= v62 )
    {
      return 3221225507LL;
    }
    for ( ; v17 > 0; v17 = (2 * v17) | 1 )
    {
      ;
    }
    v55 = (_DWORD)v18 - v68;
    *v16 = (2 * v17) | 1;
    *a5 = v55;
    if ( v55 < 8 )
    {
      *a5 = 8;
    }
    return 0LL;
  }
  else
  {
    while ( (unsigned __int64)v18 < v62 )
    {
      *(_BYTE *)v18 = *v21++;
      v54 = (char *)v18 + 1;
      v18 = (_WORD *)((char *)v18 + 1);
      if ( v17 <= 0 )
      {
        *v16 = 2 * v17;
        v18 = v54 + 4;
        v16 = (int *)v54;
        v17 = 1;
      }
      else
      {
        v17 *= 2;
      }
      if ( v21 >= v67 )
      {
        goto LABEL_96;
      }
    }
    return 3221225507LL;
  }
}
