/*
 * XREFs of _input_s
 * Callers:
 *     _sinput_s
 * Callees:
 *     _inc_0
 *     _invalid_parameter
 *     _ungetc_nolock
 *     ReadString_0
 *     ReadStringDelimited_0
 */

__int64 __fastcall input_s(FILE *a1, unsigned __int8 *a2, _BYTE **a3)
{
  int v3; // ebx
  unsigned __int8 *v4; // r15
  __int64 v5; // r11
  unsigned __int8 v6; // cl
  unsigned int v7; // r10d
  int v8; // r13d
  unsigned __int64 v9; // rax
  int v10; // r8d
  int v11; // r14d
  int v12; // r9d
  char v13; // r10
  char v14; // dl
  char v15; // di
  char v16; // r11
  int v17; // r12d
  __int64 v18; // rcx
  unsigned __int8 v19; // al
  __int64 v20; // rcx
  char v21; // cl
  FILE *v22; // r11
  _BYTE *v23; // r12
  unsigned int v24; // r14d
  int v25; // r8d
  __int64 v26; // rdx
  _BYTE **v27; // rcx
  _BYTE **v28; // rax
  _BYTE **v29; // r10
  char v30; // si
  int v31; // edi
  char v32; // cl
  unsigned int v33; // edx
  int v34; // r9d
  int v35; // eax
  __int64 v36; // rdx
  unsigned __int16 v37; // r8
  int v38; // eax
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  int v42; // eax
  unsigned __int8 *v43; // rcx
  char v44; // al
  char v45; // cl
  char v46; // al
  int v47; // eax
  int v48; // eax
  FILE *v49; // rdx
  int v50; // edi
  unsigned int v52; // [rsp+50h] [rbp-39h]
  char v53; // [rsp+54h] [rbp-35h]
  char v54; // [rsp+55h] [rbp-34h]
  char v55; // [rsp+56h] [rbp-33h]
  int v56; // [rsp+58h] [rbp-31h] BYREF
  int v57; // [rsp+5Ch] [rbp-2Dh] BYREF
  int v58; // [rsp+60h] [rbp-29h]
  int v59; // [rsp+64h] [rbp-25h]
  int v60; // [rsp+68h] [rbp-21h]
  __int64 v61; // [rsp+70h] [rbp-19h]
  int v62; // [rsp+78h] [rbp-11h]
  int v63; // [rsp+7Ch] [rbp-Dh]
  __int64 v64; // [rsp+80h] [rbp-9h] BYREF
  _BYTE **v65; // [rsp+88h] [rbp-1h]
  __int64 v66[10]; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int8 *v68; // [rsp+F8h] [rbp+6Fh] BYREF
  _BYTE **v69; // [rsp+100h] [rbp+77h]
  char v70; // [rsp+108h] [rbp+7Fh]

  v69 = a3;
  v3 = 0;
  v4 = a2;
  v57 = 0;
  v5 = (__int64)a1;
  if ( !a2 || !a1 )
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
  v6 = *a2;
  v7 = 0;
  v8 = 0;
  v52 = 0;
  v56 = 0;
  LODWORD(v64) = 0;
  if ( !v6 )
  {
    return v7;
  }
  v61 = 0LL;
  v62 = 0;
  v65 = 0LL;
  v54 = 0;
  while ( 2 )
  {
    v9 = v6;
    if ( (pctype[v6] & 8) != 0 )
    {
      --v8;
      while ( 1 )
      {
        v56 = ++v8;
        v10 = inc_0(v5);
        if ( v10 == -1 )
        {
          break;
        }
        v5 = (__int64)a1;
        if ( (pctype[(unsigned __int8)v10] & 8) == 0 )
        {
          ungetc_nolock(v10, a1);
          goto LABEL_10;
        }
      }
      do
      {
LABEL_10:
        ++v4;
      }
      while ( (pctype[*v4] & 8) != 0 );
      goto LABEL_192;
    }
    if ( v6 != 37 )
    {
      goto LABEL_187;
    }
    if ( v4[1] == 37 )
    {
      ++v4;
LABEL_187:
      v56 = ++v8;
      v3 = inc_0(v5);
      v57 = v3;
      v48 = *v4++;
      v43 = v4;
      if ( v48 == v3 )
      {
        v33 = v52;
        goto LABEL_189;
      }
      if ( v3 == -1 )
      {
        goto LABEL_211;
      }
      v49 = a1;
      goto LABEL_196;
    }
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 1;
    v17 = 0;
    do
    {
      v68 = ++v4;
      v18 = *v4;
      if ( (pctype[v18] & 4) != 0 )
      {
        ++v11;
        v12 = v18 + 2 * (5 * v12 - 24);
        continue;
      }
      if ( (unsigned __int8)v18 <= 0x68u )
      {
        switch ( (_BYTE)v18 )
        {
          case 'h':
            --v16;
            --v15;
            continue;
          case '*':
            ++v13;
            continue;
          case 'F':
            continue;
          case 'I':
            v19 = v4[1];
            if ( v19 == 54 )
            {
              if ( v4[2] == 52 )
              {
                v4 += 2;
                v68 = v4;
LABEL_29:
                ++v17;
                v61 = 0LL;
                continue;
              }
            }
            else if ( v19 == 51 && v4[2] == 50 )
            {
              v4 += 2;
              v68 = v4;
              continue;
            }
LABEL_40:
            LOBYTE(v9) = v4[1] - 88;
            if ( (unsigned __int8)v9 <= 0x20u )
            {
              v20 = 0x120821001LL;
              if ( _bittest64(&v20, v9) )
              {
                goto LABEL_29;
              }
            }
            ++v17;
            v61 = 0LL;
            break;
          case 'L':
            ++v16;
            continue;
          case 'N':
            continue;
        }
LABEL_43:
        ++v14;
        continue;
      }
      switch ( (_BYTE)v18 )
      {
        case 'j':
          goto LABEL_29;
        case 'l':
          v9 = (unsigned __int64)(v4 + 1);
          if ( v4[1] == 108 )
          {
            ++v4;
            v68 = (unsigned __int8 *)v9;
            goto LABEL_29;
          }
          ++v16;
          break;
        case 't':
          goto LABEL_40;
        case 'w':
          break;
        case 'z':
          goto LABEL_40;
        default:
          goto LABEL_43;
      }
      ++v15;
    }
    while ( !v14 );
    v70 = v13;
    v21 = v13;
    v7 = v52;
    v53 = v16;
    v22 = a1;
    v60 = v17;
    v59 = v11;
    v58 = v12;
    if ( v21 )
    {
      v23 = 0LL;
    }
    else
    {
      v65 = v69;
      v23 = *v69++;
    }
    v66[0] = (__int64)v23;
    if ( !v15 )
    {
      v15 = ((*v4 - 67) & 0xEF) != 0 ? -1 : 1;
    }
    v24 = *v4 | 0x20;
    if ( v24 == 110 )
    {
LABEL_63:
      v25 = v59;
      if ( v59 && !v12 )
      {
        if ( v3 == -1 )
        {
          goto LABEL_211;
        }
        v49 = v22;
LABEL_196:
        ungetc_nolock(v3, v49);
LABEL_206:
        v7 = v52;
        goto LABEL_207;
      }
      v26 = 0LL;
      if ( v21 || ((v24 - 99) & 0xFFFFFFE7) != 0 || v24 == 107 )
      {
        v29 = v65;
      }
      else
      {
        v23 = *v65;
        v27 = v65 + 1;
        v26 = *((unsigned int *)v65 + 2);
        v66[0] = (__int64)*v65;
        if ( !(_DWORD)v26 )
        {
          if ( v15 <= 0 )
          {
            *v23 = 0;
            goto LABEL_207;
          }
          *(_WORD *)v23 = 0;
          v50 = 0;
          goto LABEL_208;
        }
        v28 = v65 + 2;
        ++v65;
        v69 = v28;
        v29 = v27;
      }
      v30 = 0;
      v63 = 0;
      v55 = 0;
      if ( v24 > 0x70 )
      {
        if ( v24 == 115 )
        {
          v32 = 32;
          goto LABEL_175;
        }
        if ( v24 == 117 )
        {
          goto LABEL_78;
        }
        if ( v24 != 120 )
        {
          if ( v24 != 123 )
          {
LABEL_92:
            if ( *v4 == v3 )
            {
              --v54;
              v33 = v52;
              if ( !v70 )
              {
                v69 = v29;
              }
              goto LABEL_170;
            }
            if ( v3 != -1 )
            {
              ungetc_nolock(v3, v22);
            }
            v7 = v52;
            v50 = 1;
            goto LABEL_208;
          }
          v32 = 64;
LABEL_175:
          v44 = v32 | 1;
          if ( !v25 )
          {
            v44 = v32;
          }
          v45 = v44 | 2;
          if ( v15 <= 0 )
          {
            v45 = v44;
          }
          v46 = v45 | 4;
          if ( !v70 )
          {
            v46 = v45;
          }
          if ( v24 == 123 )
          {
            v47 = ReadStringDelimited_0(v46, &v68, &v57, &v56, (_WORD **)v66, v12, v22, v26, &v64);
            v4 = v68;
          }
          else
          {
            v47 = ReadString_0(v46, 0LL, &v57, &v56, (_WORD **)v66, v12, v22, v26, &v64);
          }
          v3 = v57;
          if ( !v47 )
          {
            v33 = v64;
            v8 = v56;
            v52 = v64;
            goto LABEL_170;
          }
          v7 = v64;
          v52 = v64;
LABEL_207:
          v50 = v62;
LABEL_208:
          if ( v3 == -1 )
          {
            goto LABEL_211;
          }
          if ( v50 == 1 )
          {
            invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
            return v52;
          }
          return v7;
        }
      }
      else
      {
        switch ( v24 )
        {
          case 'p':
            ++v60;
            v53 = 1;
            v61 = 0LL;
            goto LABEL_78;
          case 'c':
            v32 = 16;
            if ( !v59 )
            {
              v25 = 1;
              ++v12;
            }
            goto LABEL_175;
          case 'd':
            goto LABEL_78;
        }
        if ( v24 != 105 )
        {
          if ( v24 == 110 )
          {
            if ( !v70 )
            {
              v31 = v8;
              goto LABEL_167;
            }
LABEL_169:
            v33 = v52;
            goto LABEL_170;
          }
          if ( v24 != 111 )
          {
            goto LABEL_92;
          }
LABEL_78:
          if ( v3 != 45 )
          {
            if ( v3 == 43 )
            {
              goto LABEL_117;
            }
LABEL_120:
            v34 = v59;
            goto LABEL_121;
          }
          v55 = 1;
LABEL_117:
          v58 = v12 - 1;
          if ( v12 == 1 && v59 )
          {
            v30 = 1;
            goto LABEL_120;
          }
          v56 = ++v8;
          v3 = inc_0((__int64)v22);
          v57 = v3;
LABEL_111:
          v34 = v59;
          goto LABEL_121;
        }
        v24 = 100;
      }
      if ( v3 == 45 )
      {
        v55 = 1;
      }
      else if ( v3 != 43 )
      {
        goto LABEL_101;
      }
      v58 = v12 - 1;
      if ( v12 == 1 && v59 )
      {
        v30 = 1;
      }
      else
      {
        v56 = ++v8;
        v3 = inc_0((__int64)v22);
        v57 = v3;
      }
LABEL_101:
      if ( v3 != 48 )
      {
        goto LABEL_111;
      }
      v56 = ++v8;
      v3 = inc_0((__int64)a1);
      v57 = v3;
      if ( (((_BYTE)v3 - 88) & 0xDF) != 0 )
      {
        v63 = 1;
        if ( v24 == 120 )
        {
          v56 = --v8;
          if ( v3 != -1 )
          {
            ungetc_nolock(v3, a1);
          }
          v3 = 48;
          v57 = 48;
          goto LABEL_111;
        }
        v34 = v59;
        if ( v59 )
        {
          if ( !--v58 )
          {
            ++v30;
          }
        }
        v24 = 111;
      }
      else
      {
        v56 = ++v8;
        v35 = inc_0((__int64)a1);
        v34 = v59;
        v3 = v35;
        v57 = v35;
        if ( v59 )
        {
          v58 -= 2;
          if ( v58 < 1 )
          {
            ++v30;
          }
        }
        v24 = 120;
      }
LABEL_121:
      v31 = 0;
      if ( !v60 )
      {
        if ( v30 )
        {
LABEL_162:
          if ( v55 )
          {
            v31 = -v31;
          }
          goto LABEL_164;
        }
        while ( ((v24 - 112) & 0xFFFFFFF7) == 0 )
        {
          v40 = (unsigned __int8)v3;
          if ( (pctype[(unsigned __int8)v3] & 0x80u) == 0 )
          {
            goto LABEL_155;
          }
          v41 = (char)v3;
          v31 *= 16;
          v3 = ((char)v3 & 0xFFFFFFDF) - 7;
          if ( (pctype[v40] & 4) != 0 )
          {
            v3 = v41;
          }
          v57 = v3;
LABEL_156:
          if ( v30 )
          {
            v56 = --v8;
            if ( v3 != -1 )
            {
              ungetc_nolock(v3, a1);
            }
            goto LABEL_162;
          }
          ++v63;
          v31 = v3 + v31 - 48;
          if ( v34 )
          {
            if ( !--v58 )
            {
              goto LABEL_162;
            }
          }
          v56 = ++v8;
          v42 = inc_0((__int64)a1);
          v34 = v59;
          v3 = v42;
          v57 = v42;
        }
        if ( (pctype[(unsigned __int8)v3] & 4) != 0 )
        {
          if ( v24 != 111 )
          {
            v31 *= 10;
            goto LABEL_156;
          }
          if ( v3 < 56 )
          {
            v31 *= 8;
            goto LABEL_156;
          }
        }
LABEL_155:
        ++v30;
        goto LABEL_156;
      }
      if ( v30 )
      {
        goto LABEL_142;
      }
      while ( 1 )
      {
        if ( ((v24 - 112) & 0xFFFFFFF7) != 0 )
        {
          v36 = v61;
          if ( (pctype[(unsigned __int8)v3] & 4) != 0 )
          {
            if ( v24 != 111 )
            {
              v36 = 10 * v61;
              goto LABEL_130;
            }
            if ( v3 < 56 )
            {
              v36 = 8 * v61;
LABEL_130:
              v61 = v36;
              goto LABEL_136;
            }
          }
LABEL_135:
          ++v30;
          goto LABEL_136;
        }
        v37 = pctype[(unsigned __int8)v3];
        v36 = v61;
        if ( (v37 & 0x80u) == 0 )
        {
          goto LABEL_135;
        }
        v38 = (char)v3;
        v36 = 16 * v61;
        v61 *= 16LL;
        v3 = ((char)v3 & 0xFFFFFFDF) - 7;
        if ( (v37 & 4) != 0 )
        {
          v3 = v38;
        }
        v57 = v3;
LABEL_136:
        if ( v30 )
        {
          break;
        }
        ++v63;
        v61 = v3 - 48 + v36;
        if ( v34 )
        {
          if ( !--v58 )
          {
            goto LABEL_142;
          }
        }
        v56 = ++v8;
        v39 = inc_0((__int64)a1);
        v34 = v59;
        v3 = v39;
        v57 = v39;
      }
      v56 = --v8;
      if ( v3 != -1 )
      {
        ungetc_nolock(v3, a1);
      }
LABEL_142:
      if ( v55 )
      {
        v61 = -v61;
      }
LABEL_164:
      if ( !v63 )
      {
        goto LABEL_206;
      }
      if ( v70 )
      {
        goto LABEL_169;
      }
      LODWORD(v64) = ++v52;
LABEL_167:
      if ( v60 )
      {
        *(_QWORD *)v23 = v61;
        goto LABEL_169;
      }
      v33 = v52;
      if ( v53 )
      {
        *(_DWORD *)v23 = v31;
      }
      else
      {
        *(_WORD *)v23 = v31;
      }
LABEL_170:
      ++v54;
      v43 = ++v4;
LABEL_189:
      if ( v3 == -1 && (*v4 != 37 || v43[1] != 110) )
      {
        goto LABEL_212;
      }
LABEL_192:
      v6 = *v4;
      if ( !*v4 )
      {
        goto LABEL_206;
      }
      v5 = (__int64)a1;
      continue;
    }
    break;
  }
  if ( v24 == 99 || v24 == 123 )
  {
    v56 = ++v8;
    v3 = inc_0((__int64)a1);
    v57 = v3;
  }
  else
  {
    do
    {
      ++v8;
      v3 = inc_0((__int64)v22);
      if ( v3 == -1 )
      {
        break;
      }
      v22 = a1;
    }
    while ( (pctype[(unsigned __int8)v3] & 8) != 0 );
    v56 = v8;
    v57 = v3;
  }
  if ( v3 != -1 )
  {
    v12 = v58;
    v7 = v52;
    v22 = a1;
    v21 = v70;
    goto LABEL_63;
  }
LABEL_211:
  v33 = v52;
LABEL_212:
  if ( !(v33 | v54) )
  {
    return (unsigned int)-1;
  }
  return v33;
}
