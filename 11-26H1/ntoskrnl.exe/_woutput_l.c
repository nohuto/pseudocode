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
 *     _safecrt_mbtowc
 *     memset_0
 *     write_char
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall woutput_l(FILE *a1, wchar_t *a2, __int64 a3, __int16 *a4)
{
  wchar_t *v6; // rbx
  __int16 *v7; // r12
  __int64 v8; // r13
  int v9; // edi
  int v10; // r15d
  wchar_t v11; // r9
  wchar_t *v12; // rax
  wchar_t *v13; // r14
  wchar_t *v14; // rsi
  wchar_t *v15; // r10
  wchar_t *v16; // r11
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  unsigned __int64 v25; // r9
  int v26; // edx
  __int64 v27; // rax
  unsigned __int16 *v28; // rdx
  int v29; // ecx
  const char *v30; // rax
  int v31; // ecx
  __int16 v32; // ax
  __int16 v33; // ax
  const wchar_t *v34; // rax
  const wchar_t *j; // r13
  int v36; // r11d
  unsigned __int64 v37; // r8
  char v38; // r15
  int v39; // esi
  char *i; // rcx
  int v41; // edx
  unsigned __int64 v42; // rdx
  char v43; // al
  unsigned int v44; // eax
  __int16 v45; // ax
  int v46; // ecx
  FILE *v47; // r14
  int v48; // r12d
  int v49; // r15d
  int v50; // esi
  wchar_t *v51; // rsi
  int v52; // r14d
  FILE *v53; // r15
  int v54; // esi
  const char *v55; // r15
  int v56; // esi
  int v57; // eax
  __int64 v58; // r14
  int v60; // r14d
  wchar_t *v61; // rsi
  FILE *v62; // rbx
  _WORD *v63; // rsi
  int v64; // eax
  unsigned __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // ecx
  int v68; // ecx
  int v69; // [rsp+30h] [rbp-D0h]
  int v70; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t *v71; // [rsp+38h] [rbp-C8h]
  int v72; // [rsp+40h] [rbp-C0h]
  wchar_t v73; // [rsp+44h] [rbp-BCh] BYREF
  int v74; // [rsp+48h] [rbp-B8h]
  int v75; // [rsp+4Ch] [rbp-B4h]
  int v76; // [rsp+50h] [rbp-B0h]
  int v77; // [rsp+54h] [rbp-ACh]
  const char *v78; // [rsp+58h] [rbp-A8h]
  __int64 v79; // [rsp+60h] [rbp-A0h]
  FILE *v80; // [rsp+68h] [rbp-98h]
  char SrcCh[4]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v82[2]; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 *v83; // [rsp+78h] [rbp-88h]
  int v84; // [rsp+80h] [rbp-80h]
  int v85; // [rsp+84h] [rbp-7Ch]
  int v86; // [rsp+88h] [rbp-78h]
  int v87; // [rsp+8Ch] [rbp-74h]
  wchar_t DstCh[56]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v89; // [rsp+100h] [rbp+0h] BYREF
  char v90; // [rsp+28Fh] [rbp+18Fh] BYREF

  v71 = a2;
  v80 = a1;
  v6 = 0LL;
  v83 = a4;
  v78 = 0LL;
  v7 = a4;
  memset_0(DstCh, 0, 0x400uLL);
  v73 = 0;
  if ( a1 && a2 )
  {
    LODWORD(v8) = 0;
    v84 = 0;
    v9 = 0;
    v69 = 0;
    v77 = 0;
    v10 = 0;
    v74 = 0;
    v72 = 0;
    v76 = 0;
    v75 = 0;
    v70 = 0;
    v85 = 0;
    v79 = 0LL;
    v11 = *v71;
    if ( *v71 )
    {
      v12 = v71;
      while ( 1 )
      {
        if ( v10 < 0 )
        {
          return (unsigned int)v10;
        }
        v13 = v12;
        v14 = v12;
        v15 = v12;
        v16 = v12;
        v71 = v12 + 1;
        if ( (unsigned __int16)(v11 - 32) > 0x5Au )
        {
          v17 = 0;
        }
        else
        {
          v17 = *((_BYTE *)&_lookuptable[-4] + v11) & 0xF;
        }
        v18 = *((char *)&_lookuptable[v17] + v85) >> 4;
        v85 = v18;
        if ( !v18 )
        {
          goto LABEL_194;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          v76 = 0;
          v9 = 0;
          v77 = 0;
          v72 = 0;
          v69 = 0;
          v74 = -1;
          v75 = 0;
          goto LABEL_144;
        }
        v20 = v19 - 1;
        if ( !v20 )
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
              v12 = v71;
              if ( v11 != 48 )
              {
                goto LABEL_145;
              }
              v9 |= 8u;
              goto LABEL_184;
          }
          goto LABEL_186;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          if ( v11 == 42 )
          {
            v68 = *(_DWORD *)v7;
            v12 = v71;
            v83 = v7 + 4;
            if ( v68 < 0 )
            {
              v9 |= 4u;
              v69 = v9;
              v68 = -v68;
            }
            v77 = v68;
            goto LABEL_145;
          }
          v77 = v11 + 2 * (v77 + 4 * (v77 - 6));
          goto LABEL_144;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          v74 = 0;
          goto LABEL_144;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          if ( v11 == 42 )
          {
            v67 = *(_DWORD *)v7;
            v83 = v7 + 4;
            if ( v67 < 0 )
            {
              v67 = -1;
            }
          }
          else
          {
            v67 = v11 + 2 * (v74 + 4 * (v74 - 6));
          }
          v74 = v67;
          goto LABEL_144;
        }
        v24 = v23 - 1;
        if ( v24 )
        {
          break;
        }
        switch ( v11 )
        {
          case 'I':
            goto LABEL_175;
          case 'h':
            v9 |= 0x20u;
LABEL_186:
            v69 = v9;
            break;
          case 'j':
            goto LABEL_175;
          case 'l':
            v12 = v71;
            if ( *v71 == 108 )
            {
              v12 = v15 + 2;
              v9 |= 0x1000u;
            }
            else
            {
              v9 |= 0x10u;
            }
LABEL_184:
            v69 = v9;
            goto LABEL_145;
          case 't':
            goto LABEL_175;
          case 'w':
            v9 |= 0x800u;
            v69 = v9;
            break;
          case 'z':
LABEL_175:
            v64 = v9 | 0x8000;
            if ( v11 == 73 )
            {
              if ( *v71 != 54 )
              {
                if ( *v71 == 51 && v14[2] == 50 )
                {
                  v9 &= ~0x8000u;
                  v12 = v13 + 3;
                  v69 = v9;
                  goto LABEL_145;
                }
LABEL_191:
                v9 |= 0x8000u;
                v69 = v64;
                v65 = *v71;
                LOWORD(v65) = v65 - 88;
                if ( (unsigned __int16)v65 <= 0x20u )
                {
                  v66 = 0x120821001LL;
                  if ( _bittest64(&v66, v65) )
                  {
                    break;
                  }
                }
                v85 = 0;
LABEL_194:
                v75 = 1;
                write_char(v11, v80, &v70);
                v10 = v70;
                break;
              }
              if ( v16[2] != 52 )
              {
                goto LABEL_191;
              }
              v71 = v15 + 3;
            }
            else if ( v11 != 106 )
            {
              goto LABEL_191;
            }
            v9 |= 0x8000u;
            v69 = v64;
            break;
        }
LABEL_144:
        v12 = v71;
LABEL_145:
        v11 = *v12;
        v7 = v83;
        if ( !*v12 )
        {
          return (unsigned int)v10;
        }
      }
      if ( v24 != 1 )
      {
        goto LABEL_144;
      }
      if ( v11 > 0x69u )
      {
        switch ( v11 )
        {
          case 'n':
            v63 = *(_WORD **)v7;
            if ( !get_printf_count_output() )
            {
              goto LABEL_218;
            }
            v83 = v7 + 4;
            if ( (v9 & 0x20) != 0 )
            {
              *v63 = v10;
            }
            else
            {
              *(_DWORD *)v63 = v10;
            }
            v76 = 1;
            goto LABEL_144;
          case 'o':
            v25 = 8LL;
            if ( (v9 & 0x80u) != 0 )
            {
              v9 |= 0x200u;
              v69 = v9;
            }
            goto LABEL_27;
          case 'p':
            v9 |= 0x8000u;
            v74 = 16;
            v69 = v9;
LABEL_77:
            v84 = 7;
            v33 = 88;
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
          v84 = 39;
          v33 = 120;
LABEL_78:
          v25 = 16LL;
          if ( (v9 & 0x80u) != 0 )
          {
            v82[0] = 48;
            v26 = 2;
            v82[1] = v33;
            goto LABEL_28;
          }
LABEL_27:
          v26 = v72;
LABEL_28:
          if ( (v9 & 0x8000) != 0 || (v9 & 0x1000) != 0 )
          {
            v27 = *(_QWORD *)v7;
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
                v27 = *v7;
                goto LABEL_87;
              }
              v27 = (unsigned __int16)*v7;
LABEL_89:
              v36 = v74;
              v37 = (unsigned int)v27;
              if ( (v9 & 0x9000) != 0 )
              {
                v37 = v27;
              }
              if ( v74 >= 0 )
              {
                v9 &= ~8u;
                v69 = v9;
                if ( v74 > 512 )
                {
                  v36 = 512;
                }
              }
              else
              {
                v36 = 1;
              }
              v38 = v84;
              v39 = v37 != 0 ? v26 : 0;
              v72 = v39;
              for ( i = &v90; ; --i )
              {
                v41 = v36--;
                if ( v41 <= 0 && !v37 )
                {
                  break;
                }
                v42 = v37 % v25;
                v37 /= v25;
                v43 = v42 + 48;
                if ( (int)v42 + 48 > 57 )
                {
                  v43 = v42 + v38 + 48;
                }
                *i = v43;
              }
              v10 = v70;
              v44 = (unsigned int)&v89 - 112 - (_DWORD)i;
              v74 = v36;
              v6 = (wchar_t *)(i + 1);
              v78 = i + 1;
              LODWORD(v8) = v44 + 511;
              v79 = v44 + 511;
              if ( (v9 & 0x200) != 0 )
              {
                if ( v44 == -511 || *(_BYTE *)v6 != 48 )
                {
                  LODWORD(v8) = v44 + 512;
                  v78 = i;
                  v79 = v44 + 512;
                  v6 = (wchar_t *)i;
                  *i = 48;
                  v83 = v7 + 4;
                  v72 = v39;
                }
                else
                {
                  v83 = v7 + 4;
                }
              }
              else
              {
                v83 = v7 + 4;
                v72 = v39;
              }
              goto LABEL_107;
            }
            if ( (v9 & 0x40) == 0 )
            {
              v27 = *(unsigned int *)v7;
              goto LABEL_89;
            }
            v27 = *(int *)v7;
          }
LABEL_87:
          if ( v27 < 0 )
          {
            v27 = -v27;
            v9 |= 0x100u;
            v69 = v9;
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
          v69 = v9;
LABEL_26:
          v25 = 10LL;
          goto LABEL_27;
        }
        if ( v11 == 67 )
        {
          v31 = v9 | 0x20;
          if ( (v9 & 0x830) != 0 )
          {
            v31 = v9;
          }
          v9 = v31;
          v69 = v31;
LABEL_53:
          v32 = *v7;
          v75 = 1;
          v83 = v7 + 4;
          v73 = v32;
          if ( (v9 & 0x20) != 0 )
          {
            SrcCh[0] = v32;
            SrcCh[1] = 0;
            if ( safecrt_mbtowc(DstCh, SrcCh, _mb_cur_max) < 0 )
            {
              v76 = 1;
            }
          }
          else
          {
            DstCh[0] = __PAIR16__(HIBYTE(v73), v32);
          }
          v6 = DstCh;
          v8 = 1LL;
          goto LABEL_41;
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
              v69 = v9;
              goto LABEL_53;
            }
            v28 = *(unsigned __int16 **)v7;
            v83 = v7 + 4;
            if ( v28 && (v6 = (wchar_t *)*((_QWORD *)v28 + 1), (v78 = (const char *)v6) != 0LL) )
            {
              if ( v28[1] < *v28 )
              {
                goto LABEL_218;
              }
              v8 = *v28;
              if ( (v9 & 0x800) != 0 )
              {
                if ( (unsigned __int8)v6 & 1 | *v28 & 1 )
                {
                  goto LABEL_218;
                }
                LODWORD(v8) = (unsigned int)v8 >> 1;
                v79 = (unsigned int)v8;
                v75 = 1;
LABEL_107:
                if ( !v76 )
                {
                  if ( (v9 & 0x40) != 0 )
                  {
                    if ( (v9 & 0x100) != 0 )
                    {
                      v45 = 45;
                      goto LABEL_113;
                    }
                    if ( (v9 & 1) != 0 )
                    {
                      v45 = 43;
LABEL_113:
                      v82[0] = v45;
LABEL_114:
                      v46 = 1;
                      v72 = 1;
LABEL_118:
                      v47 = v80;
                      v48 = v77 - v8 - v46;
                      v49 = v9 & 0xC;
                      v87 = v48;
                      v86 = v49;
                      if ( (v9 & 0xC) == 0 )
                      {
                        v50 = v77 - v8 - v46;
                        if ( v48 > 0 )
                        {
                          do
                          {
                            write_char(0x20u, v47, &v70);
                            if ( v70 == -1 )
                            {
                              break;
                            }
                            --v50;
                          }
                          while ( v50 > 0 );
                          v6 = (wchar_t *)v78;
                          LODWORD(v8) = v79;
                          v46 = v72;
                        }
                      }
                      if ( (v47->_flag & 0x40) == 0 || v47->_base )
                      {
                        v51 = v82;
                        v52 = v46;
                        if ( v46 > 0 )
                        {
                          v53 = v80;
                          do
                          {
                            write_char(*v51, v53, &v70);
                            if ( v70 == -1 )
                            {
                              break;
                            }
                            --v52;
                            ++v51;
                          }
                          while ( v52 > 0 );
                          v6 = (wchar_t *)v78;
                          v49 = v86;
                        }
                        v47 = v80;
                      }
                      else
                      {
                        v70 += v46;
                      }
                      if ( v49 == 8 )
                      {
                        v54 = v48;
                        if ( v48 > 0 )
                        {
                          do
                          {
                            write_char(0x30u, v47, &v70);
                            if ( v70 == -1 )
                            {
                              break;
                            }
                            --v54;
                          }
                          while ( v54 > 0 );
                          v6 = (wchar_t *)v78;
                          v9 = v69;
                          LODWORD(v8) = v79;
                        }
                      }
                      if ( v75 || (int)v8 <= 0 )
                      {
                        if ( (v47->_flag & 0x40) == 0 || v47->_base )
                        {
                          v60 = v8;
                          v61 = v6;
                          if ( (int)v8 > 0 )
                          {
                            v62 = v80;
                            do
                            {
                              write_char(*v61, v62, &v70);
                              if ( v70 == -1 )
                              {
                                break;
                              }
                              --v60;
                              ++v61;
                            }
                            while ( v60 > 0 );
                            v6 = (wchar_t *)v78;
                            v48 = v87;
                            LODWORD(v8) = v79;
                          }
LABEL_155:
                          v10 = v70;
                          v47 = v80;
                        }
                        else
                        {
                          v10 = v8 + v70;
                          v70 += v8;
                        }
                        if ( v10 >= 0 && (v9 & 4) != 0 )
                        {
                          while ( v48 > 0 )
                          {
                            write_char(0x20u, v47, &v70);
                            v10 = v70;
                            if ( v70 == -1 )
                            {
                              break;
                            }
                            --v48;
                          }
                        }
                      }
                      else
                      {
                        v55 = (const char *)v6;
                        v56 = v8;
                        while ( 1 )
                        {
                          v57 = safecrt_mbtowc(&v73, v55, _mb_cur_max);
                          v58 = v57;
                          if ( v57 <= 0 )
                          {
                            break;
                          }
                          v56 -= (v57 == 2) + 1;
                          write_char(v73, v80, &v70);
                          v55 += v58;
                          if ( v56 <= 0 )
                          {
                            goto LABEL_155;
                          }
                        }
                        v10 = -1;
                        v70 = -1;
                      }
                      goto LABEL_144;
                    }
                    if ( (v9 & 2) != 0 )
                    {
                      v82[0] = 32;
                      goto LABEL_114;
                    }
                  }
                  v46 = v72;
                  goto LABEL_118;
                }
                goto LABEL_144;
              }
              v75 = 0;
            }
            else
            {
              v6 = (wchar_t *)"(null)";
              v8 = 6LL;
            }
LABEL_41:
            v78 = (const char *)v6;
            v79 = v8;
            goto LABEL_107;
          }
          goto LABEL_77;
        }
        if ( (v9 & 0x830) == 0 )
        {
          v9 |= 0x20u;
          v69 = v9;
        }
      }
      v6 = *(wchar_t **)v7;
      v29 = v74;
      v78 = *(const char **)v7;
      if ( v74 == -1 )
      {
        v29 = 0x7FFFFFFF;
      }
      v83 = v7 + 4;
      if ( (v9 & 0x20) != 0 )
      {
        if ( v6 )
        {
          v30 = (const char *)v6;
        }
        else
        {
          v6 = (wchar_t *)"(null)";
          v78 = "(null)";
          v30 = "(null)";
        }
        LODWORD(v8) = 0;
        v79 = 0LL;
        if ( v29 > 0 )
        {
          do
          {
            if ( !*v30 )
            {
              break;
            }
            v8 = (unsigned int)(v8 + 1);
            ++v30;
            v79 = v8;
          }
          while ( (int)v8 < v29 );
        }
      }
      else
      {
        v34 = L"(null)";
        if ( v6 )
        {
          v34 = v6;
        }
        v78 = (const char *)v34;
        v6 = (wchar_t *)v34;
        for ( j = v34; v29; --v29 )
        {
          if ( !*j )
          {
            break;
          }
          ++j;
        }
        v75 = 1;
        v8 = j - v34;
        v79 = v8;
      }
      goto LABEL_107;
    }
    return (unsigned int)v10;
  }
  else
  {
LABEL_218:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
}
