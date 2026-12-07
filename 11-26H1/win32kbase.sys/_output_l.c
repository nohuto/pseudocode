/*
 * XREFs of _output_l
 * Callers:
 *     _vsnprintf_l
 * Callees:
 *     ?MarkInvalid@CIgnoreInputQueue@@EEAAXXZ
 *     __security_check_cookie
 *     _get_printf_count_output
 *     memset
 *     wctomb_s
 *     write_char_0
 *     write_multi_char_0
 *     write_string_0
 */

__int64 __fastcall output_l(FILE *a1, char *a2, __int64 a3, wchar_t *a4)
{
  int v6; // edi
  int v7; // esi
  int v8; // r14d
  char *v9; // rbx
  char v11; // r9
  int v12; // r15d
  int v13; // r10d
  wchar_t *v14; // r8
  int v15; // ecx
  char *v16; // rax
  unsigned __int64 v17; // r10
  wchar_t *v18; // r11
  __int64 v19; // rax
  unsigned __int16 *v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rax
  int v23; // ecx
  const wchar_t *v24; // rax
  int v25; // eax
  unsigned __int64 v26; // r8
  int v27; // ecx
  char v28; // r14
  int v29; // r9d
  char *i; // rcx
  int v31; // eax
  unsigned __int64 v32; // rdx
  char v33; // al
  int v34; // eax
  int v35; // r15d
  int v36; // r14d
  FILE *v37; // r15
  int v38; // esi
  wchar_t *v39; // r15
  wchar_t v40; // r9
  _WORD *v41; // rsi
  char v42; // cl
  int v43; // eax
  __int64 v44; // rcx
  int v46; // ecx
  int v47; // eax
  int v48; // r8d
  int v49; // r8d
  int v50; // [rsp+30h] [rbp-D0h]
  int v51; // [rsp+34h] [rbp-CCh] BYREF
  char v52[4]; // [rsp+38h] [rbp-C8h] BYREF
  int v53; // [rsp+3Ch] [rbp-C4h]
  int SizeConverted; // [rsp+40h] [rbp-C0h] BYREF
  int v55; // [rsp+44h] [rbp-BCh]
  int v56; // [rsp+48h] [rbp-B8h]
  int v57; // [rsp+4Ch] [rbp-B4h]
  int v58; // [rsp+50h] [rbp-B0h]
  int v59; // [rsp+54h] [rbp-ACh]
  FILE *v60; // [rsp+58h] [rbp-A8h]
  int v61[4]; // [rsp+60h] [rbp-A0h] BYREF
  char MbCh[512]; // [rsp+70h] [rbp-90h] BYREF
  char v63[8]; // [rsp+270h] [rbp+170h] BYREF

  v60 = a1;
  v59 = 0;
  v6 = 0;
  v57 = 0;
  v7 = 0;
  v53 = 0;
  v8 = 0;
  v50 = 0;
  v9 = 0LL;
  v58 = 0;
  memset(MbCh, 0, sizeof(MbCh));
  v55 = 0;
  if ( a1 && a2 )
  {
    v11 = *a2;
    v12 = 0;
    v51 = 0;
    v13 = 0;
    SizeConverted = 0;
    if ( v11 )
    {
      do
      {
        ++a2;
        v14 = a4;
        if ( v12 < 0 )
        {
          return (unsigned int)v12;
        }
        if ( (unsigned __int8)(v11 - 32) > 0x5Au )
        {
          v15 = 0;
        }
        else
        {
          v15 = _lookuptable[v11 - 32] & 0xF;
        }
        v16 = _lookuptable;
        v13 = _lookuptable[8 * v15 + v13] >> 4;
        v56 = v13;
        switch ( v13 )
        {
          case 0:
            goto LABEL_164;
          case 1:
            v7 = -1;
            v58 = 0;
            v53 = -1;
            v8 = 0;
            v57 = 0;
            v6 = 0;
            v50 = 0;
            v55 = 0;
            break;
          case 2:
            switch ( v11 )
            {
              case ' ':
                v6 |= 2u;
                break;
              case '#':
                v6 |= 0x80u;
                break;
              case '+':
                v6 |= 1u;
                break;
              case '-':
                v6 |= 4u;
                break;
              case '0':
                v6 |= 8u;
                break;
            }
            break;
          case 3:
            if ( v11 == 42 )
            {
              v46 = *(_DWORD *)a4;
              v47 = v6 | 4;
              a4 += 4;
              v48 = *(_DWORD *)v14;
              if ( v46 >= 0 )
              {
                v47 = v6;
              }
              v49 = -v48;
              v6 = v47;
              if ( v49 < 0 )
              {
                v49 = v46;
              }
              v57 = v49;
            }
            else
            {
              v57 = v11 + 2 * (5 * v57 - 24);
            }
            break;
          case 4:
            v7 = 0;
            v53 = 0;
            break;
          case 5:
            if ( v11 != 42 )
            {
              v7 = v11 + 2 * (5 * v7 - 24);
              goto LABEL_173;
            }
            v7 = *(_DWORD *)a4;
            a4 += 4;
            v53 = v7;
            if ( v7 < 0 )
            {
              v7 = -1;
LABEL_173:
              v53 = v7;
            }
            break;
          case 6:
            switch ( v11 )
            {
              case 'I':
                goto LABEL_145;
              case 'h':
                v6 |= 0x20u;
                goto LABEL_167;
              case 'j':
                goto LABEL_145;
              case 'l':
                v42 = *a2;
                if ( *a2 == 108 )
                {
                  ++a2;
                }
                v43 = 4096;
                if ( v42 != 108 )
                {
                  v43 = 16;
                }
                v6 |= v43;
                goto LABEL_167;
              case 't':
                goto LABEL_145;
              case 'w':
                v6 |= 0x800u;
                goto LABEL_167;
              case 'z':
LABEL_145:
                v6 |= 0x8000u;
                if ( v11 == 73 )
                {
                  if ( *a2 == 54 )
                  {
                    if ( a2[1] != 52 )
                    {
                      goto LABEL_160;
                    }
                    a2 += 2;
                  }
                  else
                  {
                    if ( *a2 != 51 || a2[1] != 50 )
                    {
LABEL_160:
                      if ( *a2 == 100 )
                      {
                        goto LABEL_167;
                      }
                      LOBYTE(v16) = *a2 - 88;
                      if ( (unsigned __int8)v16 <= 0x20u )
                      {
                        v44 = 0x120820001LL;
                        if ( _bittest64(&v44, (unsigned __int64)v16) )
                        {
                          goto LABEL_167;
                        }
                      }
                      v56 = 0;
LABEL_164:
                      v55 = 0;
                      write_char_0(v11, v60, &v51);
LABEL_165:
                      v12 = v51;
                      goto LABEL_166;
                    }
                    a2 += 2;
                    v6 &= ~0x8000u;
                  }
                }
                else if ( v11 != 106 )
                {
                  goto LABEL_160;
                }
                break;
            }
            break;
          case 7:
            if ( v11 <= 105 )
            {
              if ( v11 == 105 )
              {
                goto LABEL_24;
              }
              if ( v11 == 67 )
              {
                if ( (v6 & 0x830) == 0 )
                {
                  v6 |= 0x800u;
                }
                goto LABEL_50;
              }
              if ( v11 != 83 )
              {
                if ( v11 != 88 )
                {
                  if ( v11 != 90 )
                  {
                    if ( v11 != 99 )
                    {
                      if ( v11 == 100 )
                      {
LABEL_24:
                        v6 |= 0x40u;
                        goto LABEL_25;
                      }
LABEL_105:
                      if ( v58 )
                      {
                        goto LABEL_166;
                      }
                      if ( (v6 & 0x40) == 0 )
                      {
                        goto LABEL_114;
                      }
                      if ( (v6 & 0x100) != 0 )
                      {
                        v52[0] = 45;
                        goto LABEL_111;
                      }
                      if ( (v6 & 1) != 0 )
                      {
                        v52[0] = 43;
                        goto LABEL_111;
                      }
                      if ( (v6 & 2) != 0 )
                      {
                        v52[0] = 32;
LABEL_111:
                        v35 = 1;
                        v50 = 1;
                      }
                      else
                      {
LABEL_114:
                        v35 = v50;
                      }
                      v36 = v57 - SizeConverted - v35;
                      if ( (v6 & 0xC) == 0 )
                      {
                        write_multi_char_0(32, v36, v60, &v51);
                      }
                      write_string_0(v52, v35, v60, &v51);
                      v37 = v60;
                      if ( (v6 & 0xC) == 8 )
                      {
                        write_multi_char_0(48, v36, v60, &v51);
                      }
                      v38 = SizeConverted;
                      if ( v55 && SizeConverted > 0 )
                      {
                        v61[0] = 0;
                        v39 = (wchar_t *)v9;
                        while ( 1 )
                        {
                          v40 = *v39++;
                          --v38;
                          if ( wctomb_s(v61, v63, 6uLL, v40) || !v61[0] )
                          {
                            break;
                          }
                          write_string_0(v63, v61[0], v60, &v51);
                          if ( !v38 )
                          {
                            goto LABEL_128;
                          }
                        }
                        v12 = -1;
                        v51 = -1;
                      }
                      else
                      {
                        write_string_0(v9, SizeConverted, v37, &v51);
LABEL_128:
                        v12 = v51;
                      }
                      if ( v12 >= 0 && (v6 & 4) != 0 )
                      {
                        write_multi_char_0(32, v36, v60, &v51);
                        v7 = v53;
                        v8 = v50;
                        goto LABEL_165;
                      }
                      v7 = v53;
                      v8 = v50;
LABEL_166:
                      v13 = v56;
                      break;
                    }
LABEL_50:
                    if ( (v6 & 0x810) != 0 )
                    {
                      if ( wctomb_s(&SizeConverted, MbCh, 0x200uLL, *a4) )
                      {
                        v58 = 1;
                      }
                    }
                    else
                    {
                      MbCh[0] = *(_BYTE *)a4;
                      SizeConverted = 1;
                    }
                    v9 = MbCh;
                    a4 += 4;
                    goto LABEL_105;
                  }
                  v20 = *(unsigned __int16 **)a4;
                  a4 += 4;
                  if ( *(_QWORD *)v14 && (v9 = (char *)*((_QWORD *)v20 + 1)) != 0LL )
                  {
                    v21 = *v20;
                    if ( v20[1] < (unsigned __int16)v21 )
                    {
                      goto LABEL_193;
                    }
                    if ( (v6 & 0x800) != 0 )
                    {
                      if ( (v21 & 1) != 0 || ((unsigned __int8)v9 & 1) != 0 )
                      {
                        goto LABEL_193;
                      }
                      v55 = 1;
                      LODWORD(v22) = v21 >> 1;
                    }
                    else
                    {
                      v55 = 0;
                      LODWORD(v22) = v21;
                    }
                  }
                  else
                  {
                    v9 = "(null)";
                    LODWORD(v22) = 6;
                  }
LABEL_39:
                  SizeConverted = v22;
                  goto LABEL_105;
                }
LABEL_74:
                v25 = 7;
LABEL_75:
                v59 = v25;
                if ( (v6 & 0x80u) != 0 )
                {
                  v52[0] = 48;
                  v52[1] = v25 + 81;
                  v8 = 2;
                }
                v17 = 16LL;
                goto LABEL_26;
              }
              if ( (v6 & 0x830) == 0 )
              {
                v6 |= 0x800u;
              }
LABEL_42:
              v9 = *(char **)a4;
              v23 = v7;
              if ( v7 == -1 )
              {
                v23 = 0x7FFFFFFF;
              }
              a4 += 4;
              if ( (v6 & 0x810) != 0 )
              {
                v24 = *(const wchar_t **)v14;
                if ( !v9 )
                {
                  v9 = (char *)L"(null)";
                  v24 = L"(null)";
                }
                v55 = 1;
                while ( v23 )
                {
                  --v23;
                  if ( !*v24 )
                  {
                    break;
                  }
                  ++v24;
                }
                v22 = ((char *)v24 - v9) >> 1;
              }
              else
              {
                v22 = (__int64)"(null)";
                if ( v9 )
                {
                  v22 = *(_QWORD *)v14;
                }
                v9 = (char *)v22;
                while ( v23 )
                {
                  --v23;
                  if ( !*(_BYTE *)v22 )
                  {
                    break;
                  }
                  ++v22;
                }
                LODWORD(v22) = v22 - (_DWORD)v9;
              }
              goto LABEL_39;
            }
            switch ( v11 )
            {
              case 'n':
                v41 = *(_WORD **)a4;
                a4 += 4;
                if ( !get_printf_count_output() )
                {
                  goto LABEL_193;
                }
                if ( (v6 & 0x20) != 0 )
                {
                  *v41 = v12;
                }
                else
                {
                  *(_DWORD *)v41 = v12;
                }
                v7 = v53;
                v58 = 1;
                goto LABEL_166;
              case 'o':
                v17 = 8LL;
                if ( (v6 & 0x80u) != 0 )
                {
                  v6 |= 0x200u;
                }
                goto LABEL_26;
              case 'p':
                v7 = 16;
                v6 |= 0x8000u;
                goto LABEL_74;
              case 's':
                goto LABEL_42;
            }
            if ( v11 != 117 )
            {
              if ( v11 != 120 )
              {
                goto LABEL_105;
              }
              v25 = 39;
              goto LABEL_75;
            }
LABEL_25:
            v17 = 10LL;
LABEL_26:
            v18 = a4 + 4;
            if ( (v6 & 0x8000) != 0 || (v6 & 0x1000) != 0 )
            {
              v19 = *(_QWORD *)a4;
              if ( (v6 & 0x40) != 0 )
              {
                goto LABEL_86;
              }
LABEL_89:
              v26 = (unsigned int)v19;
              if ( (v6 & 0x9000) != 0 )
              {
                v26 = v19;
              }
              if ( v7 >= 0 )
              {
                v6 &= ~8u;
                if ( v7 > 512 )
                {
                  v7 = 512;
                }
              }
              else
              {
                v7 = 1;
              }
              v27 = v26 != 0 ? v8 : 0;
              v28 = v59;
              v50 = v27;
              v29 = v27;
              for ( i = &MbCh[511]; ; --i )
              {
                v31 = v7--;
                if ( v31 <= 0 && !v26 )
                {
                  break;
                }
                v32 = v26 % v17;
                v26 /= v17;
                v33 = v32 + 48;
                if ( (int)v32 + 48 > 57 )
                {
                  v33 = v32 + v28 + 48;
                }
                *i = v33;
              }
              v53 = v7;
              v34 = (unsigned int)&MbCh[144] + 367 - (_DWORD)i;
              v9 = i + 1;
              SizeConverted = v34;
              a4 += 4;
              v8 = v29;
              if ( (v6 & 0x200) != 0 )
              {
                if ( !v34 || (v50 = v29, *v9 != 48) )
                {
                  v9 = i;
                  v50 = v29;
                  a4 = v18;
                  SizeConverted = v34 + 1;
                  v8 = v29;
                  *i = 48;
                }
              }
              goto LABEL_105;
            }
            if ( (v6 & 0x20) != 0 )
            {
              if ( (v6 & 0x40) == 0 )
              {
                v19 = *a4;
                goto LABEL_89;
              }
              v19 = (__int16)*a4;
            }
            else
            {
              if ( (v6 & 0x40) == 0 )
              {
                v19 = *(unsigned int *)a4;
                goto LABEL_89;
              }
              v19 = *(int *)a4;
            }
LABEL_86:
            if ( v19 < 0 )
            {
              v19 = -v19;
              v6 |= 0x100u;
            }
            goto LABEL_89;
        }
LABEL_167:
        v11 = *a2;
      }
      while ( *a2 );
    }
    return (unsigned int)v12;
  }
  else
  {
LABEL_193:
    CIgnoreInputQueue::MarkInvalid(0LL);
    return 0xFFFFFFFFLL;
  }
}
