/*
 * XREFs of Xp10ExecuteLz77PassMinMatchLen4
 * Callers:
 *     Xp10CompressBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall Xp10ExecuteLz77PassMinMatchLen4(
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
  __int64 v17; // rdi
  unsigned __int8 *v18; // rbx
  int v19; // edx
  int v20; // eax
  unsigned __int8 *v21; // rcx
  int v22; // edx
  int v23; // esi
  int v24; // ebp
  int v25; // edi
  unsigned __int8 *v26; // rcx
  int v27; // edx
  _DWORD *v28; // rcx
  unsigned int v29; // edx
  _DWORD *i; // rdi
  __int64 v31; // rsi
  unsigned __int64 v32; // r12
  __int64 v33; // rcx
  unsigned __int8 *v34; // rdi
  unsigned int v35; // r8d
  int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // esi
  unsigned __int8 *v39; // r12
  int v40; // ebp
  _WORD *v41; // r11
  unsigned __int16 *v42; // rcx
  int v43; // edi
  unsigned __int16 *v44; // r9
  int v45; // ecx
  int v46; // eax
  unsigned __int16 v47; // ax
  unsigned int v48; // ecx
  _WORD *v49; // r11
  int v50; // eax
  unsigned __int8 v51; // cl
  __int64 v52; // rdx
  __int64 v53; // rax
  unsigned __int16 *v54; // rcx
  unsigned int v56; // [rsp+0h] [rbp-98h]
  unsigned int v57; // [rsp+4h] [rbp-94h]
  int v58; // [rsp+8h] [rbp-90h]
  _WORD *v59; // [rsp+10h] [rbp-88h]
  unsigned int v60; // [rsp+18h] [rbp-80h]
  int v61; // [rsp+20h] [rbp-78h]
  unsigned __int8 *v62; // [rsp+30h] [rbp-68h]
  unsigned __int64 v63; // [rsp+38h] [rbp-60h]
  int v65; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v66; // [rsp+B0h] [rbp+18h]
  int v67; // [rsp+B8h] [rbp+20h]

  v67 = (int)a4;
  v66 = a3;
  v6 = a1;
  v7 = (int)a4;
  v8 = **(_WORD **)a1;
  a1[6] = 0;
  v9 = a4 + 1;
  v59 = a4 + 1;
  memset64(a1 + 1416, (unsigned __int64)a2, 0xEF2uLL);
  memset64(a1 + 9068, (unsigned __int64)a2, 0x12EEuLL);
  v10 = *a2;
  v11 = v8 & 0x1F;
  *a4 = v10;
  v12 = a2 + 1;
  ++a1[v10 + 7];
  v63 = a3 - 40;
  if ( (unsigned __int64)(a2 + 1) < a3 - 40 )
  {
    v56 = 0;
    v13 = a5 - 15;
    v60 = 1 << v11;
    while ( 1 )
    {
      if ( (unsigned __int64)v9 >= v13 )
      {
        goto LABEL_96;
      }
      v57 = 0;
      v14 = 0;
      v61 = (int)v12;
      v15 = v12;
      v58 = 0;
      v62 = v12;
      do
      {
        v16 = v12 + 1;
        v17 = 8 * v12[1] + 4 * v12[3] + 2 * v12[2] + (unsigned int)*v12;
        v18 = *(unsigned __int8 **)&v6[2 * v17 + 1416];
        *(_QWORD *)&v6[2 * v17 + 1416] = v12;
        if ( *v18 != *v12
          || v18[1] != *v16
          || v18[2] != v12[2]
          || v18[3] != v12[3]
          || (int)v12 - (int)v18 >= v60
          || v12 == v18 )
        {
          v65 = 0;
          v29 = 1;
          goto LABEL_50;
        }
        v19 = v18[4];
        v20 = v12[4];
        v65 = 1;
        if ( (_BYTE)v19 != (_BYTE)v20 )
        {
          v21 = *(unsigned __int8 **)&v6[2 * (unsigned int)(v17 + v20) + 9068];
          *(_QWORD *)&v6[2 * (unsigned int)(v17 + v19) + 9068] = v18;
          if ( *(_DWORD *)v21 != *(_DWORD *)v12
            || (v22 = v12[4], v21[4] != (_BYTE)v22)
            || (int)v12 - (int)v21 >= v60
            || v12 == v21 )
          {
            v29 = 4;
            goto LABEL_50;
          }
          v18 = v21;
          *(_QWORD *)&v6[2 * (unsigned int)(v17 + v22) + 9068] = v12;
        }
        v23 = v12[5];
        v24 = v18[5];
        if ( (_BYTE)v23 != (_BYTE)v24 )
        {
          v25 = 2
              * ((unsigned __int8)(v12[2] ^ __ROL1__(*v12, v12[4]))
               + 4
               * ((unsigned __int8)__ROR1__(*v16 ^ __ROL1__(v12[3], 3), 1)
                + (unsigned __int8)__ROL1__(v12[4] ^ (__ROR1__(*v12, 1) + 69), 3)));
          v26 = *(unsigned __int8 **)&v6[2 * (v25 + v23) + 9068];
          *(_QWORD *)&v6[2 * (v25 + v24) + 9068] = v18;
          if ( *(_DWORD *)v12 != *(_DWORD *)v26
            || v12[4] != v26[4]
            || (v27 = v12[5], (_BYTE)v27 != v26[5])
            || (int)v12 - (int)v26 >= v60
            || v12 == v26 )
          {
            v29 = 5;
            goto LABEL_50;
          }
          a3 = v66;
          *(_QWORD *)&v6[2 * (v25 + v27) + 9068] = v12;
          v18 = v26;
        }
        v28 = v12 + 6;
        v29 = 6;
        for ( i = v18 + 6; (unsigned __int64)v28 < a3 - 40 && v29 < v60 - 32 && *v28 == *i; i += 8 )
        {
          if ( v28[1] != i[1] )
          {
            v29 += 4;
            break;
          }
          if ( v28[2] != i[2] )
          {
            v29 += 8;
            break;
          }
          if ( v28[3] != i[3] )
          {
            v29 += 12;
            break;
          }
          if ( v28[4] != i[4] )
          {
            v29 += 16;
            break;
          }
          if ( v28[5] != i[5] )
          {
            v29 += 20;
            break;
          }
          if ( v28[6] != i[6] )
          {
            v29 += 24;
            break;
          }
          if ( v28[7] != i[7] )
          {
            v29 += 28;
            break;
          }
          v29 += 32;
          v28 += 8;
        }
        while ( (unsigned __int64)&v12[v29] < a3 && v12[v29] == v18[v29] )
        {
          ++v29;
        }
LABEL_50:
        v31 = 0LL;
        v32 = v66;
        do
        {
          v33 = (unsigned int)v6[v31 + 2];
          v34 = &v12[-v33];
          if ( v12[-v33] != *v12 || v34[1] != *v16 || v34[2] != v12[2] || v34[3] != v12[3] || !(_DWORD)v33 )
          {
            goto LABEL_62;
          }
          v35 = 4;
          if ( (unsigned __int64)(v12 + 4) < v32 )
          {
            do
            {
              if ( v12[v35] != v34[v35] )
              {
                break;
              }
              ++v35;
            }
            while ( (unsigned __int64)&v12[v35] < v66 );
            v6 = a1;
            v32 = v66;
          }
          if ( v35 >= v29 )
          {
            v36 = 2;
            v37 = v31;
            v65 = 2;
            LODWORD(v18) = (_DWORD)v34;
            v56 = v31;
            v29 = v35;
          }
          else
          {
LABEL_62:
            v37 = v56;
            v36 = v65;
          }
          v31 = (unsigned int)(v31 + 1);
        }
        while ( (unsigned int)v31 < 4 );
        v38 = v57;
        v39 = v62;
        if ( v29 < v57 )
        {
          v40 = v58;
          LODWORD(v18) = v61;
        }
        else
        {
          v61 = (int)v18;
          v15 = v12;
          v40 = v36;
          v58 = v36;
          v38 = v29;
          v57 = v29;
          v14 = v37;
        }
        a3 = v66;
        ++v12;
      }
      while ( v16 - v62 <= 2 );
      v41 = v59;
      v56 = v14;
      while ( v39 < v15 )
      {
        v42 = v41;
        *v41++ = *v39;
        ++v6[*v42 + 7];
        ++v39;
      }
      v43 = 0;
      v44 = v41;
      if ( !v40 )
      {
        *v41 = *v15;
        v9 = v41 + 1;
        v59 = v9;
        ++v6[*v44 + 7];
        v53 = 1LL;
        goto LABEL_95;
      }
      if ( v40 == 1 )
      {
        v45 = (_DWORD)v15 - (_DWORD)v18;
        _BitScanReverse((unsigned int *)&v43, (_DWORD)v15 - (_DWORD)v18);
        *v41 = 16 * v43 + 320;
LABEL_79:
        v6[5] = v6[4];
        goto LABEL_80;
      }
      if ( v40 != 2 )
      {
        goto LABEL_82;
      }
      *v41 = 16 * v14 + 256;
      if ( !v14 )
      {
        goto LABEL_82;
      }
      v45 = v6[v14 + 2];
      if ( v14 >= 3 )
      {
        goto LABEL_79;
      }
      if ( v14 >= 2 )
      {
LABEL_80:
        v6[4] = v6[3];
      }
      v46 = v6[2];
      v6[2] = v45;
      v6[3] = v46;
LABEL_82:
      v47 = *v41;
      v48 = v38 - 4;
      if ( v38 - 4 < 0xF )
      {
        *v41 = v48 + v47;
        v9 = v41 + 1;
      }
      else
      {
        *v41 = v47 + 15;
        v49 = v41 + 1;
        if ( v48 <= 0xF6 )
        {
          v51 = v38 - 19;
          *(_BYTE *)v49 = v38 - 19;
          v52 = 1LL;
        }
        else
        {
          _BitScanReverse((unsigned int *)&v50, v38 - 250);
          v51 = v50 - 24;
          *(_BYTE *)v49 = v50 - 24;
          if ( v38 - 250 <= 1 )
          {
            v52 = 1LL;
          }
          else
          {
            v6[6] += v50;
            *(_DWORD *)((char *)v49 + 1) = v38 - 250 - (1 << v50);
            v52 = 5LL;
            v51 = *(_BYTE *)v49;
          }
        }
        ++v6[v51 + 711];
        v9 = (_DWORD *)((char *)v49 + v52);
      }
      v59 = v9;
      ++v6[*v44 + 7];
      if ( v40 == 1 && v43 )
      {
        v6[6] += v43;
        *v9++ = (_DWORD)v15 - (1 << v43) - (_DWORD)v18;
        v59 = v9;
      }
      v53 = v38;
LABEL_95:
      a3 = v66;
      v12 = &v15[v53];
      v13 = a5 - 15;
      if ( (unsigned __int64)&v15[v53] >= v63 )
      {
LABEL_96:
        v7 = v67;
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
      v54 = (unsigned __int16 *)v9;
      *(_WORD *)v9 = *v12++;
      v9 = (_DWORD *)((char *)v9 + 2);
      ++v6[*v54 + 7];
    }
    while ( (unsigned __int64)v12 < a3 );
    v7 = v67;
  }
  *a6 = (_DWORD)v9 - v7;
  return 0LL;
}
