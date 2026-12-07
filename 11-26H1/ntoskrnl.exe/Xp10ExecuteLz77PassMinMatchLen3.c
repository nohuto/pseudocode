/*
 * XREFs of Xp10ExecuteLz77PassMinMatchLen3
 * Callers:
 *     Xp10CompressBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall Xp10ExecuteLz77PassMinMatchLen3(
        _DWORD *a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  _DWORD *v6; // r10
  int v7; // esi
  __int16 v8; // bx
  _DWORD *v9; // r11
  __int64 v10; // rax
  char v11; // bl
  unsigned __int8 *v12; // r9
  unsigned __int64 v13; // rcx
  unsigned int v14; // r15d
  unsigned __int8 *v15; // r13
  _BYTE *v16; // r14
  __int64 v17; // rdx
  unsigned __int8 *v18; // rbx
  int v19; // edi
  int v20; // eax
  unsigned __int8 *v21; // rcx
  int v22; // edi
  int v23; // r8d
  int v24; // esi
  int v25; // edi
  unsigned __int8 *v26; // rcx
  int v27; // edx
  int v28; // esi
  int v29; // ebp
  int v30; // edi
  unsigned __int8 *v31; // rcx
  int v32; // edx
  _DWORD *v33; // rcx
  unsigned int v34; // edx
  _DWORD *i; // rdi
  __int64 v36; // rsi
  unsigned __int64 v37; // r12
  __int64 v38; // rcx
  unsigned __int8 *v39; // r8
  unsigned int v40; // edi
  int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // esi
  unsigned __int8 *v44; // r12
  int v45; // r8d
  int v46; // ebp
  _WORD *v47; // r11
  unsigned __int16 *v48; // rcx
  int v49; // edi
  unsigned __int16 *v50; // r9
  int v51; // ecx
  int v52; // eax
  unsigned __int16 v53; // ax
  unsigned int v54; // ecx
  _WORD *v55; // r11
  int v56; // eax
  unsigned __int8 v57; // cl
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned __int16 *v60; // rcx
  unsigned int v62; // [rsp+0h] [rbp-98h]
  unsigned int v63; // [rsp+4h] [rbp-94h]
  int v64; // [rsp+8h] [rbp-90h]
  _WORD *v65; // [rsp+10h] [rbp-88h]
  unsigned int v66; // [rsp+18h] [rbp-80h]
  int v67; // [rsp+20h] [rbp-78h]
  unsigned __int64 v68; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v69; // [rsp+38h] [rbp-60h]
  int v71; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v72; // [rsp+B0h] [rbp+18h]
  int v73; // [rsp+B8h] [rbp+20h]

  v73 = (int)a4;
  v72 = a3;
  v6 = a1;
  v7 = (int)a4;
  v8 = **(_WORD **)a1;
  a1[6] = 0;
  v9 = a4 + 1;
  v65 = a4 + 1;
  memset64(a1 + 1416, (unsigned __int64)a2, 0xEF2uLL);
  memset64(a1 + 9068, (unsigned __int64)a2, 0x12EEuLL);
  v10 = *a2;
  v11 = v8 & 0x1F;
  *a4 = v10;
  v12 = a2 + 1;
  ++a1[v10 + 7];
  v68 = a3 - 40;
  if ( (unsigned __int64)(a2 + 1) < a3 - 40 )
  {
    v62 = 0;
    v13 = a5 - 15;
    v66 = 1 << v11;
    while ( 1 )
    {
      if ( (unsigned __int64)v9 >= v13 )
      {
        goto LABEL_102;
      }
      v63 = 0;
      v14 = 0;
      v67 = (int)v12;
      v15 = v12;
      v64 = 0;
      v69 = v12;
      do
      {
        v16 = v12 + 1;
        v17 = 2 * v12[2] + 8 * v12[1] + (unsigned int)*v12;
        v18 = *(unsigned __int8 **)&v6[2 * v17 + 1416];
        *(_QWORD *)&v6[2 * v17 + 1416] = v12;
        if ( *v18 != *v12 || v18[1] != *v16 || v18[2] != v12[2] || (int)v12 - (int)v18 >= v66 || v12 == v18 )
        {
          v71 = 0;
          v34 = 1;
          goto LABEL_57;
        }
        v19 = v18[3];
        v20 = v12[3];
        v71 = 1;
        if ( (_BYTE)v19 != (_BYTE)v20 )
        {
          v21 = *(unsigned __int8 **)&v6[2 * (unsigned int)(v17 + v20) + 9068];
          *(_QWORD *)&v6[2 * (unsigned int)(v17 + v19) + 9068] = v18;
          if ( *(_DWORD *)v21 != *(_DWORD *)v12
            || (v22 = v12[3], v21[3] != (_BYTE)v22)
            || (int)v12 - (int)v21 >= v66
            || v12 == v21 )
          {
            v34 = 3;
            goto LABEL_57;
          }
          v18 = v21;
          *(_QWORD *)&v6[2 * (unsigned int)(v17 + v22) + 9068] = v12;
        }
        v23 = v18[4];
        v24 = v12[4];
        if ( (_BYTE)v23 != (_BYTE)v24 )
        {
          v25 = 2
              * ((unsigned __int8)__ROR1__(*v16 ^ __ROL1__(v12[3] + *v12, 3), 1)
               + 4 * (unsigned __int8)__ROL1__(*v12 ^ __ROR1__(v12[2] + *v16 + 97, 1), 3));
          v26 = *(unsigned __int8 **)&v6[2 * (v25 + v24) + 9068];
          *(_QWORD *)&v6[2 * (v25 + v23) + 9068] = v18;
          if ( *(_DWORD *)v12 != *(_DWORD *)v26
            || (v27 = v12[4], (_BYTE)v27 != v26[4])
            || (int)v12 - (int)v26 >= v66
            || v12 == v26 )
          {
            v34 = 4;
            goto LABEL_57;
          }
          v18 = v26;
          *(_QWORD *)&v6[2 * (v25 + v27) + 9068] = v12;
        }
        v28 = v12[5];
        v29 = v18[5];
        if ( (_BYTE)v28 != (_BYTE)v29 )
        {
          v30 = 2
              * ((unsigned __int8)(v12[2] ^ __ROL1__(*v12, v12[4]))
               + 4
               * ((unsigned __int8)__ROR1__(*v16 ^ __ROL1__(v12[3], 3), 1)
                + (unsigned __int8)__ROL1__(v12[4] ^ (__ROR1__(*v12, 1) + 69), 3)));
          v31 = *(unsigned __int8 **)&v6[2 * (v30 + v28) + 9068];
          *(_QWORD *)&v6[2 * (v30 + v29) + 9068] = v18;
          if ( *(_DWORD *)v12 != *(_DWORD *)v31
            || v12[4] != v31[4]
            || (v32 = v12[5], (_BYTE)v32 != v31[5])
            || (int)v12 - (int)v31 >= v66
            || v12 == v31 )
          {
            v34 = 5;
            goto LABEL_57;
          }
          v18 = v31;
          *(_QWORD *)&v6[2 * (v30 + v32) + 9068] = v12;
        }
        v33 = v12 + 6;
        v34 = 6;
        for ( i = v18 + 6; (unsigned __int64)v33 < v68 && v34 < v66 - 32 && *v33 == *i; i += 8 )
        {
          if ( v33[1] != i[1] )
          {
            v34 += 4;
            break;
          }
          if ( v33[2] != i[2] )
          {
            v34 += 8;
            break;
          }
          if ( v33[3] != i[3] )
          {
            v34 += 12;
            break;
          }
          if ( v33[4] != i[4] )
          {
            v34 += 16;
            break;
          }
          if ( v33[5] != i[5] )
          {
            v34 += 20;
            break;
          }
          if ( v33[6] != i[6] )
          {
            v34 += 24;
            break;
          }
          if ( v33[7] != i[7] )
          {
            v34 += 28;
            break;
          }
          v34 += 32;
          v33 += 8;
        }
        while ( (unsigned __int64)&v12[v34] < v72 && v12[v34] == v18[v34] )
        {
          ++v34;
        }
LABEL_57:
        v36 = 0LL;
        v37 = v72;
        do
        {
          v38 = (unsigned int)v6[v36 + 2];
          v39 = &v12[-v38];
          if ( v12[-v38] != *v12 || v39[1] != *v16 || v39[2] != v12[2] || !(_DWORD)v38 )
          {
            goto LABEL_68;
          }
          v40 = 3;
          if ( (unsigned __int64)(v12 + 3) < v37 )
          {
            do
            {
              if ( v12[v40] != v39[v40] )
              {
                break;
              }
              ++v40;
            }
            while ( (unsigned __int64)&v12[v40] < v72 );
            v6 = a1;
            v37 = v72;
          }
          if ( v40 >= v34 )
          {
            v41 = 2;
            v42 = v36;
            v71 = 2;
            LODWORD(v18) = (_DWORD)v39;
            v62 = v36;
            v34 = v40;
          }
          else
          {
LABEL_68:
            v41 = v71;
            v42 = v62;
          }
          v36 = (unsigned int)(v36 + 1);
        }
        while ( (unsigned int)v36 < 4 );
        v43 = v63;
        v44 = v69;
        if ( v34 < v63 )
        {
          v46 = v64;
          v45 = v67;
        }
        else
        {
          v45 = (int)v18;
          v67 = (int)v18;
          v15 = v12;
          v64 = v41;
          v46 = v41;
          v63 = v34;
          v43 = v34;
          v14 = v42;
        }
        ++v12;
      }
      while ( v16 - v69 <= 2 );
      v47 = v65;
      v62 = v14;
      while ( v44 < v15 )
      {
        v48 = v47;
        *v47++ = *v44;
        ++v6[*v48 + 7];
        ++v44;
      }
      v49 = 0;
      v50 = v47;
      if ( !v46 )
      {
        *v47 = *v15;
        v9 = v47 + 1;
        v65 = v9;
        ++v6[*v50 + 7];
        v59 = 1LL;
        goto LABEL_101;
      }
      if ( v46 == 1 )
      {
        v51 = (_DWORD)v15 - v45;
        _BitScanReverse((unsigned int *)&v49, (_DWORD)v15 - v45);
        *v47 = 16 * v49 + 320;
LABEL_85:
        v6[5] = v6[4];
        goto LABEL_86;
      }
      if ( v46 != 2 )
      {
        goto LABEL_88;
      }
      *v47 = 16 * v14 + 256;
      if ( !v14 )
      {
        goto LABEL_88;
      }
      v51 = v6[v14 + 2];
      if ( v14 >= 3 )
      {
        goto LABEL_85;
      }
      if ( v14 >= 2 )
      {
LABEL_86:
        v6[4] = v6[3];
      }
      v52 = v6[2];
      v6[2] = v51;
      v6[3] = v52;
LABEL_88:
      v53 = *v47;
      v54 = v43 - 3;
      if ( v43 - 3 < 0xF )
      {
        *v47 = v54 + v53;
        v9 = v47 + 1;
      }
      else
      {
        *v47 = v53 + 15;
        v55 = v47 + 1;
        if ( v54 <= 0xF6 )
        {
          v57 = v43 - 18;
          *(_BYTE *)v55 = v43 - 18;
          v58 = 1LL;
        }
        else
        {
          _BitScanReverse((unsigned int *)&v56, v43 - 249);
          v57 = v56 - 24;
          *(_BYTE *)v55 = v56 - 24;
          if ( v43 - 249 <= 1 )
          {
            v58 = 1LL;
          }
          else
          {
            v6[6] += v56;
            *(_DWORD *)((char *)v55 + 1) = v43 - 249 - (1 << v56);
            v58 = 5LL;
            v57 = *(_BYTE *)v55;
          }
        }
        ++v6[v57 + 711];
        v9 = (_DWORD *)((char *)v55 + v58);
      }
      v65 = v9;
      ++v6[*v50 + 7];
      if ( v46 == 1 && v49 )
      {
        v6[6] += v49;
        *v9++ = (_DWORD)v15 - (1 << v49) - v67;
        v65 = v9;
      }
      v59 = v43;
LABEL_101:
      a3 = v72;
      v12 = &v15[v59];
      v13 = a5 - 15;
      if ( (unsigned __int64)&v15[v59] >= v68 )
      {
LABEL_102:
        v7 = v73;
        break;
      }
    }
  }
  if ( (unsigned __int64)v12 < a3 )
  {
    do
    {
      if ( (unsigned __int64)v9 >= a5 )
      {
        break;
      }
      v60 = (unsigned __int16 *)v9;
      *(_WORD *)v9 = *v12++;
      v9 = (_DWORD *)((char *)v9 + 2);
      ++v6[*v60 + 7];
    }
    while ( (unsigned __int64)v12 < a3 );
    v7 = v73;
  }
  *a6 = (_DWORD)v9 - v7;
  return 0LL;
}
