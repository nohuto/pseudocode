/*
 * XREFs of RtlDecompressBufferLz4
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall RtlDecompressBufferLz4(char *a1, int a2, unsigned __int8 *a3, int a4, int a5, int *a6)
{
  int v6; // r14d
  unsigned __int8 *v8; // rbx
  _OWORD *v9; // rdi
  int v10; // ecx
  unsigned __int8 *v11; // rbp
  char *v12; // r15
  unsigned __int64 v13; // r10
  char *v14; // r9
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // r11
  char *v17; // r10
  unsigned __int8 v18; // dl
  size_t v19; // rsi
  __int64 v20; // rsi
  __int64 v21; // rcx
  char *v22; // rax
  unsigned __int64 v23; // rcx
  __int128 v24; // xmm0
  unsigned __int8 *v25; // rbx
  unsigned __int64 v26; // rdi
  __int128 v27; // xmm0
  unsigned __int64 v28; // r8
  unsigned __int8 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  char *v35; // rsi
  unsigned __int8 *v36; // rcx
  unsigned __int8 *v37; // rcx
  char *v38; // r9
  __int64 v39; // rax
  char *v40; // rdi
  __int64 v41; // rax
  int v42; // eax
  unsigned __int64 v43; // r8
  char *v44; // rdi
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // r9
  __int128 v47; // xmm0
  unsigned int v48; // r8d
  __int128 v49; // xmm0
  unsigned __int8 *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned __int8 *v53; // r10
  char *v55; // rcx
  unsigned __int8 *v56; // r8
  __int64 v57; // rax
  unsigned __int8 *v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // r9
  unsigned __int64 v61; // r10
  unsigned __int64 v62; // r9
  unsigned __int8 *v63; // rcx
  char *v64; // rcx
  __int64 v65; // rax
  char *v66; // rdx
  char *v67; // rdi
  char *v68; // r8
  __int64 *v69; // r10
  __int64 v70; // rax
  signed __int64 v71; // rax
  _QWORD *v72; // rdi
  __int64 *v73; // rcx
  __int64 v74; // rax
  unsigned __int64 v75; // [rsp+90h] [rbp+18h] BYREF

  v6 = (int)a3;
  if ( a3 && a2 >= 0 )
  {
    v8 = a3;
    v9 = a1;
    if ( !a2 )
    {
      if ( a4 == 1 && !*a3 )
      {
        v10 = 0;
        goto LABEL_76;
      }
      return 3221225507LL;
    }
    if ( a4 )
    {
      v11 = &a3[a4];
      v12 = &a1[a2];
      v13 = (unsigned __int64)(v11 - 16);
      v14 = v12 - 32;
      if ( a2 < 64LL )
      {
        goto LABEL_61;
      }
      v15 = (unsigned __int64)(v11 - 15);
      v16 = (unsigned __int64)(v11 - 4);
      v17 = v12 - 64;
      while ( 1 )
      {
        v18 = *v8;
        v19 = (unsigned __int64)*v8++ >> 4;
        if ( v19 == 15 )
        {
          if ( (unsigned __int64)v8 < v15 )
          {
            v20 = 0LL;
            while ( 1 )
            {
              v21 = *v8++;
              if ( (unsigned __int64)v8 > v15 )
              {
                break;
              }
              v20 += v21;
              if ( (_BYTE)v21 != 0xFF )
              {
                if ( v20 == -1 )
                {
                  goto LABEL_74;
                }
                v22 = (char *)v9 + v20 + 15;
                if ( v22 < (char *)v9 )
                {
                  goto LABEL_74;
                }
                v19 = v20 + 15;
                v23 = (unsigned __int64)&v8[v19];
                if ( &v8[v19] < v8 )
                {
                  goto LABEL_74;
                }
                if ( v22 > v14 || v23 > (unsigned __int64)(v11 - 32) )
                {
                  goto LABEL_77;
                }
                do
                {
                  v24 = *(_OWORD *)v8;
                  v8 += 32;
                  *v9 = v24;
                  v9[1] = *((_OWORD *)v8 - 1);
                  v9 += 2;
                }
                while ( v9 < (_OWORD *)v22 );
                v25 = (unsigned __int8 *)v23;
                v26 = (unsigned __int64)v22;
                goto LABEL_24;
              }
            }
          }
          goto LABEL_74;
        }
        if ( v8 > v11 - 17 )
        {
LABEL_77:
          v55 = (char *)v9 + v19;
          if ( (char *)v9 + v19 <= v12 - 12 )
          {
            v56 = &v8[v19];
            if ( &v8[v19] <= v11 - 8 )
            {
              do
              {
                v57 = *(_QWORD *)v8;
                v8 += 8;
                *(_QWORD *)v9 = v57;
                v9 = (_OWORD *)((char *)v9 + 8);
              }
              while ( v9 < (_OWORD *)v55 );
              v58 = v56;
              v26 = (unsigned __int64)v55;
              v28 = *(unsigned __int16 *)v56;
              v8 = v58 + 2;
              v29 = (unsigned __int8 *)&v55[-v28];
              v30 = v18 & 0xF;
LABEL_81:
              if ( v30 == 15 )
              {
LABEL_82:
                v59 = 0LL;
                while ( 1 )
                {
                  v60 = *v8++;
                  if ( v8 > v11 - 4 )
                  {
                    goto LABEL_74;
                  }
                  v59 += v60;
                  if ( (_BYTE)v60 != 0xFF )
                  {
                    if ( v59 != -1 && v26 + v59 + 15 >= v26 )
                    {
                      v30 = v59 + 15;
                      break;
                    }
                    goto LABEL_74;
                  }
                }
              }
LABEL_88:
              if ( v29 >= (unsigned __int8 *)a1 )
              {
                v61 = v30 + 4;
                v62 = v30 + 4 + v26;
                if ( v28 >= 8 )
                {
                  v65 = *(_QWORD *)v29;
                  v64 = (char *)(v29 + 8);
                  *(_QWORD *)v26 = v65;
                }
                else
                {
                  *(_BYTE *)v26 = *v29;
                  *(_BYTE *)(v26 + 1) = v29[1];
                  *(_BYTE *)(v26 + 2) = v29[2];
                  *(_BYTE *)(v26 + 3) = v29[3];
                  v63 = &v29[dword_180194F50[v28]];
                  *(_DWORD *)(v26 + 4) = *(_DWORD *)v63;
                  v64 = (char *)&v63[-dword_180194F70[v28]];
                }
                v66 = (char *)(v26 + 8);
                if ( v62 <= (unsigned __int64)(v12 - 12) )
                {
                  *(_QWORD *)v66 = *(_QWORD *)v64;
                  if ( v61 > 0x10 )
                  {
                    v72 = (_QWORD *)(v26 + 16);
                    v73 = (__int64 *)(v64 + 8);
                    do
                    {
                      v74 = *v73++;
                      *v72++ = v74;
                    }
                    while ( (unsigned __int64)v72 < v62 );
                  }
LABEL_104:
                  v9 = (_OWORD *)v62;
                  v13 = (unsigned __int64)(v11 - 16);
                  v14 = v12 - 32;
LABEL_61:
                  while ( 1 )
                  {
                    v48 = *v8++;
                    v18 = v48;
                    v19 = (unsigned __int64)v48 >> 4;
                    if ( v19 == 15 )
                    {
                      break;
                    }
                    if ( v9 > (_OWORD *)v14 || (unsigned __int64)v8 >= v13 )
                    {
                      goto LABEL_77;
                    }
                    v49 = *(_OWORD *)v8;
                    v50 = &v8[v19];
                    v30 = v48 & 0xF;
                    v8 += v19 + 2;
                    *v9 = v49;
                    v28 = *(unsigned __int16 *)v50;
                    v26 = (unsigned __int64)v9 + v19;
                    v29 = (unsigned __int8 *)(v26 - v28);
                    if ( v30 == 15 )
                    {
                      goto LABEL_82;
                    }
                    if ( (unsigned __int16)v28 < 8u || v29 < (unsigned __int8 *)a1 )
                    {
                      goto LABEL_81;
                    }
                    *(_QWORD *)v26 = *(_QWORD *)v29;
                    *(_QWORD *)(v26 + 8) = *((_QWORD *)v29 + 1);
                    *(_WORD *)(v26 + 16) = *((_WORD *)v29 + 8);
                    v9 = (_OWORD *)(v30 + v26 + 4);
                  }
                  if ( v8 < v11 - 15 )
                  {
                    v51 = 0LL;
                    while ( 1 )
                    {
                      v52 = *v8;
                      v53 = v8++;
                      if ( v8 > v11 - 15 )
                      {
                        break;
                      }
                      v51 += v52;
                      if ( (_BYTE)v52 != 0xFF )
                      {
                        if ( v51 != -1 )
                        {
                          v19 = v51 + 15;
                          if ( (_OWORD *)((char *)v9 + v51 + 15) >= v9 && &v53[v19 + 1] >= v53 + 1 )
                          {
                            goto LABEL_77;
                          }
                        }
                        goto LABEL_74;
                      }
                    }
                  }
                  goto LABEL_74;
                }
                if ( v62 <= (unsigned __int64)(v12 - 5) )
                {
                  v67 = v12 - 7;
                  if ( v66 < v12 - 7 )
                  {
                    v68 = v66;
                    v69 = (__int64 *)v64;
                    do
                    {
                      v70 = *v69++;
                      *(_QWORD *)v68 = v70;
                      v68 += 8;
                    }
                    while ( v68 < v67 );
                    v71 = v67 - v66;
                    v66 = v12 - 7;
                    v64 += v71;
                  }
                  while ( (unsigned __int64)v66 < v62 )
                  {
                    *v66++ = *v64++;
                  }
                  goto LABEL_104;
                }
              }
LABEL_74:
              v10 = v6 - (_DWORD)v8 - 1;
              goto LABEL_75;
            }
          }
          if ( &v8[v19] != v11 || v55 > v12 )
          {
            goto LABEL_74;
          }
          memmove(v9, v8, v19);
          v10 = v19 - (_DWORD)a1 + (_DWORD)v9;
LABEL_75:
          if ( v10 >= 0 )
          {
LABEL_76:
            *a6 = v10;
            return 0LL;
          }
          return 3221225507LL;
        }
        v27 = *(_OWORD *)v8;
        v25 = &v8[v19];
        *v9 = v27;
        v26 = (unsigned __int64)v9 + v19;
LABEL_24:
        v28 = *(unsigned __int16 *)v25;
        v29 = (unsigned __int8 *)(v26 - v28);
        v8 = v25 + 2;
        v30 = v18 & 0xF;
        if ( v30 == 15 )
        {
          v31 = 0LL;
          while ( 1 )
          {
            v32 = *v8++;
            if ( (unsigned __int64)v8 > v16 )
            {
              goto LABEL_74;
            }
            v31 += v32;
            if ( (_BYTE)v32 != 0xFF )
            {
              if ( v31 == -1 )
              {
                goto LABEL_74;
              }
              v33 = v26 + v31 + 19;
              if ( v33 < v26 )
              {
                goto LABEL_74;
              }
              v30 = v31 + 15;
              if ( v33 >= (unsigned __int64)v17 )
              {
                goto LABEL_88;
              }
              v34 = v31 + 19;
              goto LABEL_32;
            }
          }
        }
        v38 = (char *)(v26 + v30 + 4);
        if ( v38 >= v17 )
        {
          goto LABEL_88;
        }
        if ( v29 < (unsigned __int8 *)a1 )
        {
          goto LABEL_74;
        }
        v34 = v30 + 4;
        if ( (unsigned __int16)v28 >= 8u )
        {
          *(_QWORD *)v26 = *(_QWORD *)v29;
          *(_QWORD *)(v26 + 8) = *((_QWORD *)v29 + 1);
          *(_WORD *)(v26 + 16) = *((_WORD *)v29 + 8);
          v9 = v38;
          goto LABEL_43;
        }
LABEL_32:
        if ( v29 < (unsigned __int8 *)a1 )
        {
          goto LABEL_74;
        }
        v35 = (char *)(v34 + v26);
        if ( (unsigned __int16)v28 >= 0x10u )
        {
          do
          {
            v47 = *(_OWORD *)v29;
            v29 += 32;
            *(_OWORD *)v26 = v47;
            *(_OWORD *)(v26 + 16) = *((_OWORD *)v29 - 1);
            v26 += 32LL;
          }
          while ( v26 < (unsigned __int64)v35 );
        }
        else
        {
          switch ( v28 )
          {
            case 1uLL:
              memset_thunk_772440563353939046(&v75, *v29, 8uLL);
              v17 = v12 - 64;
              v16 = (unsigned __int64)(v11 - 4);
              goto LABEL_52;
            case 2uLL:
              LOWORD(v75) = *(_WORD *)v29;
              WORD1(v75) = v75;
              v42 = v75;
LABEL_50:
              HIDWORD(v75) = v42;
LABEL_52:
              v43 = v75;
              *(_QWORD *)v26 = v75;
              v44 = (char *)(v26 + 8);
              v45 = (unsigned __int64)(v35 - v44 + 7) >> 3;
              if ( v44 > v35 )
              {
                v45 = 0LL;
              }
              if ( v45 )
              {
                v46 = (v35 - v44 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
                if ( v44 > v35 )
                {
                  v46 = 0LL;
                }
                memset64(v44, v43, v46 / 8);
              }
              goto LABEL_59;
            case 4uLL:
              v42 = *(_DWORD *)v29;
              LODWORD(v75) = *(_DWORD *)v29;
              goto LABEL_50;
          }
          if ( (unsigned __int16)v28 >= 8u )
          {
            v39 = *(_QWORD *)v29;
            v37 = v29 + 8;
            *(_QWORD *)v26 = v39;
          }
          else
          {
            *(_BYTE *)v26 = *v29;
            *(_BYTE *)(v26 + 1) = v29[1];
            *(_BYTE *)(v26 + 2) = v29[2];
            *(_BYTE *)(v26 + 3) = v29[3];
            v36 = &v29[dword_180194F50[v28]];
            *(_DWORD *)(v26 + 4) = *(_DWORD *)v36;
            v37 = &v36[-dword_180194F70[v28]];
          }
          v40 = (char *)(v26 + 8);
          do
          {
            v41 = *(_QWORD *)v37;
            v37 += 8;
            *(_QWORD *)v40 = v41;
            v40 += 8;
          }
          while ( v40 < v35 );
        }
LABEL_59:
        v9 = v35;
LABEL_43:
        v14 = v12 - 32;
      }
    }
  }
  return 3221225507LL;
}
