/*
 * XREFs of RtlDecompressBufferLz4Progress
 * Callers:
 *     RtlDecompressBufferProgress
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     memset_0
 */

__int64 __fastcall RtlDecompressBufferLz4Progress(
        char *a1,
        int a2,
        unsigned __int8 *a3,
        int a4,
        int *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int8 *v8; // rbx
  _OWORD *v9; // rdi
  int v10; // ecx
  __int64 v11; // r8
  unsigned __int8 *v12; // r9
  unsigned __int8 *v13; // r8
  char *v14; // r11
  unsigned __int64 v15; // rbp
  char *v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int8 *v18; // rdx
  unsigned __int64 v19; // rcx
  char *v20; // r8
  unsigned int v21; // r15d
  size_t v22; // r14
  __int64 v23; // r14
  __int64 v24; // rcx
  char *v25; // rax
  unsigned __int8 *v26; // rcx
  unsigned __int8 *v27; // r10
  __int128 v28; // xmm0
  unsigned __int8 *v29; // rbx
  unsigned __int64 v30; // rdi
  __int128 v31; // xmm0
  unsigned __int64 v32; // rbp
  unsigned __int8 *v33; // rsi
  __int64 v34; // r15
  __int64 v35; // rcx
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  __int64 v38; // r15
  char *v39; // r14
  unsigned __int8 *v40; // rsi
  unsigned __int8 *v41; // rsi
  char *v42; // rcx
  __int64 v43; // rax
  char *v44; // rdi
  __int64 v45; // rax
  int v46; // eax
  unsigned __int64 v47; // r8
  char *v48; // rdi
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // r9
  __int128 v51; // xmm0
  unsigned int v52; // edx
  __int128 v53; // xmm0
  unsigned __int8 *v54; // rax
  __int16 v55; // ax
  unsigned __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned __int8 *v59; // r9
  char *v61; // rsi
  unsigned __int8 *v62; // rcx
  __int64 v63; // rax
  unsigned __int8 *v64; // r14
  __int64 v65; // r15
  __int64 v66; // rcx
  unsigned __int64 v67; // r15
  unsigned __int64 v68; // rdx
  unsigned __int8 *v69; // rsi
  char *v70; // rsi
  __int64 v71; // rax
  char *v72; // rcx
  char *v73; // rdi
  char *v74; // r8
  char *v75; // r9
  __int64 v76; // rax
  signed __int64 v77; // rax
  _QWORD *v78; // rdi
  __int64 *v79; // rsi
  __int64 v80; // rax
  char *v81; // [rsp+20h] [rbp-88h]
  unsigned __int8 *v82; // [rsp+28h] [rbp-80h]
  unsigned __int8 *v83; // [rsp+30h] [rbp-78h]
  char *v84; // [rsp+38h] [rbp-70h]
  unsigned __int8 *v85; // [rsp+40h] [rbp-68h]
  char *v86; // [rsp+48h] [rbp-60h]
  unsigned __int64 v87; // [rsp+50h] [rbp-58h]
  unsigned __int8 *v88; // [rsp+58h] [rbp-50h]
  unsigned __int8 *v89; // [rsp+60h] [rbp-48h]
  unsigned __int64 v91; // [rsp+C0h] [rbp+18h] BYREF

  if ( a3 && a2 >= 0 )
  {
    v8 = a3;
    v9 = a1;
    if ( !a2 )
    {
      if ( a4 == 1 && !*a3 )
      {
        v10 = 0;
        goto LABEL_79;
      }
      return 3221225507LL;
    }
    if ( a4 )
    {
      v11 = a4;
      v12 = (unsigned __int8 *)a1;
      v13 = &a3[v11];
      v14 = &a1[a2];
      v82 = v13;
      v81 = v14;
      v15 = (unsigned __int64)(v13 - 16);
      v89 = v13 - 16;
      v16 = v14 - 32;
      v86 = v14 - 32;
      if ( a2 < 64LL )
      {
        v27 = a3 + 4096;
        goto LABEL_64;
      }
      v17 = (unsigned __int64)(v13 - 15);
      v18 = v13 - 32;
      v83 = v13 - 15;
      v19 = (unsigned __int64)(v13 - 17);
      v88 = v13 - 32;
      v85 = v13 - 17;
      v87 = (unsigned __int64)(v13 - 4);
      v20 = v14 - 64;
      v84 = v14 - 64;
      while ( 1 )
      {
        v21 = *v8++;
        v22 = (unsigned __int64)v21 >> 4;
        if ( v22 == 15 )
        {
          if ( (unsigned __int64)v8 < v17 )
          {
            v23 = 0LL;
            while ( 1 )
            {
              v24 = *v8++;
              if ( (unsigned __int64)v8 > v17 )
              {
                break;
              }
              v17 = (unsigned __int64)v83;
              v23 += v24;
              if ( (_BYTE)v24 != 0xFF )
              {
                if ( v23 == -1 )
                {
                  goto LABEL_77;
                }
                v25 = (char *)v9 + v23 + 15;
                if ( v25 < (char *)v9 )
                {
                  goto LABEL_77;
                }
                v22 = v23 + 15;
                v26 = &v8[v22];
                if ( &v8[v22] < v8 )
                {
                  goto LABEL_77;
                }
                v27 = a3 + 4096;
                if ( v25 > v16 || v26 > v18 )
                {
                  goto LABEL_80;
                }
                do
                {
                  v28 = *(_OWORD *)v8;
                  v8 += 32;
                  *v9 = v28;
                  v9[1] = *((_OWORD *)v8 - 1);
                  v9 += 2;
                }
                while ( v9 < (_OWORD *)v25 );
                v29 = v26;
                v30 = (unsigned __int64)v25;
                goto LABEL_24;
              }
            }
          }
          goto LABEL_77;
        }
        v27 = a3 + 4096;
        if ( (unsigned __int64)v8 > v19 )
        {
LABEL_80:
          v14 = v81;
LABEL_81:
          v13 = v82;
LABEL_82:
          v61 = (char *)v9 + v22;
          if ( (char *)v9 + v22 <= v14 - 12 )
          {
            v62 = &v8[v22];
            if ( &v8[v22] <= v13 - 8 )
            {
              do
              {
                v63 = *(_QWORD *)v8;
                v8 += 8;
                *(_QWORD *)v9 = v63;
                v9 = (_OWORD *)((char *)v9 + 8);
              }
              while ( v9 < (_OWORD *)v61 );
              v32 = *(unsigned __int16 *)v62;
              v8 = v62 + 2;
              v30 = (unsigned __int64)v61;
              v64 = v62;
              v33 = (unsigned __int8 *)&v61[-v32];
              if ( v27 && v8 >= v27 )
              {
                guard_dispatch_icall_no_overrides(a7);
                v13 = v82;
                v27 = v64 + 4098;
                v14 = v81;
              }
              v12 = (unsigned __int8 *)a1;
              v34 = v21 & 0xF;
LABEL_89:
              if ( v34 == 15 )
              {
LABEL_90:
                v65 = 0LL;
                while ( 1 )
                {
                  v66 = *v8++;
                  if ( v8 > v13 - 4 )
                  {
                    goto LABEL_77;
                  }
                  v65 += v66;
                  if ( (_BYTE)v66 != 0xFF )
                  {
                    if ( v65 != -1 && v30 + v65 + 15 >= v30 )
                    {
                      v34 = v65 + 15;
                      break;
                    }
                    goto LABEL_77;
                  }
                }
              }
LABEL_96:
              if ( v33 >= v12 )
              {
                v67 = v34 + 4;
                v68 = v67 + v30;
                if ( v32 >= 8 )
                {
                  v71 = *(_QWORD *)v33;
                  v70 = (char *)(v33 + 8);
                  *(_QWORD *)v30 = v71;
                }
                else
                {
                  *(_BYTE *)v30 = *v33;
                  *(_BYTE *)(v30 + 1) = v33[1];
                  *(_BYTE *)(v30 + 2) = v33[2];
                  *(_BYTE *)(v30 + 3) = v33[3];
                  v69 = &v33[dword_140039018[v32]];
                  *(_DWORD *)(v30 + 4) = *(_DWORD *)v69;
                  v70 = (char *)&v69[-dword_140038FF8[v32]];
                }
                v72 = (char *)(v30 + 8);
                if ( v68 <= (unsigned __int64)(v14 - 12) )
                {
                  *(_QWORD *)v72 = *(_QWORD *)v70;
                  if ( v67 > 0x10 )
                  {
                    v78 = (_QWORD *)(v30 + 16);
                    v79 = (__int64 *)(v70 + 8);
                    do
                    {
                      v80 = *v79++;
                      *v78++ = v80;
                    }
                    while ( (unsigned __int64)v78 < v68 );
                  }
LABEL_112:
                  v13 = v82;
                  v16 = v14 - 32;
                  v15 = (unsigned __int64)v89;
                  v9 = (_OWORD *)v68;
LABEL_64:
                  while ( 1 )
                  {
                    v52 = *v8++;
                    LOBYTE(v21) = v52;
                    v22 = (unsigned __int64)v52 >> 4;
                    if ( v22 == 15 )
                    {
                      break;
                    }
                    if ( v9 > (_OWORD *)v16 || (unsigned __int64)v8 >= v15 )
                    {
                      goto LABEL_82;
                    }
                    v53 = *(_OWORD *)v8;
                    v54 = &v8[v22];
                    v34 = v52 & 0xF;
                    v8 += v22 + 2;
                    *v9 = v53;
                    v32 = *(unsigned __int16 *)v54;
                    v30 = (unsigned __int64)v9 + v22;
                    v33 = (unsigned __int8 *)(v30 - v32);
                    if ( v34 == 15 )
                    {
                      goto LABEL_90;
                    }
                    if ( (unsigned __int16)v32 < 8u || v33 < v12 )
                    {
                      goto LABEL_89;
                    }
                    v15 = (unsigned __int64)(v13 - 16);
                    *(_QWORD *)v30 = *(_QWORD *)v33;
                    *(_QWORD *)(v30 + 8) = *((_QWORD *)v33 + 1);
                    v55 = *((_WORD *)v33 + 8);
                    v16 = v14 - 32;
                    *(_WORD *)(v30 + 16) = v55;
                    v9 = (_OWORD *)(v34 + v30 + 4);
                  }
                  v56 = (unsigned __int64)(v13 - 15);
                  if ( (unsigned __int64)v8 < v56 )
                  {
                    v57 = 0LL;
                    while ( 1 )
                    {
                      v58 = *v8;
                      v59 = v8++;
                      if ( (unsigned __int64)v8 > v56 )
                      {
                        break;
                      }
                      v57 += v58;
                      if ( (_BYTE)v58 != 0xFF )
                      {
                        if ( v57 != -1 )
                        {
                          v22 = v57 + 15;
                          if ( (_OWORD *)((char *)v9 + v57 + 15) >= v9 && &v59[v22 + 1] >= v59 + 1 )
                          {
                            goto LABEL_81;
                          }
                        }
                        goto LABEL_77;
                      }
                    }
                  }
                  goto LABEL_77;
                }
                if ( v68 <= (unsigned __int64)(v14 - 5) )
                {
                  v73 = v14 - 7;
                  if ( v72 < v14 - 7 )
                  {
                    v74 = v72;
                    v75 = v70;
                    do
                    {
                      v76 = *(_QWORD *)v75;
                      v75 += 8;
                      *(_QWORD *)v74 = v76;
                      v74 += 8;
                    }
                    while ( v74 < v73 );
                    v12 = (unsigned __int8 *)a1;
                    v77 = v73 - v72;
                    v72 = v14 - 7;
                    v70 += v77;
                  }
                  while ( (unsigned __int64)v72 < v68 )
                  {
                    *v72++ = *v70++;
                  }
                  goto LABEL_112;
                }
              }
LABEL_77:
              v10 = (_DWORD)a3 - (_DWORD)v8 - 1;
              goto LABEL_78;
            }
          }
          if ( &v8[v22] != v13 || v61 > v14 )
          {
            goto LABEL_77;
          }
          memmove(v9, v8, v22);
          v10 = v22 - (_DWORD)a1 + (_DWORD)v9;
LABEL_78:
          if ( v10 >= 0 )
          {
LABEL_79:
            *a5 = v10;
            return 0LL;
          }
          return 3221225507LL;
        }
        v31 = *(_OWORD *)v8;
        v29 = &v8[v22];
        *v9 = v31;
        v30 = (unsigned __int64)v9 + v22;
LABEL_24:
        v32 = *(unsigned __int16 *)v29;
        v33 = (unsigned __int8 *)(v30 - v32);
        v8 = v29 + 2;
        v34 = v21 & 0xF;
        if ( v34 == 15 )
        {
          v35 = 0LL;
          while ( 1 )
          {
            v36 = *v8++;
            if ( (unsigned __int64)v8 > v87 )
            {
              goto LABEL_77;
            }
            v35 += v36;
            if ( (_BYTE)v36 != 0xFF )
            {
              if ( v35 == -1 )
              {
                goto LABEL_77;
              }
              v37 = v30 + v35 + 19;
              if ( v37 < v30 )
              {
                goto LABEL_77;
              }
              v34 = v35 + 15;
              if ( v37 >= (unsigned __int64)v20 )
              {
                goto LABEL_62;
              }
              v38 = v35 + 19;
              goto LABEL_32;
            }
          }
        }
        v42 = (char *)(v30 + v34 + 4);
        if ( v42 >= v20 )
        {
LABEL_62:
          v14 = v81;
          v27 = a3 + 4096;
          goto LABEL_96;
        }
        if ( v33 < v12 )
        {
          goto LABEL_77;
        }
        v38 = v34 + 4;
        if ( (unsigned __int16)v32 >= 8u )
        {
          *(_QWORD *)v30 = *(_QWORD *)v33;
          *(_QWORD *)(v30 + 8) = *((_QWORD *)v33 + 1);
          *(_WORD *)(v30 + 16) = *((_WORD *)v33 + 8);
          v9 = v42;
          goto LABEL_43;
        }
LABEL_32:
        if ( v33 < v12 )
        {
          goto LABEL_77;
        }
        v39 = (char *)(v38 + v30);
        if ( (unsigned __int16)v32 >= 0x10u )
        {
          do
          {
            v51 = *(_OWORD *)v33;
            v33 += 32;
            *(_OWORD *)v30 = v51;
            *(_OWORD *)(v30 + 16) = *((_OWORD *)v33 - 1);
            v30 += 32LL;
          }
          while ( v30 < (unsigned __int64)v39 );
        }
        else
        {
          switch ( v32 )
          {
            case 1uLL:
              memset_0(&v91, *v33, sizeof(v91));
              goto LABEL_52;
            case 2uLL:
              LOWORD(v91) = *(_WORD *)v33;
              WORD1(v91) = v91;
              v46 = v91;
LABEL_50:
              HIDWORD(v91) = v46;
LABEL_52:
              v47 = v91;
              *(_QWORD *)v30 = v91;
              v48 = (char *)(v30 + 8);
              v49 = (unsigned __int64)(v39 - v48 + 7) >> 3;
              if ( v48 > v39 )
              {
                v49 = 0LL;
              }
              if ( v49 )
              {
                v50 = (v39 - v48 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
                if ( v48 > v39 )
                {
                  v50 = 0LL;
                }
                memset64(v48, v47, v50 / 8);
              }
              v20 = v84;
              v12 = (unsigned __int8 *)a1;
              goto LABEL_59;
            case 4uLL:
              v46 = *(_DWORD *)v33;
              LODWORD(v91) = *(_DWORD *)v33;
              goto LABEL_50;
          }
          if ( (unsigned __int16)v32 >= 8u )
          {
            v43 = *(_QWORD *)v33;
            v41 = v33 + 8;
            *(_QWORD *)v30 = v43;
          }
          else
          {
            *(_BYTE *)v30 = *v33;
            *(_BYTE *)(v30 + 1) = v33[1];
            *(_BYTE *)(v30 + 2) = v33[2];
            *(_BYTE *)(v30 + 3) = v33[3];
            v40 = &v33[dword_140039018[v32]];
            *(_DWORD *)(v30 + 4) = *(_DWORD *)v40;
            v41 = &v40[-dword_140038FF8[v32]];
          }
          v44 = (char *)(v30 + 8);
          do
          {
            v45 = *(_QWORD *)v41;
            v41 += 8;
            *(_QWORD *)v44 = v45;
            v44 += 8;
          }
          while ( v44 < v39 );
        }
LABEL_59:
        v18 = v88;
        v9 = v39;
LABEL_43:
        v19 = (unsigned __int64)v85;
        v17 = (unsigned __int64)v83;
        v16 = v86;
      }
    }
  }
  return 3221225507LL;
}
