/*
 * XREFs of PfpLogPageAccess
 * Callers:
 *     PfpCopyEvent
 *     PfpFlushBuffers
 * Callees:
 *     PfTReplaceCurrentBuffer
 */

unsigned __int64 __fastcall PfpLogPageAccess(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4, __int64 a5, int a6)
{
  __int16 v6; // bp
  __int16 v11; // r12
  __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int64 v14; // r11
  unsigned __int64 v15; // r13
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  char v19; // dl
  __int64 v20; // r13
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // r9
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r10
  unsigned __int64 v34; // r13
  unsigned __int64 v35; // rbx
  unsigned __int16 v36; // r12
  __int64 v37; // r9
  __int64 v38; // rcx
  unsigned __int64 v39; // r8
  char v40; // dl
  __int64 v41; // rdx
  __int16 v42; // ax
  unsigned __int64 v43; // r10
  __int64 v44; // rax
  _DWORD *v45; // r11
  __int64 v46; // rdx
  __int64 v47; // rax
  bool v48; // zf
  _DWORD *v49; // rax
  __int64 v50; // rdx
  unsigned int v51; // eax
  unsigned int i; // ecx
  __int64 v53; // rax
  unsigned int v54; // eax
  unsigned int v55; // ecx
  __int64 v56; // r11
  __int64 v57; // rax
  unsigned int v58; // eax
  __int64 v59; // rdx
  unsigned __int64 v60; // rdx
  int v61; // eax
  int v62; // eax
  unsigned int v63; // [rsp+20h] [rbp-58h]
  __int16 v64; // [rsp+90h] [rbp+18h]
  unsigned int v65; // [rsp+90h] [rbp+18h]

  v6 = -1;
  v11 = -1;
  if ( (*a3 & 0x1FF) == 0 )
  {
    goto LABEL_2;
  }
  v33 = a1 + 128;
  v34 = *(_QWORD *)(a5 - 8LL * (*a3 & 0x1FF));
  v35 = v34 & 0xFFFFFFFFFFFFFFFCuLL;
  v36 = 0;
  while ( 1 )
  {
    v37 = *(_QWORD *)(a1 + 152);
    v38 = *(unsigned int *)(v37 + 16);
    v39 = (v37 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( *(_QWORD *)(v39 + 40 * v38) != v35 )
    {
      v45 = (_DWORD *)(v37 + 32);
      v65 = *(_DWORD *)(v37 + 32);
      v46 = (37
           * (37
            * (37 * (37 * (37 * (37 * (37 * (v34 & 0xFC) + BYTE1(v35)) + BYTE2(v35)) + BYTE3(v35)) + BYTE4(v35))
             + BYTE5(v35))
            + BYTE6(v35))
           + (unsigned int)HIBYTE(v35)
           - 877075889) & (v65 - 1);
      v47 = *(_QWORD *)(v39 + 40 * v46);
      if ( v47 != v35 )
      {
        if ( v47 )
        {
          v54 = *(_DWORD *)(v37 + 32);
          v55 = 0;
          v56 = (unsigned int)(v46 + 1);
          while ( v55 < 2 )
          {
            while ( (unsigned int)v56 < v54 )
            {
              v57 = *(_QWORD *)(v39 + 40 * v56);
              if ( v57 == v35 )
              {
                *(_DWORD *)(v37 + 16) = v56;
                LOWORD(v38) = v56;
                goto LABEL_24;
              }
              if ( !v57 )
              {
                *(_DWORD *)(v37 + 16) = v56;
                v36 = v56;
                goto LABEL_66;
              }
              v54 = v65;
              v56 = (unsigned int)(v56 + 1);
            }
            v56 = 0LL;
            ++v55;
            v65 = v46;
            v54 = v46;
          }
          v36 = -1;
LABEL_66:
          v45 = (_DWORD *)(v37 + 32);
        }
        else
        {
          *(_DWORD *)(v37 + 16) = v46;
          v36 = (37
               * (37
                * (37 * (37 * (37 * (37 * (37 * (v34 & 0xFC) + BYTE1(v35)) + BYTE2(v35)) + BYTE3(v35)) + BYTE4(v35))
                 + BYTE5(v35))
                + BYTE6(v35))
               + HIBYTE(v35)
               - 7601) & (v65 - 1);
        }
        goto LABEL_61;
      }
      *(_DWORD *)(v37 + 16) = v46;
      LOWORD(v38) = (37
                   * (37
                    * (37 * (37 * (37 * (37 * (37 * (v34 & 0xFC) + BYTE1(v35)) + BYTE2(v35)) + BYTE3(v35)) + BYTE4(v35))
                     + BYTE5(v35))
                    + BYTE6(v35))
                   + HIBYTE(v35)
                   - 7601) & (v65 - 1);
    }
LABEL_24:
    if ( (_WORD)v38 != 0xFFFF )
    {
      v40 = 0;
      goto LABEL_26;
    }
    v45 = (_DWORD *)(v37 + 32);
LABEL_61:
    v58 = *(_DWORD *)(v37 + 28);
    if ( v58 < 3 * (*v45 >> 2) )
    {
      break;
    }
    v62 = PfTReplaceCurrentBuffer(a1, v33);
    v33 = a1 + 128;
    if ( v62 == -1073741823 )
    {
      return 0LL;
    }
  }
  v40 = 1;
  *(_DWORD *)(v37 + 28) = v58 + 1;
  *(_QWORD *)(v39 + 40LL * v36) = v35;
  LOWORD(v38) = v36;
LABEL_26:
  if ( !v37 )
  {
    return 0LL;
  }
  v11 = *(_WORD *)(v37 + 36) + v38;
  if ( v40 )
  {
    v41 = 5LL * (unsigned __int16)v38;
    v42 = *(_WORD *)(v39 + 40LL * (unsigned __int16)v38 + 16);
    *(_QWORD *)(v39 + 8 * v41 + 8) = (16 * v34) | *(_DWORD *)(v39 + 40LL * (unsigned __int16)v38 + 8) & 8 | 4u;
    *(_WORD *)(v39 + 8 * v41 + 16) = (v34 >> 60) | v42 & 0xFFF0;
  }
LABEL_2:
  if ( a2 )
  {
    if ( !a6 )
    {
      v12 = (*(_QWORD *)(a2 + 464) ^ *(_QWORD *)(a2 + 504)) & 0x1FFFFFFFFFFFFFFFLL;
      goto LABEL_5;
    }
  }
  else if ( !a6 )
  {
    v20 = 0LL;
    goto LABEL_12;
  }
  v12 = a2;
LABEL_5:
  v64 = 0;
  v13 = v12 & 0xFFFFFFFFFFFFFFFCuLL | 1;
  v14 = a1 + 128;
  v15 = v13 & 3;
  while ( 2 )
  {
    v16 = *(_QWORD *)(a1 + 152);
    v17 = *(unsigned int *)(v16 + 4 * v15 + 16);
    v18 = (v16 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( *(_QWORD *)(v18 + 40 * v17) == v13 )
    {
LABEL_7:
      if ( (_WORD)v17 != 0xFFFF )
      {
        v19 = 0;
        goto LABEL_9;
      }
      LOWORD(v43) = v64;
      v49 = (_DWORD *)(v16 + 32);
    }
    else
    {
      v63 = *(_DWORD *)(v16 + 32);
      v43 = (37
           * (37
            * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v13 + BYTE1(v13)) + BYTE2(v13)) + BYTE3(v13)) + BYTE4(v13))
             + BYTE5(v13))
            + BYTE6(v13))
           + HIBYTE(v13)
           - 877075889) & (v63 - 1);
      v44 = *(_QWORD *)(v18 + 40 * v43);
      if ( v44 == v13 )
      {
        *(_DWORD *)(v16 + 4 * v15 + 16) = v43;
        LOWORD(v17) = (37
                     * (37
                      * (37
                       * (37 * (37 * (37 * (37 * (unsigned __int8)v13 + BYTE1(v13)) + BYTE2(v13)) + BYTE3(v13))
                        + BYTE4(v13))
                       + BYTE5(v13))
                      + BYTE6(v13))
                     + HIBYTE(v13)
                     - 7601) & (v63 - 1);
        goto LABEL_7;
      }
      v48 = v44 == 0;
      v49 = (_DWORD *)(v16 + 32);
      if ( v48 )
      {
        *(_DWORD *)(v16 + 4 * v15 + 16) = v43;
      }
      else
      {
        v50 = (unsigned int)(v43 + 1);
        v51 = *(_DWORD *)(v16 + 32);
        for ( i = 0; i < 2; ++i )
        {
          while ( (unsigned int)v50 < v51 )
          {
            v53 = *(_QWORD *)(v18 + 40 * v50);
            if ( v53 == v13 )
            {
              *(_DWORD *)(v16 + 4 * v15 + 16) = v50;
              LOWORD(v17) = v50;
              goto LABEL_7;
            }
            if ( !v53 )
            {
              *(_DWORD *)(v16 + 4 * v15 + 16) = v50;
              LOWORD(v43) = v50;
              goto LABEL_56;
            }
            v51 = v63;
            v50 = (unsigned int)(v50 + 1);
          }
          v50 = 0LL;
          v51 = v43;
          v63 = v43;
        }
        LOWORD(v43) = -1;
LABEL_56:
        v49 = (_DWORD *)(v16 + 32);
      }
      v64 = v43;
    }
    LODWORD(v17) = *(_DWORD *)(v16 + 28);
    if ( (unsigned int)v17 >= 3 * (*v49 >> 2) )
    {
      v61 = PfTReplaceCurrentBuffer(a1, v14);
      v14 = a1 + 128;
      if ( v61 == -1073741823 )
      {
        return 0LL;
      }
      continue;
    }
    break;
  }
  v19 = 1;
  *(_DWORD *)(v16 + 28) = v17 + 1;
  *(_QWORD *)(v18 + 40LL * (unsigned __int16)v43) = v13;
  LOWORD(v17) = v43;
LABEL_9:
  if ( !v16 )
  {
    return 0LL;
  }
  v6 = *(_WORD *)(v16 + 36) + v17;
  v20 = 2LL;
  v21 = 5LL * (unsigned __int16)v17;
  if ( v19 || (*(_BYTE *)(v18 + 8 * v21 + 8) & 4) != 0 )
  {
    v59 = *(_QWORD *)(v18 + 8 * v21 + 8);
    if ( a6 )
    {
      *(_QWORD *)(v18 + 8 * v21 + 8) = v59 & 0xFFFFFFFFFFFFFFF8uLL | 5;
    }
    else
    {
      v60 = v59 & 0xFFFFFFFFFFFFFFF8uLL | 1;
      *(_QWORD *)(v18 + 8 * v21 + 8) = v60;
      *(_QWORD *)(v18 + 8 * v21 + 8) = v60 & 7 | (8LL * (*(_QWORD *)(a2 + 464) ^ *(_QWORD *)(a2 + 504)));
      *(_DWORD *)(v18 + 8 * v21 + 20) = *(_DWORD *)(a2 + 900);
      *(_DWORD *)(v18 + 8 * v21 + 16) = *(_DWORD *)(a2 + 464);
    }
  }
LABEL_12:
  v22 = ((*a4 & 3) == 2) + 1;
  while ( 1 )
  {
    v23 = *(_QWORD *)(a1 + 112);
    v24 = *(unsigned int *)(v23 + 16);
    if ( (unsigned int)(v24 + v22) <= *(_DWORD *)(v23 + 20) )
    {
      break;
    }
    if ( (unsigned int)PfTReplaceCurrentBuffer(a1, a1 + 88) == -1073741823 )
    {
      return 0LL;
    }
  }
  *(_DWORD *)(v23 + 16) = v24 + v22;
  v25 = 16 * v24 + ((v23 + 31) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (*a4 & 3) == 2 )
  {
    *(_OWORD *)v25 = *(_OWORD *)a4;
    *(_QWORD *)v25 = *(_QWORD *)v25 & 0xFFFFFFFFFFFFF003uLL | 8;
    v25 += 16LL;
  }
  v26 = *(_QWORD *)v25;
  if ( (*a3 & 0x1FF) != 0 )
  {
    *(_QWORD *)v25 = v26 & 0xFFFFFFFFFFFFFFFCuLL;
    v30 = v26 & 0xFFFFFFFFFFFFFFF8uLL | (*a3 >> 7) & 4;
    *(_QWORD *)v25 = v30;
    result = v25;
    v31 = ((unsigned __int64)(unsigned int)*a3 >> 7) & 0x1FFFFFFFFFFFFF8LL ^ (((unsigned __int64)(unsigned int)*a3 >> 7) & 0x1FFFFFFFFFFFFF8LL ^ v30) & 0xFFFFFFFFFFFFFFF7uLL;
    *(_QWORD *)v25 = v31;
    v32 = v31 & 0xF | (16LL * (unsigned int)(*(_QWORD *)a3 >> 12));
    *(_WORD *)(v25 + 10) = v6;
    *(_QWORD *)v25 = v32;
    *(_WORD *)(v25 + 8) = v11;
  }
  else
  {
    v27 = v26 & 0xFFFFFFFFFFFFFFFCuLL | 1;
    *(_QWORD *)v25 = v27;
    v28 = (8 * v20) | (((unsigned __int64)(unsigned int)*a3 >> 7) & 0x1FFFFFFFFFFFFFCLL ^ (((unsigned __int64)(unsigned int)*a3 >> 7) & 0x1FFFFFFFFFFFFFCLL ^ v27) & 0xFFFFFFFFFFFFFFFBuLL) & 0xFFFFFFFFFFFFFFE7uLL;
    *(_QWORD *)v25 = v28;
    *(_QWORD *)v25 = v28 ^ (*(_QWORD *)a3 ^ v28) & 0xFFFFFFFFFFFFF000uLL;
    result = v25;
    if ( v20 == 2 )
    {
      *(_WORD *)(v25 + 10) = v6;
    }
    else
    {
      *(_DWORD *)(v25 + 8) = -1;
    }
  }
  return result;
}
