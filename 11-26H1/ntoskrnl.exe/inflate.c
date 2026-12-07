/*
 * XREFs of inflate
 * Callers:
 *     RtlDecompressBufferDeflateInternal
 * Callees:
 *     adler32_z
 *     inflate_fast
 *     inflate_table
 *     inflateStateCheck
 *     memmove
 *     updatewindow
 */

__int64 __fastcall inflate(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // r10d
  unsigned int *v4; // r15
  _BYTE *v5; // r9
  _DWORD *v6; // r8
  unsigned int v7; // r12d
  _DWORD *v8; // r11
  unsigned __int8 *v9; // r13
  int v10; // edx
  unsigned int v11; // r14d
  unsigned int v12; // ebp
  _DWORD **v13; // rbx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 result; // rax
  unsigned __int32 v19; // r14d
  int v20; // eax
  __int16 v21; // bx
  const char *v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // ecx
  int v25; // eax
  const char *v26; // rax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // r15d
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  char v34; // cl
  int v35; // edx
  int v36; // eax
  unsigned int v37; // edx
  unsigned int v38; // ecx
  __int64 v39; // rdx
  __int16 v40; // cx
  const char *v41; // rax
  unsigned int v42; // ebx
  __int64 v43; // r11
  __int64 v44; // r9
  int v45; // r8d
  unsigned int v46; // r10d
  int v47; // edx
  __int16 v48; // r9
  int v49; // edx
  unsigned int v50; // eax
  int v51; // r8d
  unsigned int v52; // r14d
  int v53; // ecx
  int v54; // eax
  unsigned int v55; // r14d
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  __int64 v58; // rax
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  __int64 v64; // r11
  unsigned int v65; // eax
  int v66; // r8d
  int v67; // r9d
  unsigned int v68; // r10d
  unsigned int v69; // edx
  int v70; // eax
  __int64 v71; // r11
  int v72; // edx
  unsigned int v73; // eax
  int v74; // r8d
  int v75; // r9d
  unsigned int v76; // r10d
  unsigned int v77; // edx
  int v78; // eax
  __int64 v79; // rax
  unsigned int v80; // eax
  unsigned int v81; // ecx
  unsigned int v82; // ecx
  unsigned int v83; // r8d
  unsigned int v84; // eax
  char *v85; // rdx
  unsigned int v86; // ecx
  char v87; // al
  int v88; // ecx
  unsigned int v89; // edx
  int v90; // eax
  unsigned int v91; // r15d
  int v92; // ecx
  int v93; // ecx
  unsigned int v94; // ebx
  int v95; // eax
  int v96; // ecx
  int v97; // r8d
  int v98; // eax
  unsigned int v99; // [rsp+34h] [rbp-44h]
  _BYTE *v100; // [rsp+38h] [rbp-40h]
  unsigned int v101; // [rsp+88h] [rbp+10h]
  unsigned int v102; // [rsp+90h] [rbp+18h]
  unsigned int v103; // [rsp+98h] [rbp+20h]

  if ( inflateStateCheck((_QWORD *)a1) || !*(_QWORD *)(a1 + 16) || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8) )
  {
    return 4294967294LL;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(v2 + 8) == 16191 )
  {
    *(_DWORD *)(v2 + 8) = 16192;
  }
  v3 = *(_DWORD *)(a1 + 24);
  v4 = (unsigned int *)(v2 + 112);
  v5 = *(_BYTE **)(a1 + 16);
  v6 = (_DWORD *)(v2 + 116);
  v7 = *(_DWORD *)(a1 + 8);
  v8 = (_DWORD *)(v2 + 1360);
  v9 = *(unsigned __int8 **)a1;
  v10 = v3;
  v11 = *(_DWORD *)(v2 + 72);
  v12 = *(_DWORD *)(v2 + 76);
  v101 = v3;
  v100 = v5;
  v103 = v3;
  v99 = v7;
  v102 = 0;
LABEL_8:
  v13 = (_DWORD **)(v2 + 136);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = *(_DWORD *)(v2 + 8);
        if ( v14 > 16199 )
        {
          break;
        }
        if ( v14 == 16199 )
        {
LABEL_134:
          *(_DWORD *)(v2 + 8) = 16200;
LABEL_135:
          if ( v7 < 6 || v3 < 0x102 )
          {
            v63 = *(_DWORD *)(v2 + 112);
            v64 = *(_QWORD *)(v2 + 96);
            *(_DWORD *)(v2 + 9060) = 0;
            while ( 1 )
            {
              v65 = *(_DWORD *)(v64 + 4LL * (v11 & ((1 << v63) - 1)));
              v66 = BYTE1(v65);
              if ( BYTE1(v65) <= v12 )
              {
                break;
              }
              if ( !v7 )
              {
                goto LABEL_230;
              }
              --v7;
              v11 += *v9++ << v12;
              v12 += 8;
            }
            if ( (_BYTE)v65 && (v65 & 0xF0) == 0 )
            {
              v67 = 1 << (BYTE1(v65) + v65);
              v68 = HIWORD(v65);
              while ( 1 )
              {
                v65 = *(_DWORD *)(v64 + 4LL * (v68 + ((v11 & (v67 - 1)) >> v66)));
                if ( v66 + (unsigned int)BYTE1(v65) <= v12 )
                {
                  break;
                }
                if ( !v7 )
                {
                  goto LABEL_230;
                }
                --v7;
                v11 += *v9++ << v12;
                v12 += 8;
              }
              *(_DWORD *)(v2 + 9060) = v66;
              v11 >>= v66;
              v12 -= v66;
            }
            *(_DWORD *)(v2 + 9060) += BYTE1(v65);
            v12 -= BYTE1(v65);
            v11 >>= SBYTE1(v65);
            *(_DWORD *)(v2 + 80) = HIWORD(v65);
            if ( !(_BYTE)v65 )
            {
              *(_DWORD *)(v2 + 8) = 16205;
              goto LABEL_94;
            }
            if ( (v65 & 0x20) != 0 )
            {
              *(_DWORD *)(v2 + 9060) = -1;
              *(_DWORD *)(v2 + 8) = 16191;
              goto LABEL_94;
            }
            if ( (v65 & 0x40) != 0 )
            {
              v41 = "invalid literal/length code";
              goto LABEL_93;
            }
            v6 = (_DWORD *)(v2 + 116);
            *(_DWORD *)(v2 + 8) = 16201;
            *(_DWORD *)(v2 + 88) = v65 & 0xF;
LABEL_165:
            v69 = *(_DWORD *)(v2 + 88);
            if ( v69 )
            {
              while ( v12 < v69 )
              {
                if ( !v7 )
                {
                  goto LABEL_230;
                }
                --v7;
                v11 += *v9++ << v12;
                v12 += 8;
              }
              v12 -= v69;
              v70 = v11 & ((1 << v69) - 1);
              v11 >>= v69;
              *(_DWORD *)(v2 + 80) += v70;
              *(_DWORD *)(v2 + 9060) += v69;
            }
            *(_DWORD *)(v2 + 9064) = *(_DWORD *)(v2 + 80);
            *(_DWORD *)(v2 + 8) = 16202;
LABEL_171:
            v71 = *(_QWORD *)(v2 + 104);
            v72 = 1 << *v6;
            while ( 1 )
            {
              v73 = *(_DWORD *)(v71 + 4LL * (v11 & (v72 - 1)));
              v74 = BYTE1(v73);
              if ( BYTE1(v73) <= v12 )
              {
                break;
              }
              if ( !v7 )
              {
                goto LABEL_230;
              }
              --v7;
              v11 += *v9++ << v12;
              v12 += 8;
            }
            if ( (v73 & 0xF0) == 0 )
            {
              v75 = 1 << (BYTE1(v73) + v73);
              v76 = HIWORD(v73);
              while ( 1 )
              {
                v73 = *(_DWORD *)(v71 + 4LL * (v76 + ((v11 & (v75 - 1)) >> v74)));
                if ( v74 + (unsigned int)BYTE1(v73) <= v12 )
                {
                  break;
                }
                if ( !v7 )
                {
                  goto LABEL_230;
                }
                --v7;
                v11 += *v9++ << v12;
                v12 += 8;
              }
              v12 -= v74;
              v11 >>= v74;
              *(_DWORD *)(v2 + 9060) += v74;
            }
            *(_DWORD *)(v2 + 9060) += BYTE1(v73);
            v12 -= BYTE1(v73);
            v11 >>= SBYTE1(v73);
            if ( (v73 & 0x40) != 0 )
            {
              v41 = "invalid distance code";
LABEL_93:
              *(_QWORD *)(a1 + 32) = v41;
              *(_DWORD *)(v2 + 8) = 16209;
LABEL_94:
              v10 = v101;
              v3 = v103;
              v5 = v100;
              goto LABEL_55;
            }
            v3 = v103;
            v6 = (_DWORD *)(v2 + 116);
            v5 = v100;
            v8 = (_DWORD *)(v2 + 1360);
            *(_DWORD *)(v2 + 8) = 16203;
            *(_DWORD *)(v2 + 84) = HIWORD(v73);
            *(_DWORD *)(v2 + 88) = v73 & 0xF;
LABEL_184:
            v77 = *(_DWORD *)(v2 + 88);
            if ( v77 )
            {
              while ( v12 < v77 )
              {
                if ( !v7 )
                {
                  goto LABEL_230;
                }
                --v7;
                v11 += *v9++ << v12;
                v12 += 8;
              }
              v12 -= v77;
              v78 = v11 & ((1 << v77) - 1);
              v11 >>= v77;
              *(_DWORD *)(v2 + 84) += v78;
              *(_DWORD *)(v2 + 9060) += v77;
            }
            v10 = v101;
            *(_DWORD *)(v2 + 8) = 16204;
            goto LABEL_190;
          }
          *(_QWORD *)(a1 + 16) = v5;
          *(_DWORD *)(a1 + 24) = v3;
          *(_QWORD *)a1 = v9;
          *(_DWORD *)(a1 + 8) = v7;
          *(_DWORD *)(v2 + 72) = v11;
          *(_DWORD *)(v2 + 76) = v12;
          inflate_fast((unsigned __int8 **)a1, v10);
          v6 = (_DWORD *)(v2 + 116);
          v5 = *(_BYTE **)(a1 + 16);
          v8 = (_DWORD *)(v2 + 1360);
          v3 = *(_DWORD *)(a1 + 24);
          v9 = *(unsigned __int8 **)a1;
          v7 = *(_DWORD *)(a1 + 8);
          v11 = *(_DWORD *)(v2 + 72);
          v12 = *(_DWORD *)(v2 + 76);
          v10 = v101;
          v100 = v5;
          v103 = v3;
          if ( *(_DWORD *)(v2 + 8) == 16191 )
          {
            *(_DWORD *)(v2 + 9060) = -1;
LABEL_55:
            v6 = (_DWORD *)(v2 + 116);
            v8 = (_DWORD *)(v2 + 1360);
          }
        }
        else if ( v14 > 16193 )
        {
          v30 = v14 - 16194;
          if ( !v30 )
          {
            goto LABEL_64;
          }
          v31 = v30 - 1;
          if ( v31 )
          {
            v32 = v31 - 1;
            if ( v32 )
            {
              v33 = v32 - 1;
              if ( !v33 )
              {
                goto LABEL_84;
              }
              if ( v33 != 1 )
              {
                return 4294967294LL;
              }
LABEL_96:
              while ( 1 )
              {
                v42 = *(_DWORD *)(v2 + 124) + *(_DWORD *)(v2 + 128);
                v43 = *(unsigned int *)(v2 + 132);
                if ( (unsigned int)v43 >= v42 )
                {
                  break;
                }
                v44 = *(_QWORD *)(v2 + 96);
                v45 = 1 << *v4;
                while ( 1 )
                {
                  v46 = (unsigned __int8)BYTE1(*(_DWORD *)(v44 + 4LL * (v11 & (v45 - 1))));
                  if ( v46 <= v12 )
                  {
                    break;
                  }
                  if ( !v7 )
                  {
                    goto LABEL_230;
                  }
                  --v7;
                  v11 += *v9++ << v12;
                  v12 += 8;
                }
                v47 = HIWORD(*(_DWORD *)(v44 + 4LL * (v11 & (v45 - 1))));
                if ( (unsigned __int16)v47 >= 0x10u )
                {
                  if ( (_WORD)v47 == 16 )
                  {
                    while ( v12 < v46 + 2 )
                    {
                      if ( !v7 )
                      {
                        goto LABEL_230;
                      }
                      --v7;
                      v11 += *v9++ << v12;
                      v12 += 8;
                    }
                    v12 -= v46;
                    v11 >>= v46;
                    if ( !(_DWORD)v43 )
                    {
                      *(_QWORD *)(a1 + 32) = "invalid bit length repeat";
                      *(_DWORD *)(v2 + 8) = 16209;
                      break;
                    }
                    v48 = *(_WORD *)(v2 + 2LL * (unsigned int)(v43 - 1) + 144);
                    v49 = v11 & 3;
                    v11 >>= 2;
                    v12 -= 2;
                    v50 = v49 + v43 + 3;
                    v51 = v49 + 3;
                  }
                  else
                  {
                    if ( HIWORD(*(_DWORD *)(v44 + 4LL * (v11 & (v45 - 1)))) == 17 )
                    {
                      while ( v12 < v46 + 3 )
                      {
                        if ( !v7 )
                        {
                          goto LABEL_230;
                        }
                        --v7;
                        v11 += *v9++ << v12;
                        v12 += 8;
                      }
                      v52 = v11 >> v46;
                      v12 += -3 - v46;
                      v53 = v52 & 7;
                      v11 = v52 >> 3;
                      v54 = v43 + 3;
                      v48 = 0;
                      v51 = v53 + 3;
                    }
                    else
                    {
                      while ( v12 < v46 + 7 )
                      {
                        if ( !v7 )
                        {
                          goto LABEL_230;
                        }
                        --v7;
                        v11 += *v9++ << v12;
                        v12 += 8;
                      }
                      v55 = v11 >> v46;
                      v12 += -7 - v46;
                      v53 = v55 & 0x7F;
                      v11 = v55 >> 7;
                      v54 = v43 + 11;
                      v48 = 0;
                      v51 = v53 + 11;
                    }
                    v50 = v53 + v54;
                  }
                  if ( v50 > v42 )
                  {
                    *(_QWORD *)(a1 + 32) = "invalid bit length repeat";
                    *(_DWORD *)(v2 + 8) = 16209;
                    break;
                  }
                  do
                  {
                    *(_WORD *)(v2 + 2LL * (unsigned int)(*(_DWORD *)(v2 + 132))++ + 144) = v48;
                    --v51;
                  }
                  while ( v51 );
                }
                else
                {
                  *(_WORD *)(v2 + 2 * v43 + 144) = v47;
                  v11 >>= v46;
                  v12 -= v46;
                  ++*(_DWORD *)(v2 + 132);
                }
              }
              v13 = (_DWORD **)(v2 + 136);
              v10 = v101;
              v6 = (_DWORD *)(v2 + 116);
              v3 = v103;
              v8 = (_DWORD *)(v2 + 1360);
              v5 = v100;
              if ( *(_DWORD *)(v2 + 8) != 16209 )
              {
                if ( !*(_WORD *)(v2 + 656) )
                {
                  *(_QWORD *)(a1 + 32) = "invalid code -- missing end-of-block";
                  *(_DWORD *)(v2 + 8) = 16209;
                  goto LABEL_54;
                }
                v56 = *(_DWORD *)(v2 + 124);
                v13 = (_DWORD **)(v2 + 136);
                *(_QWORD *)(v2 + 96) = v2 + 1360;
                *(_QWORD *)(v2 + 136) = v2 + 1360;
                *v4 = 10;
                v102 = inflate_table(1, v2 + 144, v56, (_DWORD **)(v2 + 136), v4, (__int64 *)(v2 + 784));
                if ( v102 )
                {
                  v41 = "invalid literal/lengths set";
                  goto LABEL_93;
                }
                v57 = *(_DWORD *)(v2 + 128);
                *(_QWORD *)(v2 + 104) = *v13;
                v58 = *(unsigned int *)(v2 + 124);
                *(_DWORD *)(v2 + 116) = 9;
                v102 = inflate_table(
                         2,
                         v2 + 2 * (v58 + 72),
                         v57,
                         (_DWORD **)(v2 + 136),
                         (unsigned int *)(v2 + 116),
                         (__int64 *)(v2 + 784));
                if ( v102 )
                {
                  v41 = "invalid distances set";
                  goto LABEL_93;
                }
                v10 = v101;
                v3 = v103;
                v5 = v100;
                goto LABEL_134;
              }
            }
            else
            {
              while ( v12 < 0xE )
              {
                if ( !v7 )
                {
                  goto LABEL_230;
                }
                --v7;
                v11 += *v9++ << v12;
                v12 += 8;
              }
              v34 = v11;
              v35 = (v11 >> 5) & 0x1F;
              v36 = (v11 >> 10) & 0xF;
              v11 >>= 14;
              v37 = v35 + 1;
              *(_DWORD *)(v2 + 128) = v37;
              v38 = (v34 & 0x1F) + 257;
              *(_DWORD *)(v2 + 120) = v36 + 4;
              v12 -= 14;
              *(_DWORD *)(v2 + 124) = v38;
              if ( v38 <= 0x11E && v37 <= 0x1E )
              {
                *(_DWORD *)(v2 + 8) = 16197;
                *(_DWORD *)(v2 + 132) = 0;
LABEL_84:
                while ( 1 )
                {
                  v39 = *(unsigned int *)(v2 + 132);
                  if ( (unsigned int)v39 >= *(_DWORD *)(v2 + 120) )
                  {
                    break;
                  }
                  while ( v12 < 3 )
                  {
                    if ( !v7 )
                    {
                      goto LABEL_230;
                    }
                    --v7;
                    v11 += *v9++ << v12;
                    v12 += 8;
                  }
                  v40 = v11 & 7;
                  v11 >>= 3;
                  *(_WORD *)(v2 + 2LL * *((unsigned __int16 *)qword_140038FD0 + v39) + 144) = v40;
                  ++*(_DWORD *)(v2 + 132);
                  v12 -= 3;
                }
                while ( (unsigned int)v39 < 0x13 )
                {
                  *(_WORD *)(v2 + 2LL * *((unsigned __int16 *)qword_140038FD0 + v39) + 144) = 0;
                  v39 = (unsigned int)(*(_DWORD *)(v2 + 132) + 1);
                  *(_DWORD *)(v2 + 132) = v39;
                }
                *v4 = 7;
                *v13 = v8;
                *(_QWORD *)(v2 + 96) = v8;
                v102 = inflate_table(0, v2 + 144, 0x13u, v13, v4, (__int64 *)(v2 + 784));
                if ( !v102 )
                {
                  *(_DWORD *)(v2 + 132) = 0;
                  *(_DWORD *)(v2 + 8) = 16198;
                  goto LABEL_96;
                }
                v41 = "invalid code lengths set";
                goto LABEL_93;
              }
              v10 = v101;
              *(_QWORD *)(a1 + 32) = "too many length or distance symbols";
              *(_DWORD *)(v2 + 8) = 16209;
            }
          }
          else
          {
LABEL_65:
            v27 = *(_DWORD *)(v2 + 80);
            if ( v27 )
            {
              v28 = v7;
              v29 = v3;
              if ( v27 <= v7 )
              {
                v28 = *(_DWORD *)(v2 + 80);
              }
              if ( v28 <= v3 )
              {
                v29 = v28;
              }
              if ( !v29 )
              {
LABEL_230:
                v91 = v102;
                goto LABEL_231;
              }
              memmove(v5, v9, v29);
              v7 -= v29;
              v3 = v103 - v29;
              v5 = &v100[v29];
              v103 -= v29;
              v9 += v29;
              v100 = v5;
              *(_DWORD *)(v2 + 80) -= v29;
              v4 = (unsigned int *)(v2 + 112);
LABEL_53:
              v10 = v101;
LABEL_54:
              v13 = (_DWORD **)(v2 + 136);
              goto LABEL_55;
            }
            *(_DWORD *)(v2 + 8) = 16191;
          }
        }
        else
        {
          if ( v14 == 16193 )
          {
            v11 >>= v12 & 7;
            for ( v12 &= 0xFFFFFFF8; v12 < 0x20; v12 += 8 )
            {
              if ( !v7 )
              {
                goto LABEL_230;
              }
              --v7;
              v11 += *v9++ << v12;
            }
            if ( (unsigned __int16)v11 != ~v11 >> 16 )
            {
              v26 = "invalid stored block lengths";
              goto LABEL_220;
            }
            *(_DWORD *)(v2 + 80) = (unsigned __int16)v11;
            v11 = 0;
            v12 = 0;
LABEL_64:
            *(_DWORD *)(v2 + 8) = 16195;
            goto LABEL_65;
          }
          v15 = v14 - 16180;
          if ( v15 )
          {
            v16 = v15 - 9;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                if ( (unsigned int)(v17 - 1) >= 2 )
                {
                  return 4294967294LL;
                }
                goto LABEL_24;
              }
            }
            else
            {
              while ( v12 < 0x20 )
              {
                if ( !v7 )
                {
                  goto LABEL_230;
                }
                --v7;
                v11 += *v9++ << v12;
                v12 += 8;
              }
              v19 = _byteswap_ulong(v11);
              *(_DWORD *)(v2 + 32) = v19;
              v12 = 0;
              *(_DWORD *)(a1 + 76) = v19;
              v11 = 0;
              *(_DWORD *)(v2 + 8) = 16190;
            }
            if ( !*(_DWORD *)(v2 + 20) )
            {
              *(_QWORD *)(a1 + 16) = v5;
              result = 2LL;
              *(_DWORD *)(a1 + 24) = v3;
              *(_QWORD *)a1 = v9;
              *(_DWORD *)(a1 + 8) = v7;
              *(_DWORD *)(v2 + 72) = v11;
              *(_DWORD *)(v2 + 76) = v12;
              return result;
            }
            v20 = adler32_z(0, 0LL, 0LL);
            v10 = v101;
            v6 = (_DWORD *)(v2 + 116);
            v3 = v103;
            v8 = (_DWORD *)(v2 + 1360);
            v5 = v100;
            *(_DWORD *)(v2 + 32) = v20;
            *(_DWORD *)(a1 + 76) = v20;
            *(_DWORD *)(v2 + 8) = 16191;
LABEL_24:
            if ( *(_DWORD *)(v2 + 12) )
            {
              *(_DWORD *)(v2 + 8) = 16206;
              v11 >>= v12 & 7;
              v12 &= 0xFFFFFFF8;
            }
            else
            {
              while ( v12 < 3 )
              {
                if ( !v7 )
                {
                  goto LABEL_230;
                }
                --v7;
                v11 += *v9++ << v12;
                v12 += 8;
              }
              *(_DWORD *)(v2 + 12) = v11 & 1;
              if ( ((v11 >> 1) & 3) != 0 )
              {
                switch ( (v11 >> 1) & 3 )
                {
                  case 1u:
                    *v4 = 9;
                    *(_QWORD *)(v2 + 96) = qword_140038750;
                    *(_QWORD *)(v2 + 104) = qword_140038F50;
                    *v6 = 5;
                    *(_DWORD *)(v2 + 8) = 16199;
                    break;
                  case 2u:
                    *(_DWORD *)(v2 + 8) = 16196;
                    break;
                  case 3u:
                    *(_QWORD *)(a1 + 32) = "invalid block type";
                    *(_DWORD *)(v2 + 8) = 16209;
                    break;
                }
              }
              else
              {
                *(_DWORD *)(v2 + 8) = 16193;
              }
              v11 >>= 3;
              v12 -= 3;
            }
          }
          else
          {
            if ( *(_DWORD *)(v2 + 16) )
            {
              while ( 1 )
              {
                v21 = v11;
                if ( v12 >= 0x10 )
                {
                  break;
                }
                if ( !v7 )
                {
                  goto LABEL_230;
                }
                --v7;
                v11 += *v9++ << v12;
                v12 += 8;
              }
              if ( (v11 >> 8) + ((unsigned __int8)v11 << 8) != 31 * (((v11 >> 8) + ((unsigned __int8)v11 << 8)) / 0x1F) )
              {
                v22 = "incorrect header check";
LABEL_45:
                v10 = v101;
                *(_QWORD *)(a1 + 32) = v22;
                *(_DWORD *)(v2 + 8) = 16209;
                goto LABEL_8;
              }
              if ( (v11 & 0xF) != 8 )
              {
                v22 = "unknown compression method";
                goto LABEL_45;
              }
              v23 = *(_DWORD *)(v2 + 48);
              v11 >>= 4;
              v24 = (v11 & 0xF) + 8;
              if ( !v23 )
              {
                *(_DWORD *)(v2 + 48) = v24;
                v23 = (v11 & 0xF) + 8;
              }
              if ( v24 > 0xF || v24 > v23 )
              {
                v12 -= 4;
                v22 = "invalid window size";
                goto LABEL_45;
              }
              *(_DWORD *)(v2 + 24) = 0;
              *(_DWORD *)(v2 + 28) = 1 << v24;
              v25 = adler32_z(0, 0LL, 0LL);
              v3 = v103;
              v5 = v100;
              *(_DWORD *)(v2 + 32) = v25;
              *(_DWORD *)(a1 + 76) = v25;
              *(_DWORD *)(v2 + 8) = (v21 & 0x2000) != 0 ? 16189 : 16191;
              v11 = 0;
              v12 = 0;
              goto LABEL_53;
            }
            *(_DWORD *)(v2 + 8) = 16192;
          }
        }
      }
      if ( v14 > 16205 )
      {
        break;
      }
      if ( v14 == 16205 )
      {
        if ( !v3 )
        {
          goto LABEL_230;
        }
        *v5++ = *(_BYTE *)(v2 + 80);
        --v3;
        v100 = v5;
        v103 = v3;
        *(_DWORD *)(v2 + 8) = 16200;
      }
      else
      {
        v59 = v14 - 16200;
        if ( !v59 )
        {
          goto LABEL_135;
        }
        v60 = v59 - 1;
        if ( !v60 )
        {
          goto LABEL_165;
        }
        v61 = v60 - 1;
        if ( !v61 )
        {
          goto LABEL_171;
        }
        v62 = v61 - 1;
        if ( !v62 )
        {
          goto LABEL_184;
        }
        if ( v62 != 1 )
        {
          return 4294967294LL;
        }
LABEL_190:
        if ( !v3 )
        {
          goto LABEL_230;
        }
        v79 = *(unsigned int *)(v2 + 84);
        if ( (unsigned int)v79 <= v10 - v3 )
        {
          v85 = &v5[-v79];
          v84 = *(_DWORD *)(v2 + 80);
        }
        else
        {
          v80 = v79 - (v10 - v3);
          if ( v80 > *(_DWORD *)(v2 + 56) && *(_DWORD *)(v2 + 9056) )
          {
            v26 = "invalid distance too far back";
            goto LABEL_220;
          }
          v81 = *(_DWORD *)(v2 + 60);
          if ( v80 > v81 )
          {
            v80 -= v81;
            v81 = *(_DWORD *)(v2 + 52);
          }
          v82 = v81 - v80;
          v83 = v80;
          v84 = *(_DWORD *)(v2 + 80);
          v85 = (char *)(*(_QWORD *)(v2 + 64) + v82);
          v5 = v100;
          if ( v83 <= v84 )
          {
            v84 = v83;
          }
        }
        v86 = v3;
        if ( v84 <= v3 )
        {
          v86 = v84;
        }
        v3 -= v86;
        *(_DWORD *)(v2 + 80) -= v86;
        v103 = v3;
        do
        {
          v87 = *v85++;
          *v5++ = v87;
          --v86;
        }
        while ( v86 );
        v10 = v101;
        v6 = (_DWORD *)(v2 + 116);
        v100 = v5;
        if ( !*(_DWORD *)(v2 + 80) )
        {
          *(_DWORD *)(v2 + 8) = 16200;
          v6 = (_DWORD *)(v2 + 116);
        }
      }
    }
    v88 = v14 - 16206;
    if ( v88 )
    {
      v92 = v88 - 2;
      if ( !v92 )
      {
        goto LABEL_224;
      }
      v93 = v92 - 1;
      if ( !v93 )
      {
        v91 = -3;
        goto LABEL_231;
      }
      if ( v93 == 1 )
      {
        return 4294967292LL;
      }
      return 4294967294LL;
    }
    if ( !*(_DWORD *)(v2 + 16) )
    {
      goto LABEL_223;
    }
    while ( v12 < 0x20 )
    {
      if ( !v7 )
      {
        goto LABEL_230;
      }
      --v7;
      v11 += *v9++ << v12;
      v12 += 8;
    }
    v89 = v10 - v3;
    *(_DWORD *)(a1 + 28) += v89;
    *(_DWORD *)(v2 + 36) += v89;
    if ( (*(_DWORD *)(v2 + 16) & 4) != 0 && v89 )
    {
      v90 = adler32_z(*(_DWORD *)(v2 + 32), (const __m128i *)&v5[-v89], v89);
      v3 = v103;
      v6 = (_DWORD *)(v2 + 116);
      v5 = v100;
      v8 = (_DWORD *)(v2 + 1360);
      *(_DWORD *)(v2 + 32) = v90;
      *(_DWORD *)(a1 + 76) = v90;
    }
    v10 = v3;
    v101 = v3;
    if ( (*(_DWORD *)(v2 + 16) & 4) == 0 || _byteswap_ulong(v11) == *(_DWORD *)(v2 + 32) )
    {
      break;
    }
    v26 = "incorrect data check";
LABEL_220:
    *(_QWORD *)(a1 + 32) = v26;
    *(_DWORD *)(v2 + 8) = 16209;
  }
  v11 = 0;
  v12 = 0;
LABEL_223:
  *(_DWORD *)(v2 + 8) = 16208;
LABEL_224:
  v91 = 1;
LABEL_231:
  *(_QWORD *)(a1 + 16) = v100;
  *(_DWORD *)(a1 + 24) = v103;
  *(_QWORD *)a1 = v9;
  *(_DWORD *)(a1 + 8) = v7;
  *(_DWORD *)(v2 + 76) = v12;
  *(_DWORD *)(v2 + 72) = v11;
  if ( (*(_DWORD *)(v2 + 52) || v101 != *(_DWORD *)(a1 + 24) && *(int *)(v2 + 8) <= 16205)
    && (unsigned int)updatewindow(a1, *(_QWORD *)(a1 + 16), v101 - *(_DWORD *)(a1 + 24)) )
  {
    *(_DWORD *)(v2 + 8) = 16210;
    return 4294967292LL;
  }
  v94 = v101 - *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 28) += v94;
  *(_DWORD *)(a1 + 12) += v99 - *(_DWORD *)(a1 + 8);
  *(_DWORD *)(v2 + 36) += v94;
  if ( (*(_DWORD *)(v2 + 16) & 4) != 0 && v94 )
  {
    v95 = adler32_z(*(_DWORD *)(v2 + 32), (const __m128i *)(*(_QWORD *)(a1 + 16) - v94), v94);
    *(_DWORD *)(v2 + 32) = v95;
    *(_DWORD *)(a1 + 76) = v95;
  }
  v96 = *(_DWORD *)(v2 + 8);
  v97 = 128;
  if ( v96 != 16191 )
  {
    v97 = 0;
  }
  if ( v96 == 16199 || (v98 = 0, v96 == 16194) )
  {
    v98 = 256;
  }
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(v2 + 76) + ((*(_DWORD *)(v2 + 12) != 0 ? 0x40 : 0) | v97 | v98);
  if ( !v91 )
  {
    return (unsigned int)-5;
  }
  return v91;
}
