/*
 * XREFs of _woutput_l
 * Callers:
 *     _snwprintf
 *     _vsnwprintf_l
 *     _vswprintf_l
 *     swprintf
 * Callees:
 *     __security_check_cookie
 *     _get_printf_count_output
 *     _invalid_parameter
 *     mbtowc
 *     memset$thunk$772440563353939046
 *     write_char_0
 *     write_string_0
 */

__int64 __fastcall woutput_l(__int64 a1, wchar_t *a2, __int64 a3, __int16 *a4)
{
  __int64 v6; // r13
  wchar_t *v7; // rbx
  __int16 *v8; // r15
  int v9; // edi
  unsigned int v10; // r12d
  wchar_t v11; // r9
  wchar_t *v12; // rax
  wchar_t *v13; // r10
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  unsigned __int64 v22; // r9
  int v23; // edx
  __int64 v24; // rax
  unsigned __int16 *v25; // rdx
  unsigned int v26; // ecx
  int v27; // ecx
  const char *v28; // rax
  int v29; // ecx
  __int16 v30; // ax
  wchar_t v31; // ax
  const wchar_t *v32; // rax
  const wchar_t *j; // r13
  int v34; // r11d
  unsigned __int64 v35; // r8
  char v36; // si
  char *i; // rcx
  int v38; // edx
  unsigned __int64 v39; // rdx
  char v40; // al
  unsigned int v41; // eax
  wchar_t v42; // ax
  int v43; // r12d
  int v44; // esi
  int v45; // r14d
  __int64 v46; // r12
  __int64 v47; // r14
  int v48; // r14d
  __int64 v49; // rsi
  const char *v50; // r12
  int v51; // r14d
  int v52; // eax
  __int64 v53; // r15
  _WORD *v55; // rsi
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // ecx
  int v59; // ecx
  wchar_t *v61; // [rsp+30h] [rbp-D0h]
  int v62; // [rsp+38h] [rbp-C8h]
  int v63; // [rsp+3Ch] [rbp-C4h] BYREF
  wchar_t v64; // [rsp+40h] [rbp-C0h] BYREF
  int v65; // [rsp+44h] [rbp-BCh]
  int v66; // [rsp+48h] [rbp-B8h]
  int v67; // [rsp+4Ch] [rbp-B4h]
  int v68; // [rsp+50h] [rbp-B0h]
  char SrcCh[4]; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t v70[4]; // [rsp+58h] [rbp-A8h] BYREF
  const char *v71; // [rsp+60h] [rbp-A0h]
  __int64 v72; // [rsp+68h] [rbp-98h]
  __int16 *v73; // [rsp+70h] [rbp-90h]
  __int64 v74; // [rsp+78h] [rbp-88h]
  int v75; // [rsp+80h] [rbp-80h]
  int v76; // [rsp+84h] [rbp-7Ch]
  int v77; // [rsp+88h] [rbp-78h]
  wchar_t DstCh[56]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v79; // [rsp+100h] [rbp+0h] BYREF
  char v80; // [rsp+28Fh] [rbp+18Fh] BYREF

  v74 = a1;
  LODWORD(v6) = 0;
  v73 = a4;
  v7 = 0LL;
  v71 = 0LL;
  v8 = a4;
  memset_thunk_772440563353939046(DstCh, 0, 0x400uLL);
  v64 = 0;
  if ( a1 && a2 )
  {
    v75 = 0;
    v9 = 0;
    v68 = 0;
    v10 = 0;
    v65 = 0;
    v11 = *a2;
    v62 = 0;
    v67 = 0;
    v66 = 0;
    v63 = 0;
    v72 = 0LL;
    v76 = 0;
    if ( v11 )
    {
      v12 = a2;
      while ( 1 )
      {
        if ( (v10 & 0x80000000) != 0 )
        {
          return v10;
        }
        v13 = v12;
        v61 = v12 + 1;
        if ( (unsigned __int16)(v11 - 32) > 0x5Au )
        {
          v14 = 0;
        }
        else
        {
          v14 = _lookuptable[v11 - 32] & 0xF;
        }
        v15 = _lookuptable[8 * v14 + v76] >> 4;
        v76 = v15;
        if ( !v15 )
        {
          goto LABEL_177;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          v67 = 0;
          v9 = 0;
          v68 = 0;
          v62 = 0;
          v65 = -1;
          v66 = 0;
          goto LABEL_137;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          switch ( v11 )
          {
            case ' ':
              v9 |= 2u;
              break;
            case '#':
              v9 |= 0x80u;
              break;
            case '+':
              v9 |= 1u;
              break;
            case '-':
              v9 |= 4u;
              break;
            default:
              ++v12;
              if ( v11 == 48 )
              {
                v9 |= 8u;
              }
              goto LABEL_138;
          }
          goto LABEL_137;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          if ( v11 == 42 )
          {
            v59 = *(_DWORD *)v8;
            ++v12;
            v73 = v8 + 4;
            if ( v59 < 0 )
            {
              v9 |= 4u;
              v59 = -v59;
            }
            v68 = v59;
            goto LABEL_138;
          }
          v68 = v11 + 2 * (v68 + 4 * (v68 - 6));
          goto LABEL_137;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          v65 = 0;
          goto LABEL_137;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          if ( v11 == 42 )
          {
            v58 = *(_DWORD *)v8;
            v73 = v8 + 4;
            if ( v58 < 0 )
            {
              v58 = -1;
            }
          }
          else
          {
            v58 = v11 + 2 * (v65 + 4 * (v65 - 6));
          }
          v65 = v58;
          goto LABEL_137;
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          break;
        }
        switch ( v11 )
        {
          case 'I':
            goto LABEL_160;
          case 'h':
            v9 |= 0x20u;
            break;
          case 'j':
            goto LABEL_160;
          case 'l':
            ++v12;
            if ( *v61 == 108 )
            {
              v12 = v13 + 2;
              v9 |= 0x1000u;
            }
            else
            {
              v9 |= 0x10u;
            }
            goto LABEL_138;
          case 't':
            goto LABEL_160;
          case 'w':
            v9 |= 0x800u;
            break;
          case 'z':
LABEL_160:
            if ( v11 == 73 )
            {
              if ( *v61 != 54 )
              {
                if ( *v61 == 51 && v12[2] == 50 )
                {
                  v12 += 3;
                  v9 &= ~0x8000u;
                  goto LABEL_138;
                }
LABEL_174:
                v9 |= 0x8000u;
                v56 = *v61;
                LOWORD(v56) = v56 - 88;
                if ( (unsigned __int16)v56 <= 0x20u )
                {
                  v57 = 0x120821001LL;
                  if ( _bittest64(&v57, v56) )
                  {
                    break;
                  }
                }
                v76 = 0;
LABEL_177:
                v66 = 1;
                write_char_0(v11, v74, &v63);
                v10 = v63;
                break;
              }
              if ( v12[2] != 52 )
              {
                goto LABEL_174;
              }
              v61 = v12 + 3;
            }
            else if ( v11 != 106 )
            {
              goto LABEL_174;
            }
            v9 |= 0x8000u;
            break;
        }
LABEL_137:
        v12 = v61;
LABEL_138:
        v11 = *v12;
        v8 = v73;
        if ( !*v12 )
        {
          return v10;
        }
      }
      if ( v21 != 1 )
      {
        goto LABEL_137;
      }
      if ( v11 > 0x69u )
      {
        switch ( v11 )
        {
          case 'n':
            v55 = *(_WORD **)v8;
            if ( !get_printf_count_output() )
            {
              goto LABEL_201;
            }
            v73 = v8 + 4;
            if ( (v9 & 0x20) != 0 )
            {
              *v55 = v10;
            }
            else
            {
              *(_DWORD *)v55 = v10;
            }
            v67 = 1;
            goto LABEL_137;
          case 'o':
            v22 = 8LL;
            if ( (v9 & 0x80u) != 0 )
            {
              v9 |= 0x200u;
            }
            goto LABEL_27;
          case 'p':
            v65 = 16;
            v9 |= 0x8000u;
LABEL_77:
            v75 = 7;
            v31 = 88;
            goto LABEL_78;
        }
        if ( v11 != 115 )
        {
          if ( v11 == 117 )
          {
            goto LABEL_26;
          }
          if ( v11 != 120 )
          {
            goto LABEL_107;
          }
          v75 = 39;
          v31 = 120;
LABEL_78:
          v22 = 16LL;
          if ( (v9 & 0x80u) != 0 )
          {
            v70[0] = 48;
            v23 = 2;
            v70[1] = v31;
            goto LABEL_28;
          }
LABEL_27:
          v23 = v62;
LABEL_28:
          if ( (v9 & 0x8000) != 0 || (v9 & 0x1000) != 0 )
          {
            v24 = *(_QWORD *)v8;
            if ( (v9 & 0x40) == 0 )
            {
              goto LABEL_89;
            }
          }
          else
          {
            if ( (v9 & 0x20) != 0 )
            {
              if ( (v9 & 0x40) != 0 )
              {
                v24 = *v8;
                goto LABEL_87;
              }
              v24 = (unsigned __int16)*v8;
LABEL_89:
              v34 = v65;
              v35 = (unsigned int)v24;
              if ( (v9 & 0x9000) != 0 )
              {
                v35 = v24;
              }
              if ( v65 >= 0 )
              {
                v9 &= ~8u;
                if ( v65 > 512 )
                {
                  v34 = 512;
                }
              }
              else
              {
                v34 = 1;
              }
              v36 = v75;
              v62 = v35 != 0 ? v23 : 0;
              for ( i = &v80; ; --i )
              {
                v38 = v34--;
                if ( v38 <= 0 && !v35 )
                {
                  break;
                }
                v39 = v35 % v22;
                v35 /= v22;
                v40 = v39 + 48;
                if ( (int)v39 + 48 > 57 )
                {
                  v40 = v39 + v36 + 48;
                }
                *i = v40;
              }
              v41 = (unsigned int)&v79 - 112 - (_DWORD)i;
              v65 = v34;
              v7 = (wchar_t *)(i + 1);
              v71 = i + 1;
              LODWORD(v6) = v41 + 511;
              v72 = v41 + 511;
              if ( (v9 & 0x200) != 0 )
              {
                if ( v41 == -511 || *(_BYTE *)v7 != 48 )
                {
                  LODWORD(v6) = v41 + 512;
                  v71 = i;
                  v72 = v41 + 512;
                  v7 = (wchar_t *)i;
                  *i = 48;
                  v73 = v8 + 4;
                }
                else
                {
                  v73 = v8 + 4;
                }
              }
              else
              {
                v73 = v8 + 4;
              }
              goto LABEL_107;
            }
            if ( (v9 & 0x40) == 0 )
            {
              v24 = *(unsigned int *)v8;
              goto LABEL_89;
            }
            v24 = *(int *)v8;
          }
LABEL_87:
          if ( v24 < 0 )
          {
            v24 = -v24;
            v9 |= 0x100u;
          }
          goto LABEL_89;
        }
      }
      else
      {
        if ( v11 == 105 )
        {
LABEL_25:
          v9 |= 0x40u;
LABEL_26:
          v22 = 10LL;
          goto LABEL_27;
        }
        if ( v11 == 67 )
        {
          v29 = v9 | 0x20;
          if ( (v9 & 0x830) != 0 )
          {
            v29 = v9;
          }
          v9 = v29;
LABEL_53:
          v30 = *v8;
          v66 = 1;
          v73 = v8 + 4;
          v64 = v30;
          if ( (v9 & 0x20) != 0 )
          {
            SrcCh[0] = v30;
            SrcCh[1] = 0;
            if ( mbtowc(DstCh, SrcCh, _mb_cur_max) < 0 )
            {
              v67 = 1;
            }
          }
          else
          {
            DstCh[0] = __PAIR16__(HIBYTE(v64), v30);
          }
          v7 = DstCh;
          v6 = 1LL;
          goto LABEL_42;
        }
        if ( v11 != 83 )
        {
          if ( v11 != 88 )
          {
            if ( v11 != 90 )
            {
              if ( v11 != 99 )
              {
                if ( v11 != 100 )
                {
                  goto LABEL_107;
                }
                goto LABEL_25;
              }
              goto LABEL_53;
            }
            v25 = *(unsigned __int16 **)v8;
            v73 = v8 + 4;
            if ( !v25 || (v7 = (wchar_t *)*((_QWORD *)v25 + 1), (v71 = (const char *)v7) == 0LL) )
            {
              v7 = (wchar_t *)"(null)";
              v6 = 6LL;
LABEL_42:
              v71 = (const char *)v7;
              v72 = v6;
              goto LABEL_107;
            }
            v26 = *v25;
            if ( v25[1] < (unsigned __int16)v26 )
            {
              goto LABEL_201;
            }
            LODWORD(v6) = *v25;
            if ( (v9 & 0x800) != 0 )
            {
              if ( (unsigned __int8)v7 & 1 | v26 & 1 )
              {
                goto LABEL_201;
              }
              LODWORD(v6) = v26 >> 1;
              v72 = v26 >> 1;
              v66 = 1;
            }
            else
            {
              v71 = (const char *)v7;
              v66 = 0;
              v72 = v26;
            }
LABEL_107:
            if ( !v67 )
            {
              if ( (v9 & 0x40) != 0 )
              {
                if ( (v9 & 0x100) != 0 )
                {
                  v42 = 45;
                  goto LABEL_111;
                }
                if ( (v9 & 1) != 0 )
                {
                  v42 = 43;
LABEL_111:
                  v70[0] = v42;
LABEL_116:
                  v62 = 1;
                }
                else if ( (v9 & 2) != 0 )
                {
                  v70[0] = 32;
                  goto LABEL_116;
                }
              }
              v43 = v62;
              v44 = v68 - v6 - v62;
              v77 = v44;
              if ( (v9 & 0xC) == 0 )
              {
                v45 = v68 - v6 - v62;
                if ( v44 > 0 )
                {
                  v46 = v74;
                  do
                  {
                    write_char_0(0x20u, v46, &v63);
                    if ( v63 == -1 )
                    {
                      break;
                    }
                    --v45;
                  }
                  while ( v45 > 0 );
                  v7 = (wchar_t *)v71;
                  v43 = v62;
                }
              }
              v47 = v74;
              write_string_0(v70, v43, v74, &v63);
              if ( (v9 & 0xC) == 8 )
              {
                v48 = v44;
                if ( v44 > 0 )
                {
                  v49 = v74;
                  do
                  {
                    write_char_0(0x30u, v49, &v63);
                    if ( v63 == -1 )
                    {
                      break;
                    }
                    --v48;
                  }
                  while ( v48 > 0 );
                  v7 = (wchar_t *)v71;
                  v44 = v77;
                  LODWORD(v6) = v72;
                }
                v47 = v74;
              }
              if ( v66 || (int)v6 <= 0 )
              {
                write_string_0(v7, v6, v47, &v63);
LABEL_141:
                v10 = v63;
                if ( v63 >= 0 && (v9 & 4) != 0 )
                {
                  while ( v44 > 0 )
                  {
                    write_char_0(0x20u, v47, &v63);
                    v10 = v63;
                    if ( v63 == -1 )
                    {
                      break;
                    }
                    --v44;
                  }
                }
              }
              else
              {
                v50 = (const char *)v7;
                v51 = v6;
                while ( 1 )
                {
                  v52 = mbtowc(&v64, v50, _mb_cur_max);
                  v53 = v52;
                  if ( v52 <= 0 )
                  {
                    break;
                  }
                  v51 -= (v52 == 2) + 1;
                  write_char_0(v64, v74, &v63);
                  v50 += v53;
                  if ( v51 <= 0 )
                  {
                    v47 = v74;
                    goto LABEL_141;
                  }
                }
                v10 = -1;
                v63 = -1;
              }
              goto LABEL_137;
            }
            goto LABEL_137;
          }
          goto LABEL_77;
        }
        if ( (v9 & 0x830) == 0 )
        {
          v9 |= 0x20u;
        }
      }
      v7 = *(wchar_t **)v8;
      v27 = v65;
      v71 = *(const char **)v8;
      if ( v65 == -1 )
      {
        v27 = 0x7FFFFFFF;
      }
      v73 = v8 + 4;
      if ( (v9 & 0x20) != 0 )
      {
        LODWORD(v6) = 0;
        if ( v7 )
        {
          v28 = (const char *)v7;
        }
        else
        {
          v7 = (wchar_t *)"(null)";
          v71 = "(null)";
          v28 = "(null)";
        }
        v72 = 0LL;
        if ( v27 > 0 )
        {
          do
          {
            if ( !*v28 )
            {
              break;
            }
            v6 = (unsigned int)(v6 + 1);
            ++v28;
            v72 = v6;
          }
          while ( (int)v6 < v27 );
        }
      }
      else
      {
        v32 = L"(null)";
        if ( v7 )
        {
          v32 = v7;
        }
        v71 = (const char *)v32;
        v7 = (wchar_t *)v32;
        for ( j = v32; v27; --v27 )
        {
          if ( !*j )
          {
            break;
          }
          ++j;
        }
        v66 = 1;
        v6 = j - v32;
        v72 = v6;
      }
      goto LABEL_107;
    }
    return v10;
  }
  else
  {
LABEL_201:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
}
