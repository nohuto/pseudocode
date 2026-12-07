/*
 * XREFs of PfTCreateTraceDump
 * Callers:
 *     PfTGenerateTrace
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PfTFreeBufferList
 */

__int64 __fastcall PfTCreateTraceDump(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 *v4; // rax
  _QWORD *v5; // rbp
  __int64 v6; // r8
  size_t v7; // rbx
  _WORD *Pool2; // rax
  _WORD *v9; // r12
  int v10; // esi
  int v11; // r14d
  __int64 v12; // r15
  __int16 v13; // r11
  unsigned int v14; // edi
  unsigned __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // ebx
  unsigned __int64 v19; // r8
  unsigned __int16 v20; // r9
  unsigned __int16 v21; // ax
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rdx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // r9
  int v26; // r14d
  int v27; // esi
  unsigned int v28; // ebx
  _OWORD *v29; // rax
  _OWORD *v30; // r12
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  char *v33; // r9
  char *v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // r15d
  unsigned __int64 v37; // rax
  __int64 v38; // rsi
  __int64 v39; // rdi
  _WORD *v40; // rbx
  __int64 v41; // rbp
  char *v42; // r14
  unsigned int v43; // edi
  __int64 v44; // rax
  unsigned __int16 v45; // r9
  unsigned __int16 v46; // r8
  _OWORD *v47; // r11
  _OWORD *v48; // r10
  __int64 v49; // rdx
  unsigned __int16 v50; // cx
  unsigned __int16 v51; // r9
  unsigned __int16 v52; // cx
  unsigned int v53; // ebx
  __int64 v55; // r8
  unsigned __int64 v56; // r8
  __int64 v57; // r8
  unsigned __int64 v58; // rdx
  __int64 v59; // rdx
  unsigned __int64 v60; // rdx
  __int64 v61; // rdx
  unsigned __int64 v62; // r10
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // r10
  __int64 v67; // rcx
  __int64 v68; // r11
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r10
  __int64 v72; // rcx
  __int64 v73; // r10
  __int64 v74; // r8
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // rdx
  int v78; // [rsp+20h] [rbp-118h]
  __int64 i; // [rsp+28h] [rbp-110h]
  _WORD *P; // [rsp+30h] [rbp-108h]
  char *v81; // [rsp+38h] [rbp-100h]
  unsigned __int64 v82; // [rsp+40h] [rbp-F8h]
  _QWORD *v83; // [rsp+48h] [rbp-F0h]
  _QWORD *v84; // [rsp+50h] [rbp-E8h]
  char v85[72]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v86; // [rsp+D8h] [rbp-60h]
  __int16 v87; // [rsp+E6h] [rbp-52h]
  __int16 v90; // [rsp+150h] [rbp+18h]
  unsigned __int16 v91; // [rsp+158h] [rbp+20h]

  v2 = a1;
  memset_0(v85, 0, 0x60uLL);
  v3 = *(_QWORD *)(v2 + 160);
  v4 = *(__int64 **)(v2 + 152);
  v5 = (_QWORD *)(v2 + 112);
  v6 = 0LL;
  v83 = (_QWORD *)(v2 + 112);
  for ( i = v2 + 152; v4 != (__int64 *)(v2 + 152); v4 = (__int64 *)*v4 )
  {
    v6 = (unsigned int)(*((_DWORD *)v4 + 8) + v6);
  }
  v7 = 2 * v6;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * v6, 'tTfP');
  P = Pool2;
  v9 = Pool2;
  if ( !Pool2 )
  {
    v53 = -1073741670;
    goto LABEL_53;
  }
  v10 = 0;
  v11 = 0;
  memset_0(Pool2, 0, v7);
  v12 = v2 + 112;
  v13 = *(_WORD *)(*(_QWORD *)(v2 + 160) + 36LL);
  v90 = v13;
  do
  {
    v12 = *(_QWORD *)(v12 + 8);
    v14 = 0;
    if ( !*(_DWORD *)(v12 + 16) )
    {
      continue;
    }
    v15 = (v12 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
    do
    {
      v16 = 2LL * v14;
      v17 = *(_QWORD *)(v15 + 16LL * v14);
      if ( (v17 & 2) != 0 )
      {
        v18 = ((unsigned int)v17 >> 2) & 0x3FF;
        v14 = v18 + v14 - 1;
        if ( (v17 & 3) != 2 )
        {
          goto LABEL_20;
        }
        LODWORD(v17) = *(_DWORD *)(v15 + 8 * v16 + 16);
        v19 = v15 + 16;
      }
      else
      {
        v18 = 1;
        v19 = (v12 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
      }
      if ( (v17 & 3) != 0 )
      {
        v21 = -1;
        if ( (*(_BYTE *)(v19 + 8 * v16) & 0x18) == 0x10 )
        {
          v20 = *(_WORD *)(v19 + 8 * v16 + 10);
        }
        else
        {
          v20 = -1;
        }
      }
      else
      {
        v20 = *(_WORD *)(v19 + 8 * v16 + 10);
        v21 = *(_WORD *)(v19 + 8 * v16 + 8);
      }
      if ( v21 == 0xFFFF )
      {
        v22 = 0LL;
      }
      else
      {
        v55 = *(unsigned __int16 *)(v3 + 36);
        if ( v21 < (unsigned __int16)v55 || v21 >= (unsigned int)(*(_DWORD *)(v3 + 32) + v55) )
        {
          v65 = i;
          v66 = v3;
          while ( 1 )
          {
            v66 = *(_QWORD *)(v66 + 8);
            if ( v66 == v65 )
            {
              v66 = *(_QWORD *)(a1 + 160);
            }
            if ( v66 == v3 )
            {
              v22 = 0LL;
              goto LABEL_12;
            }
            v74 = *(unsigned __int16 *)(v66 + 36);
            if ( v21 >= (unsigned __int16)v74 )
            {
              v65 = i;
              if ( v21 < (unsigned int)(*(_DWORD *)(v66 + 32) + v74) )
              {
                break;
              }
            }
          }
          v3 = v66;
          v56 = ((v66 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * (v21 - v74);
        }
        else
        {
          v56 = ((v3 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * (v21 - v55);
        }
        v22 = v56 + 8;
      }
LABEL_12:
      if ( v20 == 0xFFFF )
      {
        v23 = 0LL;
      }
      else
      {
        v57 = *(unsigned __int16 *)(v3 + 36);
        if ( v20 < (unsigned __int16)v57 || v20 >= (unsigned int)(*(_DWORD *)(v3 + 32) + v57) )
        {
          v67 = a1;
          v68 = v3;
          v69 = i;
          while ( 1 )
          {
            v68 = *(_QWORD *)(v68 + 8);
            if ( v68 == v69 )
            {
              v68 = *(_QWORD *)(v67 + 160);
            }
            if ( v68 == v3 )
            {
              v23 = 0LL;
              goto LABEL_62;
            }
            v75 = *(unsigned __int16 *)(v68 + 36);
            if ( v20 >= (unsigned __int16)v75 )
            {
              v67 = a1;
              v69 = a1 + 152;
              if ( v20 < (unsigned int)(*(_DWORD *)(v68 + 32) + v75) )
              {
                break;
              }
            }
          }
          v3 = v68;
          v58 = ((v68 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * (v20 - v75);
        }
        else
        {
          v58 = ((v3 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * (v20 - v57);
        }
        v23 = v58 + 8;
LABEL_62:
        v13 = v90;
      }
      if ( v22 )
      {
        v24 = v21 - v13;
        if ( v9[v24] != 0xFFFF )
        {
          v9[v24] = -1;
          ++v10;
        }
      }
      if ( v23 )
      {
        v25 = v20 - v13;
        if ( v9[v25] != 0xFFFF )
        {
          v9[v25] = -1;
          ++v10;
        }
      }
LABEL_20:
      v11 += v18;
      ++v14;
    }
    while ( v14 < *(_DWORD *)(v12 + 16) );
    v5 = v83;
  }
  while ( v12 != *v5 );
  if ( v11 )
  {
    v26 = 16 * v11;
    v27 = 32 * v10;
    v28 = v27 + ((v26 + 63) & 0xFFFFFFF8);
    v29 = ExAllocatePool2(POOL_FLAG_PAGED, v28, 'DTfP');
    v30 = v29;
    if ( v29 )
    {
      v29[2] = 0LL;
      *((_QWORD *)v29 + 6) = 0LL;
      *((_DWORD *)v29 + 6) = v28 - 16;
      *((_DWORD *)v29 + 4) = 852013;
      v31 = (v26 + (v27 | 0x1F)) & 0xFFFFFFF8;
      *((_DWORD *)v29 + 5) = 1128485697;
      *((_DWORD *)v29 + 7) = 0;
      *((_DWORD *)v29 + 12) = v31;
      v81 = (char *)v29 + (unsigned int)(v26 + 24);
      *((_DWORD *)v29 + 10) = v26 + 24;
      v32 = v5;
      *((_DWORD *)v29 + 8) = 24;
      v33 = v81 + 32;
      v34 = (char *)v29 + v31 + 32;
      v35 = 0;
      v86 = (unsigned __int64)v34;
      v78 = 0;
      v91 = 0;
      do
      {
        v32 = (_QWORD *)v32[1];
        v36 = 0;
        v84 = v32;
        if ( *((_DWORD *)v32 + 4) )
        {
          v37 = ((unsigned __int64)v32 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
          v82 = v37;
          do
          {
            v38 = 16LL * v36;
            v39 = *(_QWORD *)(v38 + v37);
            v40 = (_WORD *)(v38 + v37);
            v41 = v35;
            v42 = (char *)&v30[v41 + 3] + 8;
            if ( (v39 & 2) != 0 )
            {
              v43 = ((unsigned int)v39 >> 2) & 0x3FF;
              v36 = v43 + v36 - 1;
            }
            else
            {
              v43 = 1;
            }
            if ( &v42[16 * v43] > v33 )
            {
              break;
            }
            memmove((char *)&v30[v41 + 3] + 8, v40, 16 * v43);
            *((_DWORD *)v30 + 9) += v43;
            v35 = v43 + v78;
            v78 += v43;
            if ( (*(_DWORD *)v40 & 3) == 2 )
            {
              v40 = (_WORD *)(v38 + v82 + 16);
              v42 = (char *)&v30[v41 + 4] + 8;
            }
            v44 = *(_QWORD *)v40;
            if ( (*(_QWORD *)v40 & 2) == 0 )
            {
              if ( (v44 & 3) != 0 )
              {
                v46 = -1;
                if ( (v44 & 0x18) == 0x10 )
                {
                  v45 = v40[5];
                }
                else
                {
                  v45 = -1;
                }
              }
              else
              {
                v45 = v40[5];
                v46 = v40[4];
              }
              if ( v46 == 0xFFFF )
              {
                v47 = 0LL;
              }
              else
              {
                v59 = *(unsigned __int16 *)(v3 + 36);
                if ( v46 < (unsigned __int16)v59 || v46 >= (unsigned int)(*(_DWORD *)(v3 + 32) + v59) )
                {
                  v70 = i;
                  v71 = v3;
                  while ( 1 )
                  {
                    v71 = *(_QWORD *)(v71 + 8);
                    if ( v71 == v70 )
                    {
                      v71 = *(_QWORD *)(a1 + 160);
                    }
                    if ( v71 == v3 )
                    {
                      v47 = 0LL;
                      goto LABEL_38;
                    }
                    v76 = *(unsigned __int16 *)(v71 + 36);
                    if ( v46 >= (unsigned __int16)v76 )
                    {
                      v70 = i;
                      if ( v46 < (unsigned int)(*(_DWORD *)(v71 + 32) + v76) )
                      {
                        break;
                      }
                    }
                  }
                  v3 = v71;
                  v60 = ((v71 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * (v46 - v76);
                }
                else
                {
                  v60 = ((v3 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * (v46 - v59);
                }
                v47 = (_OWORD *)(v60 + 8);
              }
LABEL_38:
              if ( v45 == 0xFFFF )
              {
                v48 = 0LL;
              }
              else
              {
                v61 = *(unsigned __int16 *)(v3 + 36);
                if ( v45 < (unsigned __int16)v61 || v45 >= (unsigned int)(*(_DWORD *)(v3 + 32) + v61) )
                {
                  v72 = i;
                  v73 = v3;
                  while ( 1 )
                  {
                    v73 = *(_QWORD *)(v73 + 8);
                    if ( v73 == v72 )
                    {
                      v73 = *(_QWORD *)(a1 + 160);
                    }
                    if ( v73 == v3 )
                    {
                      v48 = 0LL;
                      goto LABEL_40;
                    }
                    v77 = *(unsigned __int16 *)(v73 + 36);
                    if ( v45 >= (unsigned __int16)v77 )
                    {
                      v72 = i;
                      if ( v45 < (unsigned int)(*(_DWORD *)(v73 + 32) + v77) )
                      {
                        break;
                      }
                    }
                  }
                  v3 = v73;
                  v62 = ((v73 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * (v45 - v77);
                }
                else
                {
                  v62 = ((v3 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * (v45 - v61);
                }
                v48 = (_OWORD *)(v62 + 8);
              }
LABEL_40:
              if ( v47 )
              {
                v49 = (unsigned __int16)(v46 - v90);
                v50 = P[v49];
                if ( v50 == 0xFFFF )
                {
                  v50 = v91;
                  P[v49] = v91;
                  v64 = 32LL * v91++;
                  if ( (unsigned __int64)&v81[v64 + 64] > v86 )
                  {
                    v91 = v50;
                  }
                  else
                  {
                    *(_OWORD *)&v81[v64 + 32] = *v47;
                    *(_OWORD *)&v81[v64 + 48] = v47[1];
                    ++*((_WORD *)v30 + 22);
                  }
                }
                *((_WORD *)v42 + 4) = v50;
              }
              if ( v48 )
              {
                v51 = v45 - v90;
                v52 = P[v51];
                if ( v52 == 0xFFFF )
                {
                  v52 = v91;
                  P[v51] = v91;
                  v63 = 32LL * v91++;
                  if ( (unsigned __int64)&v81[v63 + 64] > v86 )
                  {
                    v91 = v52;
                  }
                  else
                  {
                    *(_OWORD *)&v81[v63 + 32] = *v48;
                    *(_OWORD *)&v81[v63 + 48] = v48[1];
                    ++*((_WORD *)v30 + 22);
                  }
                }
                *((_WORD *)v42 + 5) = v52;
              }
              v35 = v78;
            }
            v32 = v84;
            ++v36;
            v37 = v82;
            v33 = v81 + 32;
          }
          while ( v36 < *((_DWORD *)v84 + 4) );
          v5 = v83;
        }
      }
      while ( v32 != (_QWORD *)*v5 );
      *((_DWORD *)v30 + 13) = v86 - *((_DWORD *)v30 + 12) - ((_DWORD)v30 + 32);
      v53 = 0;
      *((_WORD *)v30 + 23) = v87;
      *a2 = v30;
    }
    else
    {
      v53 = -1073741670;
    }
    v9 = P;
  }
  else
  {
    v53 = -2147483622;
  }
  ExFreePoolWithTag(v9, 0);
  v2 = a1;
LABEL_53:
  PfTFreeBufferList((unsigned int *)(v2 + 88));
  PfTFreeBufferList((unsigned int *)(v2 + 128));
  return v53;
}
