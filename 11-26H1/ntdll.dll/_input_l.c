/*
 * XREFs of _input_l
 * Callers:
 *     <none>
 * Callees:
 *     __pctype_func
 *     _inc
 *     _invalid_parameter
 *     _ungetc_nolock
 *     isleadbyte
 *     ReadString
 *     ReadStringDelimited
 */

__int64 __fastcall input_l(FILE *Stream, unsigned __int8 *a2, __int64 a3, __int64 **a4)
{
  unsigned __int8 *v4; // r12
  FILE *v5; // r15
  int v6; // edi
  unsigned __int8 v7; // bl
  int v8; // r14d
  unsigned int v9; // r13d
  int v10; // ebx
  __int64 v11; // rbx
  int v12; // edi
  int v13; // r14d
  char v14; // si
  char v15; // r15
  __int64 v16; // rbx
  const unsigned __int16 *v17; // rax
  unsigned __int8 v18; // al
  char v19; // r9
  __int64 v20; // rcx
  __int64 *v21; // rax
  unsigned __int8 *v22; // rax
  unsigned int v23; // r13d
  FILE *v24; // rbx
  int v25; // edx
  int v26; // r8d
  char v27; // r15
  char v28; // cl
  FILE *v29; // rbx
  int v30; // r14d
  __int64 v31; // rbx
  __int64 v32; // rsi
  int v33; // ebx
  __int64 v34; // rsi
  int v35; // ebx
  char v36; // al
  char v37; // dl
  char v38; // cl
  int v39; // eax
  int v40; // eax
  unsigned __int8 *v41; // rbx
  int v42; // eax
  int v43; // ecx
  unsigned int v44; // ecx
  char v46; // [rsp+48h] [rbp-39h]
  char v47; // [rsp+49h] [rbp-38h]
  char v48; // [rsp+4Ah] [rbp-37h]
  int v49; // [rsp+4Ch] [rbp-35h]
  char v50; // [rsp+50h] [rbp-31h]
  char v51; // [rsp+51h] [rbp-30h]
  int v52; // [rsp+54h] [rbp-2Dh] BYREF
  int v53; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v54; // [rsp+5Ch] [rbp-25h]
  int v55; // [rsp+60h] [rbp-21h]
  int v56; // [rsp+64h] [rbp-1Dh]
  int v57; // [rsp+68h] [rbp-19h]
  __int64 v58; // [rsp+70h] [rbp-11h]
  int v59; // [rsp+78h] [rbp-9h]
  int v60; // [rsp+7Ch] [rbp-5h]
  __int64 v61; // [rsp+80h] [rbp-1h] BYREF
  __int64 *v62; // [rsp+88h] [rbp+7h]
  __int64 **v63; // [rsp+90h] [rbp+Fh]
  char SrcCh[8]; // [rsp+98h] [rbp+17h] BYREF
  unsigned __int8 *v66; // [rsp+F0h] [rbp+6Fh] BYREF
  __int64 **v67; // [rsp+100h] [rbp+7Fh]

  v67 = a4;
  v4 = a2;
  v56 = 0;
  v5 = Stream;
  v53 = 0;
  v6 = 0;
  if ( !a2 || !Stream )
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
  v7 = *a2;
  v8 = 0;
  v49 = 0;
  v9 = 0;
  v52 = 0;
  v54 = 0;
  LODWORD(v61) = 0;
  if ( !v7 )
  {
    return v9;
  }
  v58 = 0LL;
  v63 = 0LL;
  v48 = 0;
  while ( 2 )
  {
    if ( (_pctype_func()[v7] & 8) != 0 )
    {
      --v8;
      while ( 1 )
      {
        v49 = ++v8;
        v52 = v8;
        v10 = inc(v5);
        if ( v10 == -1 )
        {
          break;
        }
        if ( (_pctype_func()[(unsigned __int8)v10] & 8) == 0 )
        {
          ungetc_nolock(v10, v5);
          goto LABEL_10;
        }
      }
      do
      {
LABEL_10:
        v11 = *++v4;
      }
      while ( (_pctype_func()[v11] & 8) != 0 );
      goto LABEL_192;
    }
    if ( *v4 != 37 )
    {
      goto LABEL_185;
    }
    if ( v4[1] == 37 )
    {
      ++v4;
LABEL_185:
      v49 = ++v8;
      v52 = v8;
      v6 = inc(v5);
      v56 = v6;
      v53 = v6;
      v40 = *v4++;
      v41 = v4;
      if ( v40 == v6 )
      {
        if ( !isleadbyte((unsigned __int8)v6) )
        {
          goto LABEL_189;
        }
        v42 = inc(v5);
        v43 = *v4++;
        if ( v43 == v42 )
        {
          goto LABEL_188;
        }
        if ( v42 != -1 )
        {
          ungetc_nolock(v42, v5);
        }
      }
      if ( v6 != -1 )
      {
        ungetc_nolock(v6, v5);
        goto LABEL_201;
      }
LABEL_202:
      v44 = v54;
      if ( !(v54 | v48) )
      {
        return (unsigned int)-1;
      }
      return v44;
    }
    v12 = 0;
    v47 = 1;
    v55 = 0;
    v13 = 0;
    v46 = 0;
    v14 = 0;
    v15 = 0;
    do
    {
      v66 = ++v4;
      v16 = *v4;
      v17 = _pctype_func();
      if ( (v17[v16] & 4) != 0 )
      {
        ++v12;
        v13 = v16 + 2 * (5 * v13 - 24);
        goto LABEL_44;
      }
      if ( (unsigned __int8)v16 > 0x68u )
      {
        if ( (_BYTE)v16 == 106 )
        {
          goto LABEL_29;
        }
        if ( (_BYTE)v16 == 108 )
        {
          v22 = v4 + 1;
          if ( v4[1] != 108 )
          {
            ++v47;
LABEL_51:
            ++v15;
            goto LABEL_44;
          }
          ++v4;
          v66 = v22;
          goto LABEL_29;
        }
        if ( (_BYTE)v16 != 116 )
        {
          if ( (_BYTE)v16 == 119 )
          {
            goto LABEL_51;
          }
          if ( (_BYTE)v16 != 122 )
          {
            goto LABEL_43;
          }
        }
        goto LABEL_40;
      }
      if ( (_BYTE)v16 == 104 )
      {
        --v47;
        --v15;
        goto LABEL_44;
      }
      if ( (_BYTE)v16 == 42 )
      {
        v19 = ++v46;
        continue;
      }
      if ( (_BYTE)v16 != 70 )
      {
        if ( (_BYTE)v16 != 73 )
        {
          if ( (_BYTE)v16 == 76 )
          {
            ++v47;
          }
          else if ( (_BYTE)v16 != 78 )
          {
            goto LABEL_43;
          }
          goto LABEL_44;
        }
        v18 = v4[1];
        if ( v18 == 54 )
        {
          if ( v4[2] == 52 )
          {
            v4 += 2;
            v66 = v4;
LABEL_29:
            ++v55;
            v58 = 0LL;
            goto LABEL_44;
          }
        }
        else if ( v18 == 51 && v4[2] == 50 )
        {
          v4 += 2;
          v66 = v4;
          goto LABEL_44;
        }
LABEL_40:
        LOBYTE(v17) = v4[1] - 88;
        if ( (unsigned __int8)v17 > 0x20u || (v20 = 0x120821001LL, !_bittest64(&v20, (unsigned __int64)v17)) )
        {
          ++v55;
          v58 = 0LL;
LABEL_43:
          ++v14;
          goto LABEL_44;
        }
        goto LABEL_29;
      }
LABEL_44:
      v19 = v46;
    }
    while ( !v14 );
    v59 = v12;
    v6 = v56;
    v57 = v13;
    v8 = v49;
    v51 = v15;
    if ( v19 )
    {
      v21 = 0LL;
    }
    else
    {
      v63 = v67;
      v21 = *v67++;
    }
    v62 = v21;
    *(_QWORD *)SrcCh = v21;
    if ( !v15 )
    {
      v51 = ((*v4 - 67) & 0xEF) != 0 ? -1 : 1;
    }
    v23 = *v4 | 0x20;
    if ( v23 == 110 )
    {
      v24 = Stream;
      goto LABEL_65;
    }
    if ( v23 == 99 || v23 == 123 )
    {
      v24 = Stream;
      v8 = v49 + 1;
      v49 = v8;
      v52 = v8;
      v6 = inc(Stream);
      v56 = v6;
      v53 = v6;
    }
    else
    {
      v24 = Stream;
      do
      {
        v52 = ++v8;
        v56 = inc(Stream);
        v6 = v56;
      }
      while ( v56 != -1 && (_pctype_func()[(unsigned __int8)v6] & 8) != 0 );
      v49 = v8;
      v53 = v6;
    }
    if ( v6 == -1 )
    {
      goto LABEL_202;
    }
    v19 = v46;
LABEL_65:
    v25 = v59;
    v26 = v57;
    if ( v59 && !v57 )
    {
      goto LABEL_194;
    }
    v27 = 0;
    v60 = 0;
    v50 = 0;
    if ( v23 <= 0x70 )
    {
      switch ( v23 )
      {
        case 'p':
          ++v55;
          v47 = 1;
          v58 = 0LL;
          goto LABEL_74;
        case 'c':
          v28 = 16;
          if ( !v59 )
          {
            v25 = 1;
            v26 = v57 + 1;
          }
          goto LABEL_173;
        case 'd':
          goto LABEL_74;
        case 'i':
          v23 = 100;
          goto LABEL_81;
        case 'n':
          if ( !v19 )
          {
            goto LABEL_165;
          }
          goto LABEL_78;
      }
      if ( v23 != 111 )
      {
        goto LABEL_90;
      }
LABEL_74:
      if ( v6 == 45 )
      {
        v50 = 1;
        goto LABEL_115;
      }
      if ( v6 == 43 )
      {
LABEL_115:
        --v57;
        if ( v26 == 1 && v59 )
        {
          v27 = 1;
        }
        else
        {
          v49 = v8 + 1;
          v52 = v8 + 1;
          v6 = inc(v24);
          v56 = v6;
          v53 = v6;
        }
      }
LABEL_119:
      v8 = 0;
      if ( !v55 )
      {
        if ( v27 )
        {
LABEL_160:
          if ( v50 )
          {
            v8 = -v8;
          }
          goto LABEL_162;
        }
        while ( 2 )
        {
          if ( ((v23 - 112) & 0xFFFFFFF7) != 0 )
          {
            if ( (_pctype_func()[(unsigned __int8)v6] & 4) != 0 )
            {
              if ( v23 != 111 )
              {
                v8 *= 10;
                goto LABEL_154;
              }
              if ( v6 < 56 )
              {
                v8 *= 8;
LABEL_154:
                if ( v27 )
                {
                  v52 = --v49;
                  if ( v6 != -1 )
                  {
                    ungetc_nolock(v6, Stream);
                  }
                  goto LABEL_160;
                }
                ++v60;
                v8 = v6 + v8 - 48;
                if ( v59 )
                {
                  if ( !--v57 )
                  {
                    goto LABEL_160;
                  }
                }
                v52 = ++v49;
                v6 = inc(Stream);
                v56 = v6;
                v53 = v6;
                continue;
              }
            }
          }
          else
          {
            v34 = (unsigned __int8)v6;
            if ( SLOBYTE(_pctype_func()[(unsigned __int8)v6]) < 0 )
            {
              v8 *= 16;
              v35 = (char)v6;
              v6 = ((char)v6 & 0xFFFFFFDF) - 7;
              if ( (_pctype_func()[v34] & 4) != 0 )
              {
                v6 = v35;
              }
              v56 = v6;
              v53 = v6;
              goto LABEL_154;
            }
          }
          break;
        }
        ++v27;
        goto LABEL_154;
      }
      if ( v27 )
      {
        goto LABEL_140;
      }
      v31 = v58;
      while ( 2 )
      {
        if ( ((v23 - 112) & 0xFFFFFFF7) != 0 )
        {
          if ( (_pctype_func()[(unsigned __int8)v6] & 4) == 0 )
          {
            goto LABEL_133;
          }
          if ( v23 == 111 )
          {
            if ( v6 < 56 )
            {
              v31 *= 8LL;
              goto LABEL_127;
            }
LABEL_133:
            v27 = 1;
          }
          else
          {
            v31 *= 10LL;
LABEL_127:
            v58 = v31;
          }
        }
        else
        {
          v32 = (unsigned __int8)v6;
          if ( SLOBYTE(_pctype_func()[(unsigned __int8)v6]) >= 0 )
          {
            goto LABEL_133;
          }
          v58 = 16 * v31;
          v33 = (char)v6;
          v6 = ((char)v6 & 0xFFFFFFDF) - 7;
          if ( (_pctype_func()[v32] & 4) != 0 )
          {
            v6 = v33;
          }
          v31 = v58;
          v56 = v6;
          v53 = v6;
        }
        if ( !v27 )
        {
          ++v60;
          v31 += v6 - 48;
          v58 = v31;
          if ( v59 )
          {
            if ( !--v57 )
            {
              goto LABEL_140;
            }
          }
          v52 = ++v49;
          v6 = inc(Stream);
          v56 = v6;
          v53 = v6;
          continue;
        }
        break;
      }
      v52 = --v49;
      if ( v6 != -1 )
      {
        ungetc_nolock(v6, Stream);
      }
LABEL_140:
      if ( v50 )
      {
        v58 = -v58;
      }
LABEL_162:
      if ( !v60 )
      {
        goto LABEL_200;
      }
      if ( v46 )
      {
        goto LABEL_167;
      }
      LODWORD(v61) = ++v54;
LABEL_165:
      if ( v55 )
      {
        *v62 = v58;
LABEL_167:
        v8 = v49;
LABEL_78:
        v9 = v54;
      }
      else
      {
        v9 = v54;
        if ( v47 )
        {
          *(_DWORD *)v62 = v8;
        }
        else
        {
          *(_WORD *)v62 = v8;
        }
        v8 = v49;
      }
LABEL_79:
      ++v48;
      ++v4;
      v5 = Stream;
LABEL_188:
      v41 = v4;
LABEL_189:
      if ( v6 == -1 && (*v4 != 37 || v41[1] != 110) )
      {
        goto LABEL_202;
      }
LABEL_192:
      v7 = *v4;
      if ( !*v4 )
      {
        goto LABEL_201;
      }
      continue;
    }
    break;
  }
  switch ( v23 )
  {
    case 's':
      v28 = 32;
      goto LABEL_173;
    case 'u':
      goto LABEL_74;
    case 'x':
LABEL_81:
      if ( v6 == 45 )
      {
        v50 = 1;
      }
      else if ( v6 != 43 )
      {
        goto LABEL_98;
      }
      --v57;
      if ( v26 != 1 || !v59 )
      {
        v29 = Stream;
        v49 = ++v8;
        v52 = v8;
        v6 = inc(Stream);
        v56 = v6;
        v53 = v6;
LABEL_99:
        if ( v6 == 48 )
        {
          v30 = v8 + 1;
          v49 = v30;
          v52 = v30;
          v6 = inc(v29);
          v56 = v6;
          v53 = v6;
          if ( (((_BYTE)v6 - 88) & 0xDF) != 0 )
          {
            v60 = 1;
            if ( v23 == 120 )
            {
              v49 = v30 - 1;
              v52 = v30 - 1;
              if ( v6 != -1 )
              {
                ungetc_nolock(v6, v29);
              }
              v6 = 48;
              v56 = 48;
              v53 = 48;
            }
            else
            {
              if ( v59 )
              {
                if ( !--v57 )
                {
                  ++v27;
                }
              }
              v23 = 111;
            }
          }
          else
          {
            v49 = v30 + 1;
            v52 = v30 + 1;
            v6 = inc(v29);
            v56 = v6;
            v53 = v6;
            if ( v59 )
            {
              v57 -= 2;
              if ( v57 < 1 )
              {
                ++v27;
              }
            }
            v23 = 120;
          }
        }
        goto LABEL_119;
      }
      v27 = 1;
LABEL_98:
      v29 = Stream;
      goto LABEL_99;
  }
  if ( v23 != 123 )
  {
LABEL_90:
    if ( *v4 == v6 )
    {
      --v48;
      v9 = v54;
      if ( !v19 )
      {
        v67 = v63;
      }
      goto LABEL_79;
    }
LABEL_194:
    if ( v6 != -1 )
    {
      ungetc_nolock(v6, Stream);
LABEL_200:
      v9 = v54;
      goto LABEL_201;
    }
    goto LABEL_202;
  }
  v28 = 64;
LABEL_173:
  v36 = v28 | 1;
  if ( !v25 )
  {
    v36 = v28;
  }
  v37 = v36 | 2;
  if ( v51 <= 0 )
  {
    v37 = v36;
  }
  v38 = v37 | 4;
  if ( !v19 )
  {
    v38 = v37;
  }
  if ( v23 == 123 )
  {
    v39 = ReadStringDelimited(v38, &v66, &v53, &v52, SrcCh, v26, Stream, &v61);
    v4 = v66;
  }
  else
  {
    v39 = ReadString(v38, 0LL, &v53, &v52, SrcCh, v26, Stream, &v61);
  }
  v9 = v61;
  v6 = v53;
  v54 = v61;
  if ( !v39 )
  {
    v8 = v52;
    v49 = v52;
    v56 = v53;
    goto LABEL_79;
  }
LABEL_201:
  if ( v6 == -1 )
  {
    goto LABEL_202;
  }
  return v9;
}
