/*
 * XREFs of _woutput_s
 * Callers:
 *     _swoutput_s
 * Callees:
 *     __security_check_cookie
 *     _safecrt_mbtowc
 *     memset_0
 *     write_char_1
 *     write_string_0
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall woutput_s(__int64 a1, unsigned __int16 *a2, __int16 *a3)
{
  __int16 *v3; // r13
  __int16 *v6; // rbx
  int v7; // ecx
  unsigned __int16 v8; // r9
  int v9; // edi
  int v10; // r15d
  __int64 v11; // r12
  int v12; // r10d
  int v13; // edx
  unsigned __int16 *v14; // r14
  unsigned __int16 *v15; // rsi
  unsigned __int16 *v16; // r10
  unsigned __int16 *v17; // r11
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  __int16 v24; // ax
  unsigned __int16 *v25; // rdx
  unsigned int v26; // ecx
  int v27; // ecx
  const char *v28; // rax
  int v29; // ecx
  __int16 v30; // ax
  unsigned __int64 v31; // r9
  int v32; // edx
  __int16 *v33; // r10
  __int64 v34; // rax
  __int16 v35; // ax
  const wchar_t *v36; // rax
  const wchar_t *j; // r12
  int v38; // r11d
  unsigned __int64 v39; // r8
  char v40; // si
  __int16 *i; // rcx
  int v42; // edx
  unsigned __int64 v43; // rdx
  char v44; // al
  unsigned int v45; // eax
  int v46; // r11d
  __int64 v47; // rdx
  int v48; // esi
  int v49; // r10d
  __int64 v50; // r14
  int v51; // r10d
  const char *v52; // r15
  int v53; // r14d
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // r10
  unsigned __int16 *v57; // rcx
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // edx
  int v62; // edx
  int v63; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v64; // [rsp+38h] [rbp-C8h]
  int v65; // [rsp+40h] [rbp-C0h]
  int v66; // [rsp+44h] [rbp-BCh] BYREF
  wchar_t v67; // [rsp+48h] [rbp-B8h] BYREF
  int v68; // [rsp+4Ch] [rbp-B4h]
  int v69; // [rsp+50h] [rbp-B0h]
  int v70; // [rsp+54h] [rbp-ACh]
  char SrcCh[4]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v72[2]; // [rsp+5Ch] [rbp-A4h] BYREF
  int v73; // [rsp+60h] [rbp-A0h]
  __int16 *v74; // [rsp+68h] [rbp-98h]
  __int64 v75; // [rsp+70h] [rbp-90h]
  int v76; // [rsp+78h] [rbp-88h]
  wchar_t DstCh[56]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v78; // [rsp+100h] [rbp+0h] BYREF
  char v79; // [rsp+28Fh] [rbp+18Fh] BYREF

  v3 = a3;
  v74 = a3;
  v64 = a2;
  v75 = a1;
  v6 = 0LL;
  memset_0(DstCh, 0, 0x400uLL);
  v7 = 0;
  v67 = 0;
  if ( !a1 || !a2 )
  {
    goto LABEL_196;
  }
  v8 = *a2;
  v9 = 0;
  v76 = 0;
  v10 = 0;
  v70 = 0;
  LODWORD(v11) = 0;
  v68 = 0;
  v12 = 0;
  v65 = 0;
  v73 = 0;
  v69 = 0;
  v66 = 0;
  if ( !v8 )
  {
    return (unsigned int)v10;
  }
  while ( v10 >= 0 )
  {
    if ( (unsigned __int16)(v8 - 32) <= 0x5Au )
    {
      v7 = *((_BYTE *)&_lookuptable_s[-4] + v8) & 0xF;
    }
    v13 = *((unsigned __int8 *)_lookuptable_s + (unsigned int)(v12 + 8 * v7 + v7)) >> 4;
    v63 = v13;
    if ( v13 == 8 )
    {
      goto LABEL_196;
    }
    v14 = v64;
    v15 = v64;
    v16 = v64;
    v17 = v64++;
    if ( !v13 )
    {
LABEL_193:
      v69 = 1;
      write_char_1(v8, v75, &v66);
      v10 = v66;
LABEL_195:
      v57 = v64;
      goto LABEL_135;
    }
    v18 = v13 - 1;
    if ( !v18 )
    {
      v73 = 0;
      v70 = 0;
      v9 = 0;
      v65 = 0;
      v69 = 0;
      v68 = -1;
      goto LABEL_133;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      switch ( v8 )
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
          v57 = v64;
          v12 = v63;
          if ( v8 == 48 )
          {
            v9 |= 8u;
          }
          goto LABEL_135;
      }
      goto LABEL_133;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      if ( v8 == 42 )
      {
        v62 = *(_DWORD *)v3;
        v3 += 4;
        v57 = v64;
        v12 = v63;
        v74 = v3;
        if ( v62 < 0 )
        {
          v9 |= 4u;
          v62 = -v62;
        }
        v70 = v62;
        goto LABEL_135;
      }
      v70 = v8 + 2 * (5 * v70 - 24);
      goto LABEL_133;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v68 = 0;
      goto LABEL_133;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v12 = v63;
      if ( v8 == 42 )
      {
        v61 = *(_DWORD *)v3;
        v3 += 4;
        v74 = v3;
        if ( v61 < 0 )
        {
          v61 = -1;
        }
      }
      else
      {
        v61 = v8 + 2 * (5 * v68 - 24);
      }
      v57 = v64;
      v68 = v61;
      goto LABEL_135;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      if ( v23 != 1 )
      {
        goto LABEL_133;
      }
      if ( v8 > 0x69u )
      {
        switch ( v8 )
        {
          case 'n':
            goto LABEL_196;
          case 'o':
            v31 = 8LL;
            if ( (v9 & 0x80u) != 0 )
            {
              v9 |= 0x200u;
            }
            goto LABEL_54;
          case 'p':
            v68 = 16;
            v9 |= 0x8000u;
            goto LABEL_79;
        }
        if ( v8 != 115 )
        {
          if ( v8 == 117 )
          {
            goto LABEL_53;
          }
          if ( v8 != 120 )
          {
            goto LABEL_24;
          }
          v76 = 39;
          v35 = 120;
          goto LABEL_80;
        }
      }
      else
      {
        if ( v8 == 105 )
        {
          goto LABEL_52;
        }
        if ( v8 == 67 )
        {
          v29 = v9 | 0x20;
          if ( (v9 & 0x830) != 0 )
          {
            v29 = v9;
          }
          v9 = v29;
          goto LABEL_47;
        }
        if ( v8 != 83 )
        {
          if ( v8 != 88 )
          {
            if ( v8 == 90 )
            {
              v25 = *(unsigned __int16 **)v3;
              v3 += 4;
              v74 = v3;
              if ( v25 && (v6 = (__int16 *)*((_QWORD *)v25 + 1)) != 0LL )
              {
                v26 = *v25;
                if ( v25[1] < (unsigned __int16)v26 )
                {
                  goto LABEL_196;
                }
                LODWORD(v11) = *v25;
                if ( (v9 & 0x800) != 0 )
                {
                  if ( (unsigned __int8)v6 & 1 | v26 & 1 )
                  {
                    goto LABEL_196;
                  }
                  LODWORD(v11) = v26 >> 1;
                  v69 = 1;
                }
                else
                {
                  v69 = 0;
                }
              }
              else
              {
                v6 = (__int16 *)"(null)";
                LODWORD(v11) = 6;
              }
              goto LABEL_24;
            }
            if ( v8 != 99 )
            {
              if ( v8 != 100 )
              {
                goto LABEL_24;
              }
LABEL_52:
              v9 |= 0x40u;
LABEL_53:
              v31 = 10LL;
LABEL_54:
              v32 = v65;
LABEL_55:
              v33 = v3 + 4;
              if ( (v9 & 0x8000) != 0 || (v9 & 0x1000) != 0 )
              {
                v34 = *(_QWORD *)v3;
                if ( (v9 & 0x40) != 0 )
                {
                  goto LABEL_89;
                }
              }
              else if ( (v9 & 0x20) != 0 )
              {
                if ( (v9 & 0x40) != 0 )
                {
                  v34 = *v3;
LABEL_89:
                  if ( v34 < 0 )
                  {
                    v34 = -v34;
                    v9 |= 0x100u;
                  }
                }
                else
                {
                  v34 = (unsigned __int16)*v3;
                }
              }
              else
              {
                if ( (v9 & 0x40) != 0 )
                {
                  v34 = *(int *)v3;
                  goto LABEL_89;
                }
                v34 = *(unsigned int *)v3;
              }
              v38 = v68;
              v39 = (unsigned int)v34;
              if ( (v9 & 0x9000) != 0 )
              {
                v39 = v34;
              }
              if ( v68 >= 0 )
              {
                v9 &= ~8u;
                if ( v68 > 512 )
                {
                  v38 = 512;
                }
              }
              else
              {
                v38 = 1;
              }
              v40 = v76;
              v65 = v39 != 0 ? v32 : 0;
              for ( i = (__int16 *)&v79; ; i = (__int16 *)((char *)i - 1) )
              {
                v42 = v38--;
                if ( v42 <= 0 && !v39 )
                {
                  break;
                }
                v43 = v39 % v31;
                v39 /= v31;
                v44 = v43 + 48;
                if ( (int)v43 + 48 > 57 )
                {
                  v44 = v43 + v40 + 48;
                }
                *(_BYTE *)i = v44;
              }
              v45 = (unsigned int)&v78 - 112 - (_DWORD)i;
              v68 = v38;
              v6 = (__int16 *)((char *)i + 1);
              LODWORD(v11) = v45 + 511;
              if ( (v9 & 0x200) != 0 )
              {
                if ( v45 != -511 && *(_BYTE *)v6 == 48 )
                {
                  v3 += 4;
                  v74 = v33;
                  goto LABEL_24;
                }
                v6 = i;
                *(_BYTE *)i = 48;
                LODWORD(v11) = v45 + 512;
              }
              v3 += 4;
              v74 = v33;
LABEL_24:
              if ( !v73 )
              {
                if ( (v9 & 0x40) != 0 )
                {
                  if ( (v9 & 0x100) != 0 )
                  {
                    v24 = 45;
                    goto LABEL_111;
                  }
                  if ( (v9 & 1) != 0 )
                  {
                    v24 = 43;
LABEL_111:
                    v72[0] = v24;
LABEL_112:
                    v46 = 1;
                    v65 = 1;
LABEL_116:
                    v47 = v75;
                    v48 = v70 - v11 - v46;
                    if ( (v9 & 0xC) == 0 && v48 > 0 )
                    {
                      do
                      {
                        write_char_1(32, v47, &v66);
                      }
                      while ( v66 != -1 && v49 - 1 > 0 );
                      v46 = v65;
                    }
                    write_string_0(v72, v46, v47, &v66);
                    v50 = v75;
                    if ( (v9 & 0xC) == 8 && v48 > 0 )
                    {
                      do
                      {
                        write_char_1(48, v50, &v66);
                      }
                      while ( v66 != -1 && v51 - 1 > 0 );
                      v3 = v74;
                    }
                    if ( v69 || (int)v11 <= 0 )
                    {
                      write_string_0(v6, v11, v50, &v66);
LABEL_140:
                      v10 = v66;
                      if ( v66 < 0 )
                      {
                        v12 = v63;
                        goto LABEL_195;
                      }
                      if ( (v9 & 4) != 0 )
                      {
                        while ( v48 > 0 )
                        {
                          write_char_1(32, v50, &v66);
                          v10 = v66;
                          if ( v66 == -1 )
                          {
                            break;
                          }
                          --v48;
                        }
                      }
                    }
                    else
                    {
                      v52 = (const char *)v6;
                      v53 = v11;
                      while ( 1 )
                      {
                        v54 = safecrt_mbtowc(&v67, v52, _mb_cur_max);
                        if ( v54 <= 0 )
                        {
                          break;
                        }
                        v53 -= (v54 == 2) + 1;
                        write_char_1(v67, v75, &v66);
                        v52 += v56;
                        if ( v53 <= 0 )
                        {
                          v50 = v55;
                          goto LABEL_140;
                        }
                      }
                      v10 = -1;
                      v66 = -1;
                    }
                    goto LABEL_133;
                  }
                  if ( (v9 & 2) != 0 )
                  {
                    v72[0] = 32;
                    goto LABEL_112;
                  }
                }
                v46 = v65;
                goto LABEL_116;
              }
              goto LABEL_133;
            }
LABEL_47:
            v30 = *v3;
            v3 += 4;
            v69 = 1;
            v74 = v3;
            v67 = v30;
            if ( (v9 & 0x20) != 0 )
            {
              SrcCh[0] = v30;
              SrcCh[1] = 0;
              if ( safecrt_mbtowc(DstCh, SrcCh, _mb_cur_max) < 0 )
              {
                v73 = 1;
              }
            }
            else
            {
              DstCh[0] = __PAIR16__(HIBYTE(v67), v30);
            }
            v6 = (__int16 *)DstCh;
            LODWORD(v11) = 1;
            goto LABEL_24;
          }
LABEL_79:
          v76 = 7;
          v35 = 88;
LABEL_80:
          v31 = 16LL;
          if ( (v9 & 0x80u) == 0 )
          {
            goto LABEL_54;
          }
          v72[1] = v35;
          v72[0] = 48;
          v32 = 2;
          goto LABEL_55;
        }
        if ( (v9 & 0x830) == 0 )
        {
          v9 |= 0x20u;
        }
      }
      v6 = *(__int16 **)v3;
      v27 = v68;
      if ( v68 == -1 )
      {
        v27 = 0x7FFFFFFF;
      }
      v3 += 4;
      v74 = v3;
      if ( (v9 & 0x20) != 0 )
      {
        if ( v6 )
        {
          v28 = (const char *)v6;
        }
        else
        {
          v6 = (__int16 *)"(null)";
          v28 = "(null)";
        }
        LODWORD(v11) = 0;
        if ( v27 > 0 )
        {
          do
          {
            if ( !*v28 )
            {
              break;
            }
            ++v28;
            LODWORD(v11) = v11 + 1;
          }
          while ( (int)v11 < v27 );
        }
      }
      else
      {
        v36 = L"(null)";
        if ( v6 )
        {
          v36 = (const wchar_t *)v6;
        }
        v6 = (__int16 *)v36;
        for ( j = v36; v27; --v27 )
        {
          if ( !*j )
          {
            break;
          }
          ++j;
        }
        v69 = 1;
        v11 = j - v36;
      }
      goto LABEL_24;
    }
    switch ( v8 )
    {
      case 'I':
        goto LABEL_154;
      case 'h':
        v9 |= 0x20u;
        break;
      case 'j':
        goto LABEL_154;
      case 'l':
        v57 = v64;
        if ( *v64 == 108 )
        {
          v57 = v16 + 2;
          v9 |= 0x1000u;
          v64 = v16 + 2;
        }
        else
        {
          v9 |= 0x10u;
        }
        goto LABEL_134;
      case 't':
        goto LABEL_154;
      case 'w':
        v9 |= 0x800u;
        break;
      case 'z':
LABEL_154:
        if ( v8 == 73 )
        {
          if ( *v64 != 54 )
          {
            if ( *v64 == 51 && v15[2] == 50 )
            {
              v57 = v14 + 3;
              v9 &= ~0x8000u;
              v64 = v14 + 3;
              goto LABEL_134;
            }
LABEL_168:
            v9 |= 0x8000u;
            v59 = *v64;
            LOWORD(v59) = v59 - 88;
            if ( (unsigned __int16)v59 > 0x20u )
            {
              goto LABEL_193;
            }
            v60 = 0x120821001LL;
            if ( !_bittest64(&v60, v59) )
            {
              goto LABEL_193;
            }
            break;
          }
          if ( v17[2] != 52 )
          {
            goto LABEL_168;
          }
          v64 = v16 + 3;
        }
        else if ( v8 != 106 )
        {
          goto LABEL_168;
        }
        v9 |= 0x8000u;
        break;
    }
LABEL_133:
    v57 = v64;
LABEL_134:
    v12 = v63;
LABEL_135:
    v8 = *v57;
    v7 = 0;
    if ( !v8 )
    {
      break;
    }
  }
  if ( !v12 || v12 == 7 )
  {
    return (unsigned int)v10;
  }
LABEL_196:
  xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  return 0xFFFFFFFFLL;
}
