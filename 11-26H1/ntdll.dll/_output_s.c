/*
 * XREFs of _output_s
 * Callers:
 *     _soutput_s
 * Callees:
 *     __security_check_cookie
 *     _invalid_parameter
 *     _safecrt_wctomb_s
 *     memset$thunk$772440563353939046
 *     write_char_1
 *     write_string_1
 */

__int64 __fastcall output_s(__int64 a1, signed __int8 *a2, WCHAR *a3)
{
  WCHAR *v3; // r13
  int v6; // r14d
  CHAR *k; // rbx
  signed __int8 v8; // r9
  int v9; // ecx
  int v10; // edi
  int v11; // r15d
  __int64 v12; // r12
  int v13; // edx
  signed __int8 *v14; // r14
  signed __int8 *v15; // rsi
  signed __int8 *v16; // r10
  signed __int8 *v17; // r11
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  unsigned __int16 *v24; // rax
  unsigned int v25; // ecx
  int v26; // ecx
  const wchar_t *v27; // r12
  int v28; // ecx
  int v29; // eax
  unsigned __int64 v30; // r9
  int v31; // edx
  WCHAR *v32; // r10
  __int64 v33; // rax
  unsigned __int8 v34; // al
  const char *v35; // rax
  unsigned __int64 v36; // r8
  char v37; // r11
  CHAR *i; // rcx
  int v39; // edx
  unsigned __int64 v40; // rdx
  CHAR v41; // al
  unsigned int v42; // eax
  int v43; // eax
  int v44; // r14d
  int v45; // r15d
  int v46; // esi
  __int64 v47; // r15
  __int64 v48; // rsi
  int v49; // esi
  __int64 v50; // r14
  int v51; // esi
  WCHAR *v52; // r15
  signed __int8 *v53; // rcx
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // edx
  int v58; // [rsp+30h] [rbp-D0h]
  signed __int8 *v59; // [rsp+38h] [rbp-C8h]
  int v60; // [rsp+40h] [rbp-C0h]
  int v61; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int8 v62[4]; // [rsp+48h] [rbp-B8h] BYREF
  int v63; // [rsp+4Ch] [rbp-B4h]
  int v64; // [rsp+50h] [rbp-B0h] BYREF
  int v65; // [rsp+54h] [rbp-ACh]
  int j; // [rsp+58h] [rbp-A8h]
  int v67; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v68; // [rsp+60h] [rbp-A0h]
  int v69; // [rsp+68h] [rbp-98h] BYREF
  __int64 v70; // [rsp+70h] [rbp-90h]
  int v71; // [rsp+78h] [rbp-88h]
  int v72; // [rsp+7Ch] [rbp-84h]
  CHAR v73[128]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v74; // [rsp+100h] [rbp+0h] BYREF
  char v75; // [rsp+27Fh] [rbp+17Fh] BYREF
  CHAR v76[8]; // [rsp+280h] [rbp+180h] BYREF

  v3 = a3;
  v68 = a3;
  v59 = a2;
  v70 = a1;
  v6 = 0;
  k = 0LL;
  memset_thunk_772440563353939046(v73, 0, 0x200uLL);
  if ( !a1 || !a2 )
  {
    goto LABEL_200;
  }
  v8 = *a2;
  v9 = 0;
  v71 = 0;
  v10 = 0;
  v65 = 0;
  v11 = 0;
  v63 = 0;
  LODWORD(v12) = 0;
  v60 = 0;
  v67 = 0;
  j = 0;
  v61 = 0;
  v64 = 0;
  if ( !v8 )
  {
    return (unsigned int)v61;
  }
  while ( v61 >= 0 )
  {
    if ( (unsigned __int8)(v8 - 32) <= 0x5Au )
    {
      v9 = _lookuptable_s[v8 - 32] & 0xF;
    }
    v13 = _lookuptable_s[v6 + 8 * v9 + v9] >> 4;
    v58 = v13;
    if ( v13 == 8 )
    {
      goto LABEL_200;
    }
    v14 = v59;
    v15 = v59;
    v16 = v59;
    v17 = v59++;
    if ( !v13 )
    {
      v6 = 0;
LABEL_199:
      j = 0;
      write_char_1(v8, v70, &v61);
LABEL_179:
      v53 = v59;
      goto LABEL_141;
    }
    v18 = v13 - 1;
    if ( !v18 )
    {
      v11 = -1;
      v67 = 0;
      v63 = -1;
      v10 = 0;
      v65 = 0;
      v60 = 0;
      j = 0;
      goto LABEL_139;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      switch ( v8 )
      {
        case ' ':
          v10 |= 2u;
          break;
        case '#':
          v10 |= 0x80u;
          break;
        case '+':
          v10 |= 1u;
          break;
        case '-':
          v10 |= 4u;
          break;
        default:
          v53 = v59;
          v6 = v58;
          if ( v8 == 48 )
          {
            v10 |= 8u;
          }
          goto LABEL_141;
      }
      goto LABEL_139;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      if ( v8 == 42 )
      {
        v57 = *(_DWORD *)v3;
        v3 += 4;
        v53 = v59;
        v6 = v58;
        v68 = v3;
        if ( v57 < 0 )
        {
          v10 |= 4u;
          v57 = -v57;
        }
        v65 = v57;
        goto LABEL_141;
      }
      v65 = v8 + 2 * (5 * v65 - 24);
      goto LABEL_139;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v11 = 0;
      v63 = 0;
      goto LABEL_139;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v6 = v58;
      if ( v8 == 42 )
      {
        v11 = *(_DWORD *)v3;
        v3 += 4;
        v68 = v3;
        if ( v11 < 0 )
        {
          v11 = -1;
        }
      }
      else
      {
        v11 = v8 + 2 * (5 * v11 - 24);
      }
      v63 = v11;
      goto LABEL_179;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      if ( v23 != 1 )
      {
        goto LABEL_139;
      }
      if ( v8 > 105 )
      {
        switch ( v8 )
        {
          case 'n':
            goto LABEL_200;
          case 'o':
            v30 = 8LL;
            if ( (v10 & 0x80u) != 0 )
            {
              v10 |= 0x200u;
            }
            goto LABEL_56;
          case 'p':
            v11 = 16;
            v10 |= 0x8000u;
            goto LABEL_81;
        }
        if ( v8 != 115 )
        {
          if ( v8 == 117 )
          {
            goto LABEL_55;
          }
          if ( v8 != 120 )
          {
            goto LABEL_24;
          }
          v71 = 39;
          v34 = 120;
          goto LABEL_82;
        }
      }
      else
      {
        if ( v8 == 105 )
        {
          goto LABEL_54;
        }
        if ( v8 == 67 )
        {
          v28 = v10 | 0x800;
          if ( (v10 & 0x830) != 0 )
          {
            v28 = v10;
          }
          v10 = v28;
          goto LABEL_49;
        }
        if ( v8 != 83 )
        {
          if ( v8 != 88 )
          {
            if ( v8 != 90 )
            {
              if ( v8 != 99 )
              {
                if ( v8 != 100 )
                {
                  goto LABEL_24;
                }
LABEL_54:
                v10 |= 0x40u;
LABEL_55:
                v30 = 10LL;
LABEL_56:
                v31 = v60;
LABEL_57:
                v32 = v3 + 4;
                if ( (v10 & 0x8000) != 0 || (v10 & 0x1000) != 0 )
                {
                  v33 = *(_QWORD *)v3;
                  if ( (v10 & 0x40) != 0 )
                  {
                    goto LABEL_91;
                  }
                }
                else if ( (v10 & 0x20) != 0 )
                {
                  if ( (v10 & 0x40) != 0 )
                  {
                    v33 = (__int16)*v3;
LABEL_91:
                    if ( v33 < 0 )
                    {
                      v33 = -v33;
                      v10 |= 0x100u;
                    }
                  }
                  else
                  {
                    v33 = *v3;
                  }
                }
                else
                {
                  if ( (v10 & 0x40) != 0 )
                  {
                    v33 = *(int *)v3;
                    goto LABEL_91;
                  }
                  v33 = *(unsigned int *)v3;
                }
                v36 = (unsigned int)v33;
                if ( (v10 & 0x9000) != 0 )
                {
                  v36 = v33;
                }
                if ( v11 >= 0 )
                {
                  v10 &= ~8u;
                  if ( v11 > 512 )
                  {
                    v11 = 512;
                  }
                }
                else
                {
                  v11 = 1;
                }
                v37 = v71;
                v60 = v36 != 0 ? v31 : 0;
                for ( i = &v75; ; --i )
                {
                  v39 = v11--;
                  if ( v39 <= 0 && !v36 )
                  {
                    break;
                  }
                  v40 = v36 % v30;
                  v36 /= v30;
                  v41 = v40 + 48;
                  if ( (int)v40 + 48 > 57 )
                  {
                    v41 = v40 + v37 + 48;
                  }
                  *i = v41;
                }
                v42 = (unsigned int)&v74 - 128 - (_DWORD)i;
                v63 = v11;
                k = i + 1;
                v64 = v42 + 511;
                LODWORD(v12) = v42 + 511;
                if ( (v10 & 0x200) != 0 )
                {
                  if ( v42 != -511 && *k == 48 )
                  {
                    v3 += 4;
                    v68 = v32;
                    goto LABEL_24;
                  }
                  LODWORD(v12) = v42 + 512;
                  *i = 48;
                  v64 = v42 + 512;
                  k = i;
                }
                v3 += 4;
                v68 = v32;
LABEL_24:
                if ( !v67 )
                {
                  if ( (v10 & 0x40) != 0 )
                  {
                    if ( (v10 & 0x100) != 0 )
                    {
                      v62[0] = 45;
                      goto LABEL_115;
                    }
                    if ( (v10 & 1) != 0 )
                    {
                      v62[0] = 43;
                      goto LABEL_115;
                    }
                    if ( (v10 & 2) != 0 )
                    {
                      v62[0] = 32;
LABEL_115:
                      v60 = 1;
                    }
                  }
                  v43 = v60;
                  v44 = v65 - v12 - v60;
                  v45 = v10 & 0xC;
                  v72 = v44;
                  v69 = v45;
                  if ( (v10 & 0xC) == 0 )
                  {
                    v46 = v65 - v12 - v60;
                    if ( v44 > 0 )
                    {
                      v47 = v70;
                      do
                      {
                        write_char_1(0x20u, v47, &v61);
                        if ( v61 == -1 )
                        {
                          break;
                        }
                        --v46;
                      }
                      while ( v46 > 0 );
                      v45 = v69;
                      v3 = v68;
                      v43 = v60;
                    }
                  }
                  v48 = v70;
                  write_string_1(v62, v43, v70, &v61);
                  if ( v45 == 8 )
                  {
                    v49 = v44;
                    if ( v44 > 0 )
                    {
                      v50 = v70;
                      do
                      {
                        write_char_1(0x30u, v50, &v61);
                        if ( v61 == -1 )
                        {
                          break;
                        }
                        --v49;
                      }
                      while ( v49 > 0 );
                      v44 = v72;
                      v3 = v68;
                    }
                    v48 = v70;
                  }
                  if ( j && (int)v12 > 0 )
                  {
                    v69 = 0;
                    v51 = v12;
                    v52 = (WCHAR *)k;
                    while ( !(unsigned int)safecrt_wctomb_s(&v69, v76, 6uLL, *v52) && v69 )
                    {
                      ++v52;
                      write_string_1((unsigned __int8 *)v76, v69, v70, &v61);
                      if ( !--v51 )
                      {
                        v48 = v70;
                        goto LABEL_136;
                      }
                    }
                    v61 = -1;
                  }
                  else
                  {
                    write_string_1((unsigned __int8 *)k, v12, v48, &v61);
LABEL_136:
                    if ( v61 >= 0 && (v10 & 4) != 0 )
                    {
                      while ( v44 > 0 )
                      {
                        write_char_1(0x20u, v48, &v61);
                        if ( v61 == -1 )
                        {
                          break;
                        }
                        --v44;
                      }
                    }
                  }
                  v11 = v63;
                  goto LABEL_139;
                }
                goto LABEL_139;
              }
LABEL_49:
              if ( (v10 & 0x810) != 0 )
              {
                v29 = safecrt_wctomb_s(&v64, v73, 0x200uLL, *v3);
                LODWORD(v12) = v64;
                if ( v29 )
                {
                  v67 = 1;
                }
              }
              else
              {
                LODWORD(v12) = 1;
                v73[0] = *(_BYTE *)v3;
                v64 = 1;
              }
              k = v73;
              v68 = v3 + 4;
              v3 += 4;
              goto LABEL_24;
            }
            v24 = *(unsigned __int16 **)v3;
            if ( *(_QWORD *)v3 && (k = (CHAR *)*((_QWORD *)v24 + 1)) != 0LL )
            {
              v25 = *v24;
              if ( v24[1] < (unsigned __int16)v25 )
              {
                goto LABEL_200;
              }
              LODWORD(v12) = *v24;
              if ( (v10 & 0x800) != 0 )
              {
                if ( (unsigned __int8)k & 1 | v25 & 1 )
                {
                  goto LABEL_200;
                }
                j = 1;
                LODWORD(v12) = v25 >> 1;
              }
              else
              {
                j = 0;
              }
            }
            else
            {
              k = (CHAR *)"(null)";
              LODWORD(v12) = 6;
            }
            v3 += 4;
            v68 = v3;
LABEL_38:
            v64 = v12;
            goto LABEL_24;
          }
LABEL_81:
          v71 = 7;
          v34 = 88;
LABEL_82:
          v30 = 16LL;
          if ( (v10 & 0x80u) == 0 )
          {
            goto LABEL_56;
          }
          v62[0] = 48;
          v31 = 2;
          v62[1] = v34;
          goto LABEL_57;
        }
        if ( (v10 & 0x830) == 0 )
        {
          v10 |= 0x800u;
        }
      }
      k = *(CHAR **)v3;
      v26 = v11;
      if ( v11 == -1 )
      {
        v26 = 0x7FFFFFFF;
      }
      v3 += 4;
      v68 = v3;
      if ( (v10 & 0x810) != 0 )
      {
        if ( k )
        {
          v27 = (const wchar_t *)k;
        }
        else
        {
          k = (CHAR *)L"(null)";
          v27 = L"(null)";
        }
        for ( j = 1; v26; --v26 )
        {
          if ( !*v27 )
          {
            break;
          }
          ++v27;
        }
        v12 = ((char *)v27 - k) >> 1;
      }
      else
      {
        v35 = "(null)";
        if ( k )
        {
          v35 = k;
        }
        for ( k = (CHAR *)v35; v26; --v26 )
        {
          if ( !*v35 )
          {
            break;
          }
          ++v35;
        }
        LODWORD(v12) = (_DWORD)v35 - (_DWORD)k;
      }
      goto LABEL_38;
    }
    switch ( v8 )
    {
      case 'I':
        goto LABEL_158;
      case 'h':
        v10 |= 0x20u;
        break;
      case 'j':
        goto LABEL_158;
      case 'l':
        v53 = v59;
        v6 = v58;
        if ( *v59 == 108 )
        {
          v53 = v16 + 2;
          v10 |= 0x1000u;
          v59 = v16 + 2;
        }
        else
        {
          v10 |= 0x10u;
        }
        goto LABEL_141;
      case 't':
        goto LABEL_158;
      case 'w':
        v10 |= 0x800u;
        break;
      case 'z':
LABEL_158:
        if ( v8 == 73 )
        {
          if ( *v59 != 54 )
          {
            if ( *v59 == 51 && v15[2] == 50 )
            {
              v53 = v14 + 3;
              v10 &= ~0x8000u;
              v59 = v14 + 3;
              goto LABEL_140;
            }
LABEL_172:
            v10 |= 0x8000u;
            v55 = (unsigned __int64)v59;
            LOBYTE(v55) = *v59 - 88;
            if ( (unsigned __int8)v55 > 0x20u || (v56 = 0x120821001LL, !_bittest64(&v56, v55)) )
            {
              v6 = 0;
              goto LABEL_199;
            }
            break;
          }
          if ( v17[2] != 52 )
          {
            goto LABEL_172;
          }
          v59 = v16 + 3;
        }
        else if ( v8 != 106 )
        {
          goto LABEL_172;
        }
        v10 |= 0x8000u;
        break;
    }
LABEL_139:
    v53 = v59;
LABEL_140:
    v6 = v58;
LABEL_141:
    v8 = *v53;
    v9 = 0;
    if ( !v8 )
    {
      break;
    }
  }
  if ( !v6 || v6 == 7 )
  {
    return (unsigned int)v61;
  }
LABEL_200:
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return 0xFFFFFFFFLL;
}
