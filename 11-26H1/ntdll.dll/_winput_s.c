/*
 * XREFs of _winput_s
 * Callers:
 *     _swinput_s
 * Callees:
 *     _fgetwc_nolock
 *     _invalid_parameter
 *     _ungetwc_nolock
 *     _whiteout
 *     iswctype
 *     ReadString_1
 *     ReadStringDelimited_1
 */

__int64 __fastcall winput_s(FILE *Stream, wint_t *a2, _BYTE **a3)
{
  char v3; // r14
  unsigned __int16 *v4; // r15
  wint_t v5; // bx
  FILE *v6; // rsi
  wint_t v7; // ax
  unsigned int v8; // ecx
  int v9; // r13d
  wint_t v10; // ax
  char v11; // r8
  char v12; // di
  int v13; // r10d
  int v14; // r11d
  int v15; // r9d
  char v16; // si
  int v17; // edx
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  char v20; // r8
  _BYTE **v21; // r12
  _BYTE *v22; // r12
  unsigned __int16 *v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r14d
  wint_t v27; // ax
  unsigned __int64 Src; // rdx
  _BYTE **v29; // rax
  char v30; // si
  int v31; // edi
  char v32; // cl
  FILE *v33; // rdi
  wint_t v34; // ax
  int v35; // r8d
  wint_t v36; // ax
  __int64 v37; // rcx
  unsigned __int16 v38; // dx
  wint_t v39; // ax
  unsigned __int16 v40; // dx
  wint_t v41; // ax
  char v42; // al
  char v43; // cl
  char v44; // al
  int v45; // eax
  unsigned __int16 *v46; // rdx
  wint_t v47; // ax
  wint_t v48; // cx
  bool v49; // cc
  int v50; // edi
  int v52; // [rsp+50h] [rbp-39h] BYREF
  char v53; // [rsp+54h] [rbp-35h]
  int v54; // [rsp+58h] [rbp-31h] BYREF
  char v55; // [rsp+5Ch] [rbp-2Dh]
  char v56; // [rsp+5Dh] [rbp-2Ch]
  int v57; // [rsp+60h] [rbp-29h]
  int v58; // [rsp+64h] [rbp-25h]
  int v59; // [rsp+68h] [rbp-21h]
  __int64 v60; // [rsp+70h] [rbp-19h]
  int v61; // [rsp+78h] [rbp-11h]
  unsigned int v62; // [rsp+7Ch] [rbp-Dh] BYREF
  int v63; // [rsp+80h] [rbp-9h]
  _BYTE **v64; // [rsp+88h] [rbp-1h]
  __int64 v65[10]; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int16 *v67; // [rsp+F8h] [rbp+6Fh] BYREF
  _BYTE **v68; // [rsp+100h] [rbp+77h]
  char v69; // [rsp+108h] [rbp+7Fh]

  v68 = a3;
  v3 = 0;
  v4 = a2;
  v5 = 0;
  v6 = Stream;
  LOWORD(v52) = 0;
  if ( !a2 || !Stream )
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
  v7 = *a2;
  v8 = 0;
  v54 = 0;
  v9 = 0;
  v62 = 0;
  if ( !v7 )
  {
    return v8;
  }
  v60 = 0LL;
  v61 = 0;
  v64 = 0LL;
  v53 = 0;
  while ( 1 )
  {
    if ( iswctype(v7, 8u) )
    {
      v54 = v9 - 1;
      v10 = whiteout(&v54, v6);
      if ( v10 != 0xFFFF )
      {
        ungetwc_nolock(v10, v6);
      }
      do
      {
        ++v4;
      }
      while ( iswctype(*v4, 8u) );
      v9 = v54;
      goto LABEL_191;
    }
    if ( *v4 == 37 )
    {
      break;
    }
LABEL_187:
    v54 = ++v9;
    v47 = fgetwc_nolock(v6);
    v48 = *v4;
    v5 = v47;
    ++v4;
    LOWORD(v52) = v47;
    v46 = v4;
    if ( v48 != v47 )
    {
      if ( v47 != 0xFFFF )
      {
        ungetwc_nolock(v47, v6);
        goto LABEL_204;
      }
      return (v62 | v53) != 0 ? v62 : 0;
    }
LABEL_188:
    if ( v5 == 0xFFFF && (*v4 != 37 || v46[1] != 110) )
    {
      return (v62 | v53) != 0 ? v62 : 0;
    }
LABEL_191:
    v7 = *v4;
    if ( !*v4 )
    {
      goto LABEL_204;
    }
  }
  if ( v4[1] == 37 )
  {
    ++v4;
    goto LABEL_187;
  }
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 1;
  while ( 2 )
  {
    v67 = ++v4;
    v17 = *v4;
    if ( (v17 & 0xFF00) == 0 && (pctype[(unsigned __int8)v17] & 4) != 0 )
    {
      ++v13;
      v15 = v17 + 2 * (5 * v15 - 24);
      goto LABEL_29;
    }
    if ( (unsigned __int16)v17 > 0x68u )
    {
      switch ( v17 )
      {
        case 'j':
          goto LABEL_28;
        case 'l':
          v19 = v4 + 1;
          if ( v4[1] == 108 )
          {
            goto LABEL_27;
          }
          ++v16;
          break;
        case 't':
          goto LABEL_42;
        case 'w':
          break;
        case 'z':
          goto LABEL_42;
        default:
          goto LABEL_45;
      }
      ++v12;
      goto LABEL_29;
    }
    if ( (_WORD)v17 == 104 )
    {
      --v16;
      --v12;
      goto LABEL_29;
    }
    switch ( v17 )
    {
      case '*':
        ++v3;
        break;
      case 'F':
        break;
      case 'I':
        v18 = v4[1];
        if ( v18 == 54 )
        {
          v19 = v4 + 2;
          if ( v4[2] == 52 )
          {
LABEL_27:
            v4 = v19;
            v67 = v19;
LABEL_28:
            v60 = 0LL;
            ++v14;
            break;
          }
        }
        else if ( v18 == 51 )
        {
          v23 = v4 + 2;
          if ( v4[2] == 50 )
          {
            v4 += 2;
            v67 = v23;
            break;
          }
        }
LABEL_42:
        v24 = v4[1];
        LOWORD(v24) = v24 - 88;
        if ( (unsigned __int16)v24 > 0x20u || (v25 = 0x120821001LL, !_bittest64(&v25, v24)) )
        {
          ++v14;
          v60 = 0LL;
          goto LABEL_45;
        }
        goto LABEL_28;
      case 'L':
        ++v16;
        break;
      default:
        if ( v17 != 78 )
        {
LABEL_45:
          ++v11;
        }
        break;
    }
LABEL_29:
    if ( !v11 )
    {
      continue;
    }
    break;
  }
  v9 = v54;
  v20 = v3;
  v21 = v68;
  v69 = v16;
  v56 = v3;
  v59 = v14;
  v58 = v13;
  v57 = v15;
  if ( v3 )
  {
    v22 = 0LL;
  }
  else
  {
    v64 = v68++;
    v22 = *v21;
  }
  v65[0] = (__int64)v22;
  if ( !v12 )
  {
    v12 = ((*v4 - 67) & 0xFFEF) != 0 ? 1 : -1;
  }
  v26 = *v4 | 0x20;
  if ( v26 != 110 )
  {
    if ( v26 == 99 || v26 == 123 )
    {
      v9 = ++v54;
      v27 = fgetwc_nolock(Stream);
    }
    else
    {
      v27 = whiteout(&v54, Stream);
      v9 = v54;
    }
    v5 = v27;
    LOWORD(v52) = v27;
    if ( v27 != 0xFFFF )
    {
      v15 = v57;
      v13 = v58;
      v14 = v59;
      v20 = v56;
      goto LABEL_59;
    }
    return (v62 | v53) != 0 ? v62 : 0;
  }
LABEL_59:
  if ( v13 && !v15 )
  {
    if ( v5 != 0xFFFF )
    {
      ungetwc_nolock(v5, Stream);
      goto LABEL_204;
    }
    return (v62 | v53) != 0 ? v62 : 0;
  }
  Src = 0LL;
  if ( !v20 && ((v26 - 99) & 0xFFFFFFE7) == 0 && v26 != 107 )
  {
    v22 = *v64;
    Src = *((unsigned int *)v64 + 2);
    v65[0] = (__int64)*v64;
    if ( !(_DWORD)Src )
    {
      v49 = v12 <= 0;
      v50 = 0;
      if ( v49 )
      {
        *v22 = 0;
      }
      else
      {
        *(_WORD *)v22 = 0;
      }
      goto LABEL_205;
    }
    v29 = v64 + 2;
    ++v64;
    v68 = v29;
  }
  v30 = 0;
  v63 = 0;
  v55 = 0;
  if ( v26 > 0x70 )
  {
    switch ( v26 )
    {
      case 's':
        v32 = 32;
        break;
      case 'u':
        goto LABEL_73;
      case 'x':
        goto LABEL_78;
      case '{':
        v32 = 64;
        break;
      default:
        goto LABEL_87;
    }
LABEL_173:
    v42 = v32 | 1;
    if ( !v13 )
    {
      v42 = v32;
    }
    v43 = v42 | 2;
    if ( v12 <= 0 )
    {
      v43 = v42;
    }
    v44 = v43 | 4;
    if ( !v20 )
    {
      v44 = v43;
    }
    if ( v26 == 123 )
    {
      v45 = ReadStringDelimited_1(v44, &v67, (wint_t *)&v52, &v54, (void **)v65, v15, Stream, Src, &v62);
      v4 = v67;
    }
    else
    {
      v45 = ReadString_1(v44, 0LL, (wint_t *)&v52, &v54, (void **)v65, v15, Stream, Src, &v62);
    }
    v5 = v52;
    v3 = 0;
    if ( !v45 )
    {
      v9 = v54;
      goto LABEL_185;
    }
    v50 = 0;
    goto LABEL_205;
  }
  switch ( v26 )
  {
    case 'p':
      v69 = 1;
      v59 = v14 + 1;
      v60 = 0LL;
      goto LABEL_73;
    case 'c':
      v32 = 16;
      if ( !v13 )
      {
        v13 = 1;
        ++v15;
      }
      goto LABEL_173;
    case 'd':
      goto LABEL_73;
  }
  if ( v26 != 105 )
  {
    if ( v26 == 110 )
    {
      v3 = 0;
      if ( !v20 )
      {
        v31 = v9;
LABEL_167:
        if ( v59 )
        {
          *(_QWORD *)v22 = v60;
        }
        else if ( v69 )
        {
          *(_DWORD *)v22 = v31;
        }
        else
        {
          *(_WORD *)v22 = v31;
        }
      }
LABEL_185:
      ++v53;
      v6 = Stream;
      v46 = ++v4;
      goto LABEL_188;
    }
    if ( v26 == 111 )
    {
LABEL_73:
      if ( v5 == 45 )
      {
        v55 = 1;
        goto LABEL_112;
      }
      if ( v5 == 43 )
      {
LABEL_112:
        v57 = v15 - 1;
        if ( v15 == 1 && v13 )
        {
          v30 = 1;
        }
        else
        {
          v54 = ++v9;
          v5 = fgetwc_nolock(Stream);
          LOWORD(v52) = v5;
        }
      }
LABEL_116:
      v35 = v58;
      goto LABEL_117;
    }
LABEL_87:
    if ( *v4 == v5 )
    {
      --v53;
      v3 = 0;
      if ( !v20 )
      {
        v68 = v64;
      }
      goto LABEL_185;
    }
    if ( v5 != 0xFFFF )
    {
      ungetwc_nolock(v5, Stream);
    }
    v50 = 1;
    goto LABEL_205;
  }
  v26 = 100;
LABEL_78:
  if ( v5 == 45 )
  {
    v55 = 1;
LABEL_92:
    v57 = v15 - 1;
    if ( v15 == 1 && v13 )
    {
      v30 = 1;
      goto LABEL_95;
    }
    v33 = Stream;
    v54 = ++v9;
    v5 = fgetwc_nolock(Stream);
    LOWORD(v52) = v5;
  }
  else
  {
    if ( v5 == 43 )
    {
      goto LABEL_92;
    }
LABEL_95:
    v33 = Stream;
  }
  if ( v5 != 48 )
  {
    goto LABEL_116;
  }
  v54 = ++v9;
  v34 = fgetwc_nolock(v33);
  LOWORD(v52) = v34;
  v5 = v34;
  if ( ((v34 - 88) & 0xFFDF) != 0 )
  {
    v63 = 1;
    if ( v26 == 120 )
    {
      v54 = --v9;
      if ( v34 != 0xFFFF )
      {
        ungetwc_nolock(v34, v33);
      }
      v5 = 48;
      LOWORD(v52) = 48;
      goto LABEL_116;
    }
    v35 = v58;
    if ( v58 )
    {
      if ( !--v57 )
      {
        ++v30;
      }
    }
    v26 = 111;
  }
  else
  {
    v54 = ++v9;
    v36 = fgetwc_nolock(v33);
    v35 = v58;
    v5 = v36;
    LOWORD(v52) = v36;
    if ( v58 )
    {
      v57 -= 2;
      if ( v57 < 1 )
      {
        ++v30;
      }
    }
    v26 = 120;
  }
LABEL_117:
  v31 = 0;
  if ( !v59 )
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
    while ( ((v26 - 112) & 0xFFFFFFF7) == 0 )
    {
      if ( (v5 & 0xFF00) != 0 )
      {
        goto LABEL_155;
      }
      v40 = pctype[(unsigned __int8)v5];
      if ( (v40 & 0x80u) == 0 )
      {
        goto LABEL_155;
      }
      v31 *= 16;
      if ( (v40 & 4) == 0 )
      {
        v5 = (v5 & 0xFFDF) - 7;
      }
      LOWORD(v52) = v5;
LABEL_156:
      if ( v30 )
      {
        v54 = --v9;
        if ( v5 != 0xFFFF )
        {
          ungetwc_nolock(v5, Stream);
        }
        goto LABEL_162;
      }
      ++v63;
      v31 = v5 + v31 - 48;
      if ( v35 )
      {
        if ( !--v57 )
        {
          goto LABEL_162;
        }
      }
      v54 = ++v9;
      v41 = fgetwc_nolock(Stream);
      v35 = v58;
      v5 = v41;
      LOWORD(v52) = v41;
    }
    if ( (v5 & 0xFF00) == 0 && (pctype[(unsigned __int8)v5] & 4) != 0 )
    {
      if ( v26 != 111 )
      {
        v31 *= 10;
        goto LABEL_156;
      }
      if ( v5 < 0x38u )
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
    goto LABEL_140;
  }
  while ( 2 )
  {
    if ( ((v26 - 112) & 0xFFFFFFF7) == 0 )
    {
      if ( (v5 & 0xFF00) == 0 )
      {
        v38 = pctype[(unsigned __int8)v5];
        if ( (v38 & 0x80u) != 0 )
        {
          v37 = 16 * v60;
          v60 *= 16LL;
          if ( (v38 & 4) == 0 )
          {
            v5 = (v5 & 0xFFDF) - 7;
          }
          LOWORD(v52) = v5;
          goto LABEL_134;
        }
      }
LABEL_132:
      v37 = v60;
      goto LABEL_133;
    }
    if ( (v5 & 0xFF00) != 0 || (pctype[(unsigned __int8)v5] & 4) == 0 )
    {
      goto LABEL_132;
    }
    v37 = v60;
    if ( v26 == 111 )
    {
      if ( v5 < 0x38u )
      {
        v37 = 8 * v60;
        goto LABEL_125;
      }
LABEL_133:
      ++v30;
    }
    else
    {
      v37 = 10 * v60;
LABEL_125:
      v60 = v37;
    }
LABEL_134:
    if ( !v30 )
    {
      ++v63;
      v60 = v5 + v37 - 48;
      if ( v35 )
      {
        if ( !--v57 )
        {
          goto LABEL_140;
        }
      }
      v54 = ++v9;
      v39 = fgetwc_nolock(Stream);
      v35 = v58;
      v5 = v39;
      LOWORD(v52) = v39;
      continue;
    }
    break;
  }
  v54 = --v9;
  if ( v5 != 0xFFFF )
  {
    ungetwc_nolock(v5, Stream);
  }
LABEL_140:
  if ( v55 )
  {
    v60 = -v60;
  }
LABEL_164:
  if ( v63 )
  {
    if ( !v56 )
    {
      ++v62;
      v3 = 0;
      goto LABEL_167;
    }
    v3 = 0;
    goto LABEL_185;
  }
LABEL_204:
  v50 = v61;
LABEL_205:
  if ( v5 == 0xFFFF )
  {
    return (v62 | v53) != 0 ? v62 : 0;
  }
  if ( v50 == 1 )
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return v62;
  }
  return v62;
}
