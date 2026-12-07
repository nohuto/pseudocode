/*
 * XREFs of RtlDecompressBufferLz4
 * Callers:
 *     SmStoreDecompressBuffer
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlDecompressBufferLz4(char *a1, int a2, unsigned __int8 *a3, int a4, int a5, int *a6)
{
  int v6; // r15d
  unsigned __int8 *v8; // r10
  _OWORD *v9; // rdi
  unsigned __int8 *v10; // rbp
  char *v11; // r13
  unsigned __int64 v12; // r11
  char *v13; // r9
  unsigned __int64 v14; // rax
  unsigned __int8 *v15; // r8
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r12
  char *v18; // rbp
  unsigned int v19; // edx
  size_t v20; // rbx
  __int128 v21; // xmm0
  unsigned __int8 *v22; // r10
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  char *v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rdx
  unsigned __int64 v31; // rax
  char *v32; // r9
  __int128 v33; // xmm0
  int v34; // esi
  __int64 v36; // rbx
  __int64 v37; // rcx
  char *v38; // rax
  unsigned __int8 *v39; // rcx
  __int128 v40; // xmm0
  int v41; // eax
  char *v42; // rdi
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int8 *v45; // r8
  __int64 v46; // rax
  unsigned __int8 *v47; // r10
  unsigned __int64 v48; // r11
  unsigned __int64 v49; // r9
  __int64 v50; // rax
  char *v51; // rcx
  char *v52; // rdx
  char *v53; // rdi
  char *v54; // r8
  __int64 *v55; // r11
  __int64 v56; // rax
  signed __int64 v57; // rax
  unsigned int v58; // r8d
  __int128 v59; // xmm0
  unsigned __int8 *v60; // r10
  __int64 v61; // rdx
  __int64 v62; // r9
  _QWORD *v63; // rdi
  __int64 *v64; // rcx
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // rcx
  unsigned __int8 *v68; // r11
  char *v69; // rcx
  _DWORD *v70; // rcx
  _DWORD *v71; // rcx
  __int64 *v72; // rcx
  char *v73; // rdi
  __int64 v74; // rax
  char v75; // al
  __int64 v76; // rax
  unsigned __int8 *v77; // [rsp+20h] [rbp-58h]
  unsigned __int8 *v78; // [rsp+28h] [rbp-50h]
  unsigned __int8 *v79; // [rsp+30h] [rbp-48h]
  unsigned __int8 *v80; // [rsp+38h] [rbp-40h]
  unsigned __int64 v81; // [rsp+90h] [rbp+18h]

  v6 = (int)a3;
  if ( a3 && a2 >= 0 )
  {
    v8 = a3;
    v9 = a1;
    if ( !a2 )
    {
      if ( a4 == 1 && !*a3 )
      {
        v34 = 0;
        goto LABEL_28;
      }
      return 3221225507LL;
    }
    if ( a4 )
    {
      v10 = &a3[a4];
      v11 = &a1[a2];
      v77 = v10;
      v12 = (unsigned __int64)(v10 - 16);
      v80 = v10 - 16;
      v13 = v11 - 32;
      if ( a2 < 64LL )
      {
        goto LABEL_68;
      }
      v14 = (unsigned __int64)(v10 - 15);
      v15 = v10 - 32;
      v78 = v10 - 15;
      v16 = (unsigned __int64)(v10 - 17);
      v79 = v10 - 32;
      v17 = (unsigned __int64)(v10 - 4);
      v18 = v11 - 64;
      while ( 1 )
      {
        while ( 1 )
        {
          v19 = *v8++;
          v20 = (unsigned __int64)v19 >> 4;
          if ( v20 == 15 )
          {
            if ( (unsigned __int64)v8 < v14 )
            {
              v36 = 0LL;
              while ( 1 )
              {
                v37 = *v8++;
                if ( (unsigned __int64)v8 > v14 )
                {
                  break;
                }
                v14 = (unsigned __int64)v78;
                v36 += v37;
                if ( (_BYTE)v37 != 0xFF )
                {
                  if ( v36 == -1 )
                  {
                    goto LABEL_26;
                  }
                  v38 = (char *)v9 + v36 + 15;
                  if ( v38 < (char *)v9 )
                  {
                    goto LABEL_26;
                  }
                  v20 = v36 + 15;
                  v39 = &v8[v20];
                  if ( &v8[v20] < v8 )
                  {
                    goto LABEL_26;
                  }
                  if ( v38 > v13 || v39 > v15 )
                  {
                    goto LABEL_109;
                  }
                  do
                  {
                    v40 = *(_OWORD *)v8;
                    v8 += 32;
                    *v9 = v40;
                    v9[1] = *((_OWORD *)v8 - 1);
                    v9 += 2;
                  }
                  while ( v9 < (_OWORD *)v38 );
                  v22 = v39;
                  v23 = (unsigned __int64)v38;
                  goto LABEL_10;
                }
              }
            }
            goto LABEL_26;
          }
          if ( (unsigned __int64)v8 > v16 )
          {
LABEL_109:
            v10 = v77;
LABEL_88:
            v69 = (char *)v9 + v20;
            if ( (char *)v9 + v20 <= v11 - 12 )
            {
              v45 = &v8[v20];
              if ( &v8[v20] <= v10 - 8 )
              {
                do
                {
                  v46 = *(_QWORD *)v8;
                  v8 += 8;
                  *(_QWORD *)v9 = v46;
                  v9 = (_OWORD *)((char *)v9 + 8);
                }
                while ( v9 < (_OWORD *)v69 );
                v47 = v45;
                v23 = (unsigned __int64)v69;
                v24 = *(unsigned __int16 *)v45;
                v8 = v47 + 2;
                v25 = (unsigned __int64)&v69[-v24];
                v26 = v19 & 0xF;
LABEL_56:
                if ( v26 == 15 )
                {
LABEL_71:
                  v61 = 0LL;
                  while ( 1 )
                  {
                    v62 = *v8++;
                    if ( v8 > v10 - 4 )
                    {
                      break;
                    }
                    v61 += v62;
                    if ( (_BYTE)v62 != 0xFF )
                    {
                      if ( v61 != -1 && v23 + v61 + 15 >= v23 )
                      {
                        v26 = v61 + 15;
                        goto LABEL_57;
                      }
                      break;
                    }
                  }
                }
                else
                {
LABEL_57:
                  if ( v25 >= (unsigned __int64)a1 )
                  {
                    v48 = v26 + 4;
                    v49 = v26 + 4 + v23;
                    if ( v24 < 8 )
                    {
                      *(_BYTE *)v23 = *(_BYTE *)v25;
                      *(_BYTE *)(v23 + 1) = *(_BYTE *)(v25 + 1);
                      *(_BYTE *)(v23 + 2) = *(_BYTE *)(v25 + 2);
                      *(_BYTE *)(v23 + 3) = *(_BYTE *)(v25 + 3);
                      v70 = (_DWORD *)((unsigned int)dword_140039018[v24] + v25);
                      *(_DWORD *)(v23 + 4) = *v70;
                      v51 = (char *)v70 - dword_140038FF8[v24];
                    }
                    else
                    {
                      v50 = *(_QWORD *)v25;
                      v51 = (char *)(v25 + 8);
                      *(_QWORD *)v23 = v50;
                    }
                    v52 = (char *)(v23 + 8);
                    if ( v49 <= (unsigned __int64)(v11 - 12) )
                    {
                      *(_QWORD *)v52 = *(_QWORD *)v51;
                      if ( v48 > 0x10 )
                      {
                        v63 = (_QWORD *)(v23 + 16);
                        v64 = (__int64 *)(v51 + 8);
                        do
                        {
                          v65 = *v64++;
                          *v63++ = v65;
                        }
                        while ( (unsigned __int64)v63 < v49 );
                      }
                      goto LABEL_67;
                    }
                    if ( v49 <= (unsigned __int64)(v11 - 5) )
                    {
                      v53 = v11 - 7;
                      if ( v52 < v11 - 7 )
                      {
                        v54 = v52;
                        v55 = (__int64 *)v51;
                        do
                        {
                          v56 = *v55++;
                          *(_QWORD *)v54 = v56;
                          v54 += 8;
                        }
                        while ( v54 < v53 );
                        v57 = v53 - v52;
                        v52 = v11 - 7;
                        v51 += v57;
                      }
                      for ( ; (unsigned __int64)v52 < v49; ++v52 )
                      {
                        v75 = *v51++;
                        *v52 = v75;
                      }
LABEL_67:
                      v12 = (unsigned __int64)v80;
                      v9 = (_OWORD *)v49;
                      v13 = v11 - 32;
LABEL_68:
                      while ( 1 )
                      {
                        v58 = *v8++;
                        LOBYTE(v19) = v58;
                        v20 = (unsigned __int64)v58 >> 4;
                        if ( v20 == 15 )
                        {
                          break;
                        }
                        if ( v9 > (_OWORD *)v13 || (unsigned __int64)v8 >= v12 )
                        {
                          goto LABEL_88;
                        }
                        v59 = *(_OWORD *)v8;
                        v60 = &v8[v20];
                        v26 = v58 & 0xF;
                        *v9 = v59;
                        v23 = (unsigned __int64)v9 + v20;
                        v24 = *(unsigned __int16 *)v60;
                        v25 = v23 - v24;
                        v8 = v60 + 2;
                        if ( v26 == 15 )
                        {
                          goto LABEL_71;
                        }
                        if ( (unsigned int)v24 < 8 || v25 < (unsigned __int64)a1 )
                        {
                          goto LABEL_56;
                        }
                        *(_QWORD *)v23 = *(_QWORD *)v25;
                        *(_QWORD *)(v23 + 8) = *(_QWORD *)(v25 + 8);
                        *(_WORD *)(v23 + 16) = *(_WORD *)(v25 + 16);
                        v9 = (_OWORD *)(v26 + v23 + 4);
                      }
                      if ( v8 < v10 - 15 )
                      {
                        v66 = 0LL;
                        while ( 1 )
                        {
                          v67 = *v8;
                          v68 = v8++;
                          if ( v8 > v10 - 15 )
                          {
                            break;
                          }
                          v66 += v67;
                          if ( (_BYTE)v67 != 0xFF )
                          {
                            if ( v66 == -1 )
                            {
                              break;
                            }
                            v20 = v66 + 15;
                            if ( (_OWORD *)((char *)v9 + v66 + 15) < v9 || &v68[v20 + 1] < v68 + 1 )
                            {
                              break;
                            }
                            goto LABEL_88;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_26:
                v34 = v6 - (_DWORD)v8 - 1;
                goto LABEL_27;
              }
            }
            if ( &v8[v20] != v10 || v69 > v11 )
            {
              goto LABEL_26;
            }
            memmove(v9, v8, v20);
            v34 = v20 - (_DWORD)a1 + (_DWORD)v9;
LABEL_27:
            if ( v34 >= 0 )
            {
LABEL_28:
              *a6 = v34;
              return 0LL;
            }
            return 3221225507LL;
          }
          v21 = *(_OWORD *)v8;
          v22 = &v8[v20];
          *v9 = v21;
          v23 = (unsigned __int64)v9 + v20;
LABEL_10:
          v24 = *(unsigned __int16 *)v22;
          v25 = v23 - v24;
          v8 = v22 + 2;
          v26 = v19 & 0xF;
          if ( v26 == 15 )
          {
            v29 = 0LL;
            while ( 1 )
            {
              v30 = *v8++;
              if ( (unsigned __int64)v8 > v17 )
              {
                goto LABEL_26;
              }
              v29 += v30;
              if ( (_BYTE)v30 != 0xFF )
              {
                if ( v29 == -1 )
                {
                  goto LABEL_26;
                }
                v31 = v23 + v29 + 19;
                if ( v31 < v23 )
                {
                  goto LABEL_26;
                }
                v26 = v29 + 15;
                if ( v31 >= (unsigned __int64)v18 )
                {
                  goto LABEL_52;
                }
                v28 = v29 + 19;
                goto LABEL_22;
              }
            }
          }
          v27 = (char *)(v23 + v26 + 4);
          if ( v27 >= v18 )
          {
LABEL_52:
            v10 = v77;
            goto LABEL_57;
          }
          if ( v25 < (unsigned __int64)a1 )
          {
            goto LABEL_26;
          }
          v28 = v26 + 4;
          if ( (unsigned int)v24 < 8 )
          {
            break;
          }
          v15 = v79;
          *(_QWORD *)v23 = *(_QWORD *)v25;
          *(_QWORD *)(v23 + 8) = *(_QWORD *)(v25 + 8);
          *(_WORD *)(v23 + 16) = *(_WORD *)(v25 + 16);
          v9 = v27;
          v14 = (unsigned __int64)v78;
          v13 = v11 - 32;
        }
LABEL_22:
        if ( v25 < (unsigned __int64)a1 )
        {
          goto LABEL_26;
        }
        v32 = (char *)(v28 + v23);
        if ( (unsigned int)v24 >= 0x10 )
        {
          do
          {
            v33 = *(_OWORD *)v25;
            v25 += 32LL;
            *(_OWORD *)v23 = v33;
            *(_OWORD *)(v23 + 16) = *(_OWORD *)(v25 - 16);
            v23 += 32LL;
          }
          while ( v23 < (unsigned __int64)v32 );
          goto LABEL_25;
        }
        if ( (_DWORD)v24 == 2 )
        {
          LOWORD(v81) = *(_WORD *)v25;
          WORD1(v81) = *(_WORD *)v25;
          v41 = v81;
        }
        else
        {
          if ( v24 == 1 )
          {
            LOBYTE(v81) = *(_BYTE *)v25;
            BYTE1(v81) = *(_BYTE *)v25;
            BYTE2(v81) = *(_BYTE *)v25;
            BYTE3(v81) = *(_BYTE *)v25;
            BYTE4(v81) = *(_BYTE *)v25;
            BYTE5(v81) = *(_BYTE *)v25;
            BYTE6(v81) = *(_BYTE *)v25;
            HIBYTE(v81) = *(_BYTE *)v25;
            goto LABEL_43;
          }
          if ( v24 != 4 )
          {
            if ( (unsigned int)v24 >= 8 )
            {
              v76 = *(_QWORD *)v25;
              v72 = (__int64 *)(v25 + 8);
              *(_QWORD *)v23 = v76;
            }
            else
            {
              *(_BYTE *)v23 = *(_BYTE *)v25;
              *(_BYTE *)(v23 + 1) = *(_BYTE *)(v25 + 1);
              *(_BYTE *)(v23 + 2) = *(_BYTE *)(v25 + 2);
              *(_BYTE *)(v23 + 3) = *(_BYTE *)(v25 + 3);
              v71 = (_DWORD *)((unsigned int)dword_140039018[v24] + v25);
              *(_DWORD *)(v23 + 4) = *v71;
              v72 = (__int64 *)((char *)v71 - dword_140038FF8[v24]);
            }
            v73 = (char *)(v23 + 8);
            do
            {
              v74 = *v72++;
              *(_QWORD *)v73 = v74;
              v73 += 8;
            }
            while ( v73 < v32 );
            goto LABEL_25;
          }
          v41 = *(_DWORD *)v25;
          LODWORD(v81) = *(_DWORD *)v25;
        }
        HIDWORD(v81) = v41;
LABEL_43:
        *(_QWORD *)v23 = v81;
        v42 = (char *)(v23 + 8);
        v43 = (unsigned __int64)(v32 - v42 + 7) >> 3;
        if ( v42 > v32 )
        {
          v43 = 0LL;
        }
        if ( v43 )
        {
          v44 = (v32 - v42 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v42 > v32 )
          {
            v44 = 0LL;
          }
          memset64(v42, v81, v44 / 8);
        }
LABEL_25:
        v14 = (unsigned __int64)v78;
        v9 = v32;
        v15 = v79;
        v13 = v11 - 32;
      }
    }
  }
  return 3221225507LL;
}
