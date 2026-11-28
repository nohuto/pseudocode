/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1C00C5940
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00C5790 (NtfsCheckFileRecord.c)
 * Callees:
 *     NtfsCheckFileName @ 0x1C000D470 (NtfsCheckFileName.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, int *a3, int a4, unsigned int *a5, _DWORD *a6)
{
  __int64 v6; // r10
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  unsigned __int16 v14; // r10
  unsigned __int8 v15; // r8
  unsigned __int64 v16; // r11
  char v17; // r13
  int v18; // r14d
  unsigned int v19; // r9d
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned int v24; // r9d
  char v25; // cl
  bool v26; // zf
  int v27; // r10d
  unsigned __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r10
  unsigned int v31; // r9d
  char v32; // si
  __int64 v33; // rdx
  unsigned int v34; // r11d
  _WORD *v35; // r8
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  _WORD *v38; // rdx
  __int64 v39; // rcx
  int v40; // r11d
  __int16 v41; // cx
  int v42; // r8d
  unsigned int v44; // ecx
  __int64 v45; // rbp
  unsigned __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  char v50; // al
  char *v51; // rdx
  __int64 v52; // r12
  char *v53; // rdx
  __int64 v54; // r13
  int v55; // ebx
  __int64 v56; // rax
  __int64 v57; // rbx
  unsigned int v58; // r14d
  char *v59; // rsi
  __int64 v60; // rcx
  char *v61; // rbx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  _DWORD *v64; // rcx
  unsigned __int64 v65; // [rsp+20h] [rbp-48h]
  __int64 v66; // [rsp+28h] [rbp-40h]
  __int64 v68; // [rsp+80h] [rbp+18h] BYREF
  int v69; // [rsp+88h] [rbp+20h] BYREF

  v69 = a4;
  v6 = *(unsigned int *)(a1 + 344);
  v9 = a1;
  v10 = *a3;
  if ( *a3 && (v10 & 0xF) == 0 && v10 >> 4 <= 0x11 && dword_1C004E270[40 * (v10 >> 4) - 40] == v10 )
  {
    v11 = a2 + *(unsigned int *)(a2 + 24);
    v12 = (unsigned int)a3[1];
    if ( v12 != ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *a5 = v10 + 1;
      return 0;
    }
    v13 = (unsigned __int64)a3 + v12;
    v65 = (unsigned __int64)a3 + v12;
    if ( (unsigned int)v12 >= (unsigned int)v6 )
      goto LABEL_112;
    if ( v13 >= a2 + v6 )
      goto LABEL_112;
    v14 = *((_WORD *)a3 + 5);
    if ( (v14 & 1) != 0 )
      goto LABEL_112;
    v15 = *((_BYTE *)a3 + 9);
    v16 = 64LL;
    if ( v15 )
    {
      v44 = 64;
      if ( !*((_BYTE *)a3 + 8) )
        v44 = 24;
      if ( v14 < v44 || v14 + 2 * (unsigned __int64)v15 > v12 )
      {
LABEL_112:
        *a5 = v10 + 2;
        return 0;
      }
    }
    if ( v13 > v11 )
    {
      *a5 = v10 + 3;
      return 0;
    }
    v17 = *((_BYTE *)a3 + 8);
    v18 = 0;
    LOBYTE(v69) = v17;
    if ( v17 )
    {
      if ( v17 != 1 )
      {
        v63 = v10 + 10;
        goto LABEL_94;
      }
      v45 = *((_QWORD *)a3 + 2);
      v66 = *((_QWORD *)a3 + 3) + 1LL;
      if ( v45 > v66 )
        goto LABEL_110;
      v46 = *((unsigned __int16 *)a3 + 16);
      if ( (unsigned int)v46 >= (unsigned int)v12 )
        goto LABEL_110;
      if ( v15 )
        v16 = v14 + 2LL * v15;
      if ( v46 < v16
        || (v47 = *((_QWORD *)a3 + 7), v47 < 0)
        || (v48 = *((_QWORD *)a3 + 6), v47 > v48)
        || (v49 = *((_QWORD *)a3 + 5), v48 > v49)
        || (*(_DWORD *)(v9 + 464) & (unsigned int)v49) != 0 )
      {
LABEL_110:
        v63 = v10 + 5;
        goto LABEL_94;
      }
      v50 = *((_BYTE *)a3 + v46);
      v51 = (char *)a3 + v46;
      v52 = 0LL;
      if ( v50 )
      {
        while ( 1 )
        {
          v53 = v51 + 1;
          v54 = v45;
          v55 = v50 >> 4;
          v56 = v50 & 0xF;
          v57 = v55 & 0xF;
          if ( (unsigned int)v56 > 8 || (unsigned int)v57 > 8 )
            break;
          v68 = 0LL;
          v58 = v57;
          if ( (unsigned __int64)&v53[(unsigned int)v57 + 1 + v56] > v13
            || (v59 = &v53[(unsigned int)v56], *(v59 - 1) < 0) )
          {
            v63 = v10 + 7;
            goto LABEL_94;
          }
          memmove(&v68, v53, (unsigned int)v56);
          v45 += v68;
          v51 = v59;
          if ( (_DWORD)v57 )
          {
            v60 = 0LL;
            v61 = &v59[v57];
            if ( *(v61 - 1) < 0 )
              v60 = -1LL;
            v68 = v60;
            memmove(&v68, v59, v58);
            v52 += v68;
            v51 = v61;
            if ( v52 != -1 && v45 + v52 - v54 - 1 >= *(_QWORD *)(a1 + 280) )
            {
              v63 = v10 + 8;
              goto LABEL_94;
            }
          }
          v50 = *v51;
          v18 = 0;
          if ( !*v51 )
          {
            v9 = a1;
            v17 = v69;
            goto LABEL_84;
          }
          v13 = v65;
        }
        v63 = v10 + 6;
        goto LABEL_94;
      }
LABEL_84:
      if ( v45 == v66 )
      {
LABEL_18:
        if ( v17 )
          return 1;
        v22 = a3[4];
        v23 = (__int64)a3 + *((unsigned __int16 *)a3 + 10);
        switch ( v10 )
        {
          case 0x30u:
            if ( v22 >= 0x44 )
            {
              if ( !NtfsCheckFileName(v9, v23, v22, &v69) )
              {
                v64 = a6;
                *a5 = 48;
                if ( v64 )
                  *v64 = v69;
                return 0;
              }
              return 1;
            }
            break;
          case 0x10u:
            if ( v22 == 72 || v22 == 48 )
              return 1;
            break;
          case 0x90u:
            if ( v22 >= 0x20 )
            {
              v24 = *(_DWORD *)(v23 + 8);
              if ( v24 < *(_DWORD *)(v9 + 340) )
                v25 = 9;
              else
                v25 = *(_BYTE *)(v9 + 472);
              if ( *(_DWORD *)v23 == 48 )
                v26 = *(_DWORD *)(v23 + 4) == 1;
              else
                v26 = *(_DWORD *)v23 == 0;
              if ( v26 )
              {
                v27 = *(unsigned __int8 *)(v23 + 12);
                if ( v24 == v27 << v25 )
                {
                  if ( (unsigned __int8)(v27 - 1) <= 0x3Fu
                    && (v28 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v28, (unsigned int)(v27 - 1)))
                    || (_BYTE)v27 == 0x80 )
                  {
                    v29 = *(unsigned int *)(v23 + 16);
                    v30 = v23 + 16;
                    v31 = 16;
                    v32 = *(_BYTE *)(v23 + 28) & 1;
                    if ( v32 )
                      v31 = 24;
                    if ( v29 == ((v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                      && (unsigned int)v29 >= 0x10
                      && (v33 = *(unsigned int *)(v23 + 20), (unsigned int)v29 <= (unsigned int)v33)
                      && (int)v33 - (int)v29 >= v31
                      && (v34 = *(_DWORD *)(v30 + 8), (unsigned int)v33 <= v34)
                      && v34 <= v22 - 16 )
                    {
                      v35 = (_WORD *)(v29 + v30);
                      v36 = *(unsigned __int16 *)(v29 + v30 + 8);
                      v37 = v30 + v33;
                      v38 = (_WORD *)((char *)v35 + v36);
                      if ( v36 == ((v36 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                      {
                        LOWORD(v39) = v35[4];
                        do
                        {
                          v40 = (unsigned __int16)v39;
                          if ( (unsigned __int16)v39 < v31 )
                            break;
                          if ( v38 < v35 )
                            break;
                          if ( (unsigned __int64)v38 > v37 )
                            break;
                          v41 = v35[6];
                          if ( (v41 & 2) == 0 )
                          {
                            if ( (int)v37 - (int)v38 < v31 )
                              break;
                            v62 = (unsigned __int16)v35[5];
                            if ( v62 > v40 - v31 || !(_WORD)v62 )
                              break;
                          }
                          if ( (v41 & 1) != (v32 != 0) )
                            break;
                          if ( (v41 & 2) != 0 )
                            return 1;
                          v39 = (unsigned __int16)v38[4];
                          v35 = v38;
                          v38 = (_WORD *)((char *)v38 + v39);
                        }
                        while ( v39 == ((v39 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                      }
                      v42 = (_DWORD)v35 - v30;
                    }
                    else
                    {
                      v42 = 0;
                    }
                    v18 = v42 + 16;
                  }
                }
              }
              *a5 = 144;
              if ( a6 )
                *a6 = v18;
              return 0;
            }
            break;
          default:
            return 1;
        }
        v63 = v10 + 11;
        goto LABEL_94;
      }
      v63 = v10 + 9;
    }
    else
    {
      v19 = a3[4];
      if ( v19 < (unsigned int)v12 )
      {
        v20 = v15 ? v14 + 2LL * v15 : 24LL;
        v21 = *((unsigned __int16 *)a3 + 10);
        if ( v21 >= v20 && v19 + (unsigned int)v21 <= (unsigned int)v12 && v21 == ((v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
          goto LABEL_18;
      }
      v63 = v10 + 4;
    }
LABEL_94:
    *a5 = v63;
    return 0;
  }
  *a5 = 15;
  return 0;
}
