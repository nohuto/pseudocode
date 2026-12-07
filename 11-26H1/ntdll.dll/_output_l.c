/*
 * XREFs of _output_l
 * Callers:
 *     _snprintf
 *     _vsnprintf_l
 *     _vsprintf_l
 *     sprintf
 * Callees:
 *     __security_check_cookie
 *     _get_printf_count_output
 *     _invalid_parameter
 *     memset$thunk$772440563353939046
 *     wctomb_s
 *     write_char
 *     write_string
 */

__int64 __fastcall output_l(__int64 a1, signed __int8 *a2, __int64 a3, wchar_t *a4)
{
  char *k; // rbx
  int v8; // edi
  int v9; // r15d
  int v10; // r13d
  signed __int8 v11; // r9
  signed __int8 *v12; // rax
  signed __int8 *v13; // r10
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
  unsigned __int16 *v25; // rax
  unsigned int v26; // ecx
  int v27; // edx
  int v28; // ecx
  const wchar_t *v29; // rax
  int v30; // ecx
  unsigned __int8 v31; // al
  __int64 v32; // rax
  unsigned __int64 v33; // r8
  char v34; // r11
  char *i; // rcx
  int v36; // edx
  unsigned __int64 v37; // rdx
  char v38; // al
  unsigned int v39; // eax
  int v40; // r13d
  int v41; // esi
  int v42; // r14d
  __int64 v43; // r13
  int v44; // r14d
  __int64 v45; // r15
  int v46; // r14d
  wchar_t *v47; // r15
  _WORD *v49; // rsi
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  int v52; // ecx
  signed __int8 *v54; // [rsp+30h] [rbp-D0h]
  int v55; // [rsp+38h] [rbp-C8h]
  int v56; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int8 v57[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v58; // [rsp+44h] [rbp-BCh]
  int SizeConverted; // [rsp+48h] [rbp-B8h] BYREF
  int v60; // [rsp+4Ch] [rbp-B4h]
  int v61; // [rsp+50h] [rbp-B0h]
  int j; // [rsp+54h] [rbp-ACh]
  int v63; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+60h] [rbp-A0h]
  int v65; // [rsp+68h] [rbp-98h]
  int v66; // [rsp+6Ch] [rbp-94h]
  char MbCh[128]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+100h] [rbp+0h] BYREF
  char v69; // [rsp+27Fh] [rbp+17Fh] BYREF
  char v70[8]; // [rsp+280h] [rbp+180h] BYREF

  v64 = a1;
  k = 0LL;
  memset_thunk_772440563353939046(MbCh, 0, 0x200uLL);
  if ( a1 && a2 )
  {
    v65 = 0;
    v8 = 0;
    v61 = 0;
    v9 = 0;
    v58 = 0;
    v10 = 0;
    v55 = 0;
    v60 = 0;
    j = 0;
    v56 = 0;
    SizeConverted = 0;
    v66 = 0;
    v11 = *a2;
    if ( *a2 )
    {
      v12 = a2;
      while ( 1 )
      {
        if ( v10 < 0 )
        {
          return (unsigned int)v10;
        }
        v13 = v12;
        v54 = v12 + 1;
        if ( (unsigned __int8)(v11 - 32) > 0x5Au )
        {
          v14 = 0;
        }
        else
        {
          v14 = _lookuptable[v11 - 32] & 0xF;
        }
        v15 = _lookuptable[8 * v14 + v66] >> 4;
        v66 = v15;
        if ( !v15 )
        {
          goto LABEL_178;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          v9 = -1;
          v60 = 0;
          v58 = -1;
          v8 = 0;
          v61 = 0;
          v55 = 0;
          j = 0;
          goto LABEL_140;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          switch ( v11 )
          {
            case ' ':
              v8 |= 2u;
              break;
            case '#':
              v8 |= 0x80u;
              break;
            case '+':
              v8 |= 1u;
              break;
            case '-':
              v8 |= 4u;
              break;
            default:
              ++v12;
              if ( v11 == 48 )
              {
                v8 |= 8u;
              }
              goto LABEL_141;
          }
          goto LABEL_140;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          if ( v11 == 42 )
          {
            v52 = *(_DWORD *)a4;
            a4 += 4;
            ++v12;
            if ( v52 < 0 )
            {
              v8 |= 4u;
              v52 = -v52;
            }
            v61 = v52;
            goto LABEL_141;
          }
          v61 = v11 + 2 * (v61 + 4 * (v61 - 6));
          goto LABEL_140;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          v9 = 0;
          v58 = 0;
          goto LABEL_140;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          if ( v11 == 42 )
          {
            v9 = *(_DWORD *)a4;
            a4 += 4;
            if ( v9 < 0 )
            {
              v9 = -1;
            }
          }
          else
          {
            v9 = v11 + 2 * (v9 + 4 * (v9 - 6));
          }
          v58 = v9;
          goto LABEL_140;
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          break;
        }
        switch ( v11 )
        {
          case 'I':
            goto LABEL_161;
          case 'h':
            v8 |= 0x20u;
            break;
          case 'j':
            goto LABEL_161;
          case 'l':
            ++v12;
            if ( *v54 == 108 )
            {
              v12 = v13 + 2;
              v8 |= 0x1000u;
            }
            else
            {
              v8 |= 0x10u;
            }
            goto LABEL_141;
          case 't':
            goto LABEL_161;
          case 'w':
            v8 |= 0x800u;
            break;
          case 'z':
LABEL_161:
            if ( v11 == 73 )
            {
              if ( *v54 != 54 )
              {
                if ( *v54 == 51 && v12[2] == 50 )
                {
                  v12 += 3;
                  v8 &= ~0x8000u;
                  goto LABEL_141;
                }
LABEL_175:
                v8 |= 0x8000u;
                v50 = (unsigned __int64)(v12 + 1);
                LOBYTE(v50) = *v54 - 88;
                if ( (unsigned __int8)v50 <= 0x20u )
                {
                  v51 = 0x120821001LL;
                  if ( _bittest64(&v51, v50) )
                  {
                    break;
                  }
                }
                v66 = 0;
LABEL_178:
                j = 0;
                write_char(v11, v64, &v56);
                v10 = v56;
                break;
              }
              if ( v12[2] != 52 )
              {
                goto LABEL_175;
              }
              v54 = v12 + 3;
            }
            else if ( v11 != 106 )
            {
              goto LABEL_175;
            }
            v8 |= 0x8000u;
            break;
        }
LABEL_140:
        v12 = v54;
LABEL_141:
        v11 = *v12;
        if ( !*v12 )
        {
          return (unsigned int)v10;
        }
      }
      if ( v21 != 1 )
      {
        goto LABEL_140;
      }
      if ( v11 > 105 )
      {
        switch ( v11 )
        {
          case 'n':
            v49 = *(_WORD **)a4;
            if ( !get_printf_count_output() )
            {
              goto LABEL_201;
            }
            a4 += 4;
            if ( (v8 & 0x20) != 0 )
            {
              *v49 = v10;
            }
            else
            {
              *(_DWORD *)v49 = v10;
            }
            v60 = 1;
            goto LABEL_140;
          case 'o':
            v22 = 8LL;
            if ( (v8 & 0x80u) != 0 )
            {
              v8 |= 0x200u;
            }
            goto LABEL_27;
          case 'p':
            v9 = 16;
            v8 |= 0x8000u;
LABEL_78:
            v65 = 7;
            v31 = 88;
            goto LABEL_79;
        }
        if ( v11 != 115 )
        {
          if ( v11 == 117 )
          {
            goto LABEL_26;
          }
          if ( v11 != 120 )
          {
            goto LABEL_108;
          }
          v65 = 39;
          v31 = 120;
LABEL_79:
          v22 = 16LL;
          if ( (v8 & 0x80u) != 0 )
          {
            v57[0] = 48;
            v23 = 2;
            v57[1] = v31;
            goto LABEL_28;
          }
LABEL_27:
          v23 = v55;
LABEL_28:
          if ( (v8 & 0x8000) != 0 || (v8 & 0x1000) != 0 )
          {
            v24 = *(_QWORD *)a4;
            if ( (v8 & 0x40) == 0 )
            {
              goto LABEL_90;
            }
          }
          else
          {
            if ( (v8 & 0x20) != 0 )
            {
              if ( (v8 & 0x40) != 0 )
              {
                v24 = (__int16)*a4;
                goto LABEL_88;
              }
              v24 = *a4;
LABEL_90:
              v33 = (unsigned int)v24;
              if ( (v8 & 0x9000) != 0 )
              {
                v33 = v24;
              }
              if ( v9 >= 0 )
              {
                v8 &= ~8u;
                if ( v9 > 512 )
                {
                  v9 = 512;
                }
              }
              else
              {
                v9 = 1;
              }
              v34 = v65;
              v55 = v33 != 0 ? v23 : 0;
              for ( i = &v69; ; --i )
              {
                v36 = v9--;
                if ( v36 <= 0 && !v33 )
                {
                  break;
                }
                v37 = v33 % v22;
                v33 /= v22;
                v38 = v37 + 48;
                if ( (int)v37 + 48 > 57 )
                {
                  v38 = v37 + v34 + 48;
                }
                *i = v38;
              }
              v39 = (unsigned int)&v68 - 128 - (_DWORD)i;
              v58 = v9;
              k = i + 1;
              SizeConverted = v39 + 511;
              if ( (v8 & 0x200) != 0 )
              {
                if ( v39 == -511 || *k != 48 )
                {
                  *i = 48;
                  SizeConverted = v39 + 512;
                  k = i;
                  a4 += 4;
                }
                else
                {
                  a4 += 4;
                }
              }
              else
              {
                a4 += 4;
              }
              goto LABEL_108;
            }
            if ( (v8 & 0x40) == 0 )
            {
              v24 = *(unsigned int *)a4;
              goto LABEL_90;
            }
            v24 = *(int *)a4;
          }
LABEL_88:
          if ( v24 < 0 )
          {
            v24 = -v24;
            v8 |= 0x100u;
          }
          goto LABEL_90;
        }
      }
      else
      {
        if ( v11 == 105 )
        {
LABEL_25:
          v8 |= 0x40u;
LABEL_26:
          v22 = 10LL;
          goto LABEL_27;
        }
        if ( v11 == 67 )
        {
          v30 = v8 | 0x800;
          if ( (v8 & 0x830) != 0 )
          {
            v30 = v8;
          }
          v8 = v30;
LABEL_53:
          if ( (v8 & 0x810) != 0 )
          {
            if ( wctomb_s(&SizeConverted, MbCh, 0x200uLL, *a4) )
            {
              v60 = 1;
            }
          }
          else
          {
            MbCh[0] = *(_BYTE *)a4;
            SizeConverted = 1;
          }
          k = MbCh;
          a4 += 4;
          goto LABEL_108;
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
                  goto LABEL_108;
                }
                goto LABEL_25;
              }
              goto LABEL_53;
            }
            v25 = *(unsigned __int16 **)a4;
            if ( *(_QWORD *)a4 && (k = (char *)*((_QWORD *)v25 + 1)) != 0LL )
            {
              v26 = *v25;
              if ( v25[1] < (unsigned __int16)v26 )
              {
                goto LABEL_201;
              }
              v27 = *v25;
              if ( (v8 & 0x800) != 0 )
              {
                if ( (unsigned __int8)k & 1 | v26 & 1 )
                {
                  goto LABEL_201;
                }
                j = 1;
                v27 = v26 >> 1;
              }
              else
              {
                j = 0;
              }
            }
            else
            {
              k = "(null)";
              v27 = 6;
            }
            a4 += 4;
            SizeConverted = v27;
LABEL_108:
            if ( !v60 )
            {
              if ( (v8 & 0x40) != 0 )
              {
                if ( (v8 & 0x100) != 0 )
                {
                  v57[0] = 45;
                  goto LABEL_116;
                }
                if ( (v8 & 1) != 0 )
                {
                  v57[0] = 43;
                  goto LABEL_116;
                }
                if ( (v8 & 2) != 0 )
                {
                  v57[0] = 32;
LABEL_116:
                  v55 = 1;
                }
              }
              v40 = v55;
              v41 = v61 - SizeConverted - v55;
              if ( (v8 & 0xC) == 0 )
              {
                v42 = v61 - SizeConverted - v55;
                if ( v41 > 0 )
                {
                  v43 = v64;
                  do
                  {
                    write_char(0x20u, v43, &v56);
                    if ( v56 == -1 )
                    {
                      break;
                    }
                    --v42;
                  }
                  while ( v42 > 0 );
                  v40 = v55;
                }
              }
              write_string(v57, v40, v64, &v56);
              if ( (v8 & 0xC) == 8 && (v44 = v41, v41 > 0) )
              {
                v45 = v64;
                do
                {
                  write_char(0x30u, v45, &v56);
                  if ( v56 == -1 )
                  {
                    break;
                  }
                  --v44;
                }
                while ( v44 > 0 );
              }
              else
              {
                v45 = v64;
              }
              if ( j && (v46 = SizeConverted, SizeConverted > 0) )
              {
                v63 = 0;
                v47 = (wchar_t *)k;
                while ( !wctomb_s(&v63, v70, 6uLL, *v47) && v63 )
                {
                  ++v47;
                  write_string((unsigned __int8 *)v70, v63, v64, &v56);
                  if ( !--v46 )
                  {
                    v10 = v56;
                    v45 = v64;
                    goto LABEL_137;
                  }
                }
                v10 = -1;
                v56 = -1;
              }
              else
              {
                write_string((unsigned __int8 *)k, SizeConverted, v45, &v56);
                v10 = v56;
LABEL_137:
                if ( v10 >= 0 && (v8 & 4) != 0 )
                {
                  while ( v41 > 0 )
                  {
                    write_char(0x20u, v45, &v56);
                    v10 = v56;
                    if ( v56 == -1 )
                    {
                      break;
                    }
                    --v41;
                  }
                }
              }
              v9 = v58;
              goto LABEL_140;
            }
            goto LABEL_140;
          }
          goto LABEL_78;
        }
        if ( (v8 & 0x830) == 0 )
        {
          v8 |= 0x800u;
        }
      }
      k = *(char **)a4;
      v28 = v9;
      if ( v9 == -1 )
      {
        v28 = 0x7FFFFFFF;
      }
      a4 += 4;
      if ( (v8 & 0x810) != 0 )
      {
        if ( k )
        {
          v29 = (const wchar_t *)k;
        }
        else
        {
          k = (char *)L"(null)";
          v29 = L"(null)";
        }
        for ( j = 1; v28; --v28 )
        {
          if ( !*v29 )
          {
            break;
          }
          ++v29;
        }
        v32 = ((char *)v29 - k) >> 1;
      }
      else
      {
        v32 = (__int64)"(null)";
        if ( k )
        {
          v32 = (__int64)k;
        }
        for ( k = (char *)v32; v28; --v28 )
        {
          if ( !*(_BYTE *)v32 )
          {
            break;
          }
          ++v32;
        }
        LODWORD(v32) = v32 - (_DWORD)k;
      }
      SizeConverted = v32;
      goto LABEL_108;
    }
    return (unsigned int)v10;
  }
  else
  {
LABEL_201:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
}
