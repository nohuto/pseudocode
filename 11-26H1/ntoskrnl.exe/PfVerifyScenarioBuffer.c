/*
 * XREFs of PfVerifyScenarioBuffer
 * Callers:
 *     PfSnGetPrefetchInstructions
 * Callees:
 *     __security_check_cookie
 *     PfVerifyScenarioId
 *     StringCbLengthW
 *     StringCchPrintfW
 */

char __fastcall PfVerifyScenarioBuffer(unsigned __int64 a1, unsigned int a2, int *a3)
{
  unsigned int v4; // r14d
  __int64 v5; // rbp
  unsigned int v6; // r10d
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  int v20; // r13d
  unsigned int v21; // r10d
  unsigned int v22; // eax
  int v23; // ebp
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // rax
  unsigned int v28; // r11d
  int v29; // r9d
  unsigned int v30; // ebp
  int v31; // eax
  int v32; // r15d
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  int v35; // ebx
  char result; // al
  unsigned int v37; // r15d
  unsigned int v38; // r14d
  unsigned int v39; // edx
  unsigned int *v40; // rbp
  unsigned int i; // r8d
  unsigned __int64 v42; // rsi
  __int64 v43; // rdx
  char *v44; // rcx
  char *v45; // rdx
  int v46; // eax
  int v47; // ecx
  _DWORD *v48; // rcx
  __int64 v49; // r8
  char *v50; // rdx
  unsigned int v51; // edx
  unsigned int v52; // r9d
  int v53; // r10d
  __int64 j; // r11
  int v55; // eax
  unsigned int v56; // ecx
  int v57; // edx
  __int64 k; // r8
  unsigned __int16 *v59; // rax
  unsigned int m; // r8d
  __int64 v61; // r9
  char *v62; // r10
  __int64 v63; // r10
  int v64; // edx
  int v65; // ecx
  size_t v66; // rdx
  __int64 v67; // r8
  __int64 v68; // [rsp+20h] [rbp-E8h]
  __int64 v69; // [rsp+28h] [rbp-E0h]
  int v70; // [rsp+30h] [rbp-D8h]
  int v71; // [rsp+34h] [rbp-D4h]
  int v72; // [rsp+38h] [rbp-D0h]
  unsigned int v73; // [rsp+3Ch] [rbp-CCh]
  _DWORD *v74; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v75; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v76; // [rsp+60h] [rbp-A8h]
  wchar_t pszDest[40]; // [rsp+70h] [rbp-98h] BYREF

  if ( a2 < 0x128 )
  {
    v35 = 10;
  }
  else if ( (a1 & 7) != 0 )
  {
    v35 = 15;
  }
  else if ( *(_DWORD *)a1 == 31 && *(_DWORD *)(a1 + 4) == 1094927187 )
  {
    if ( a2 > 0x10000000 )
    {
      v35 = 25;
    }
    else if ( a2 == *(_DWORD *)(a1 + 12) )
    {
      if ( *(_DWORD *)(a1 + 80) > 1u )
      {
        v35 = 27;
      }
      else
      {
        v4 = *(_DWORD *)(a1 + 88);
        if ( v4 > 0x4000
          || *(_DWORD *)(a1 + 112) > 0x4000u
          || (v5 = *(unsigned int *)(a1 + 96), (unsigned int)v5 > 0x100000)
          || (v6 = *(_DWORD *)(a1 + 104), v6 > 0x400000) )
        {
          v35 = 30;
        }
        else if ( v4 && (_DWORD)v5 && v6 )
        {
          if ( (unsigned int)(*(_DWORD *)(a1 + 204) - 1) > 7 )
          {
            v35 = 35;
          }
          else if ( PfVerifyScenarioId(a1 + 16) )
          {
            v10 = a1 + *(unsigned int *)(a1 + 84);
            if ( (v10 & 3) != 0 )
            {
              v35 = 38;
            }
            else if ( v10 < a1 || (v11 = a1 + v7, v10 >= a1 + v7) )
            {
              v35 = 40;
            }
            else
            {
              v12 = v10 + 32LL * v4 - 1;
              if ( v12 >= v11 || v12 < a1 )
              {
                v35 = 45;
              }
              else
              {
                v13 = a1 + *(unsigned int *)(a1 + 92);
                if ( (v13 & 3) != 0 )
                {
                  v35 = 47;
                }
                else if ( v13 >= v11 || v13 < a1 )
                {
                  v35 = 50;
                }
                else
                {
                  v14 = v13 + 8 * v5 - 1;
                  if ( v14 >= v11 || v14 < a1 )
                  {
                    v35 = 55;
                  }
                  else
                  {
                    v15 = a1 + *(unsigned int *)(a1 + 100);
                    v75 = v15;
                    if ( (v15 & 1) != 0 )
                    {
                      v35 = 57;
                    }
                    else if ( v15 >= v11 || v15 < a1 )
                    {
                      v35 = 60;
                    }
                    else
                    {
                      v16 = v15 + v8 - 1;
                      if ( v16 >= v11 || v16 < a1 )
                      {
                        v35 = 70;
                      }
                      else
                      {
                        v17 = a1 + *(unsigned int *)(a1 + 108);
                        v76 = v17;
                        if ( (v17 & 7) != 0 )
                        {
                          v35 = 72;
                        }
                        else if ( v17 >= v11 || v17 < a1 )
                        {
                          v35 = 73;
                        }
                        else
                        {
                          v18 = v17 + *(unsigned int *)(a1 + 116) - 1LL;
                          if ( v18 >= v11 || v18 < a1 )
                          {
                            v35 = 74;
                          }
                          else
                          {
                            v19 = v17 + 96 * v9 - 1;
                            if ( v19 >= v11 || v19 < a1 )
                            {
                              v35 = 75;
                            }
                            else if ( *(_DWORD *)(a1 + 124) > 7u )
                            {
                              v35 = 76;
                            }
                            else
                            {
                              v20 = 0;
                              v71 = v5;
                              v21 = v5;
                              v22 = 0;
                              v23 = 0;
                              while ( 2 )
                              {
                                v73 = v22;
                                v72 = v23;
                                if ( v22 >= v4 )
                                {
                                  if ( v21 )
                                  {
                                    v35 = 190;
                                  }
                                  else
                                  {
                                    v37 = 0;
                                    v38 = 0;
LABEL_77:
                                    v39 = *(_DWORD *)(a1 + 112);
                                    if ( v38 >= v39 )
                                    {
                                      if ( v37 == *(_DWORD *)(a1 + 120) )
                                      {
                                        if ( v37 > 0x80000 )
                                        {
                                          v35 = 340;
                                        }
                                        else
                                        {
                                          v66 = *(unsigned int *)(a1 + 216);
                                          v67 = *(unsigned int *)(a1 + 212);
                                          if ( ((_DWORD)v67 == 0) == ((_DWORD)v66 == 0) )
                                          {
                                            if ( !(_DWORD)v67
                                              || StringCbLengthW((STRSAFE_PCNZWCH)(a1 + v67), v66, 0LL) >= 0 )
                                            {
                                              v35 = 0;
                                              result = 1;
                                              goto LABEL_67;
                                            }
                                            v35 = 360;
                                          }
                                          else
                                          {
                                            v35 = 350;
                                          }
                                        }
                                      }
                                      else
                                      {
                                        v35 = 330;
                                      }
                                    }
                                    else
                                    {
                                      v40 = (unsigned int *)(v76 + 96LL * v38++);
                                      for ( i = v38; i < v39; ++i )
                                      {
                                        v63 = 96LL * i;
                                        if ( *(_QWORD *)(v63 + v76 + 8) == *((_QWORD *)v40 + 1)
                                          && *(_DWORD *)(v63 + v76 + 16) == v40[4] )
                                        {
                                          v35 = 192;
                                          goto LABEL_66;
                                        }
                                      }
                                      v42 = v76 + *v40;
                                      if ( (v42 & 1) != 0 )
                                      {
                                        v35 = 195;
                                      }
                                      else if ( v42 < a1 || v42 >= v11 )
                                      {
                                        v35 = 200;
                                      }
                                      else
                                      {
                                        v43 = 2LL * v40[1];
                                        v44 = (char *)(v42 + (v43 | 1));
                                        if ( (unsigned __int64)v44 < a1 || (unsigned __int64)v44 >= v11 )
                                        {
                                          v35 = 210;
                                        }
                                        else if ( *(_WORD *)(v43 + v42) )
                                        {
                                          v35 = 220;
                                        }
                                        else
                                        {
                                          LODWORD(v69) = v40[4];
                                          LODWORD(v68) = v40[2];
                                          StringCchPrintfW(
                                            pszDest,
                                            0x23uLL,
                                            L"\\VOLUME{%08lx%08lx-%08lx}",
                                            v40[3],
                                            v68,
                                            v69);
                                          v45 = (char *)pszDest - v42;
                                          do
                                          {
                                            v46 = *(unsigned __int16 *)&v45[v42];
                                            v47 = *(unsigned __int16 *)v42 - v46;
                                            if ( v47 )
                                            {
                                              break;
                                            }
                                            v42 += 2LL;
                                          }
                                          while ( v46 );
                                          if ( v47 )
                                          {
                                            v35 = 222;
                                          }
                                          else
                                          {
                                            v48 = (_DWORD *)(v76 + v40[5]);
                                            if ( ((unsigned __int8)v48 & 7) != 0 )
                                            {
                                              v35 = 225;
                                            }
                                            else if ( (unsigned __int64)v48 < a1 || (unsigned __int64)v48 >= v11 )
                                            {
                                              v35 = 230;
                                            }
                                            else
                                            {
                                              v49 = v40[6];
                                              if ( (unsigned int)v49 < 0x18 )
                                              {
                                                v35 = 240;
                                              }
                                              else
                                              {
                                                v50 = (char *)v48 + v49 - 1;
                                                if ( (unsigned __int64)v50 < a1 || (unsigned __int64)v50 >= v11 )
                                                {
                                                  v35 = 245;
                                                }
                                                else if ( *v48 == 3 )
                                                {
                                                  v51 = v48[1];
                                                  if ( v51 > 0x84000 )
                                                  {
                                                    v35 = 260;
                                                  }
                                                  else
                                                  {
                                                    v52 = *(_DWORD *)(a1 + 124);
                                                    v53 = 0;
                                                    for ( j = 0LL; (unsigned int)j < v52; v53 += v65 )
                                                    {
                                                      v65 = v40[j + 9] + v40[j + 16];
                                                      j = (unsigned int)(j + 1);
                                                    }
                                                    if ( v53 == v51 )
                                                    {
                                                      v55 = 24;
                                                      if ( v51 )
                                                      {
                                                        v55 = 8 * v51 + 16;
                                                      }
                                                      if ( v55 == (_DWORD)v49 )
                                                      {
                                                        v56 = v40[8];
                                                        if ( v56 > 0x80000 )
                                                        {
                                                          v35 = 280;
                                                        }
                                                        else
                                                        {
                                                          v57 = 0;
                                                          for ( k = 0LL; (unsigned int)k < v52; k = (unsigned int)(k + 1) )
                                                          {
                                                            v57 += v40[k + 16];
                                                          }
                                                          if ( v57 == v56 )
                                                          {
                                                            v59 = (unsigned __int16 *)(v76 + v40[7]);
                                                            if ( ((unsigned __int8)v59 & 1) != 0 )
                                                            {
                                                              v35 = 283;
                                                            }
                                                            else
                                                            {
                                                              for ( m = 0; ; ++m )
                                                              {
                                                                if ( m >= v56 )
                                                                {
                                                                  v37 += v57;
                                                                  goto LABEL_77;
                                                                }
                                                                if ( (unsigned __int64)v59 >= v11
                                                                  || (unsigned __int64)v59 < a1 )
                                                                {
                                                                  v35 = 285;
                                                                  goto LABEL_66;
                                                                }
                                                                if ( (unsigned __int64)v59 + 3 < a1
                                                                  || (unsigned __int64)v59 + 3 >= v11 )
                                                                {
                                                                  break;
                                                                }
                                                                v61 = *v59;
                                                                if ( (unsigned __int16)v61 >= 0x400u )
                                                                {
                                                                  v35 = 300;
                                                                  goto LABEL_66;
                                                                }
                                                                v62 = (char *)&v59[v61 + 1] + 1;
                                                                if ( (unsigned __int64)v62 < a1
                                                                  || (unsigned __int64)v62 >= v11 )
                                                                {
                                                                  v35 = 310;
                                                                  goto LABEL_66;
                                                                }
                                                                if ( v59[v61 + 1] )
                                                                {
                                                                  v35 = 320;
                                                                  goto LABEL_66;
                                                                }
                                                                v59 += v61 + 2;
                                                              }
                                                              v35 = 290;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v35 = 281;
                                                          }
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v35 = 270;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v35 = 265;
                                                    }
                                                  }
                                                }
                                                else
                                                {
                                                  v35 = 250;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  v24 = 32LL * v22;
                                  v25 = *(unsigned int *)(v10 + v24 + 12) + v15;
                                  if ( (v25 & 1) != 0 )
                                  {
                                    v35 = 77;
                                  }
                                  else if ( v25 >= v11 || v25 < a1 )
                                  {
                                    v35 = 80;
                                  }
                                  else
                                  {
                                    v26 = *(unsigned int *)(v10 + v24 + 16);
                                    if ( (_DWORD)v26 )
                                    {
                                      if ( (unsigned int)v26 > 0x400 )
                                      {
                                        v35 = 100;
                                      }
                                      else
                                      {
                                        v27 = v25 + (unsigned int)(2 * v26 + 2) - 1LL;
                                        if ( v27 >= v11 || v27 < a1 )
                                        {
                                          v35 = 110;
                                        }
                                        else if ( *(_WORD *)(v25 + 2 * v26) )
                                        {
                                          v35 = 120;
                                        }
                                        else
                                        {
                                          v28 = *(_DWORD *)(v10 + v24 + 4);
                                          if ( v28 > 0x8000 )
                                          {
                                            v35 = 140;
                                          }
                                          else if ( v28 > v21 )
                                          {
                                            v35 = 150;
                                          }
                                          else
                                          {
                                            v29 = *(_DWORD *)(v10 + v24);
                                            if ( v29 == -1 && v28 )
                                            {
                                              v35 = 152;
                                            }
                                            else
                                            {
                                              if ( v29 == v23 || v29 == -1 )
                                              {
                                                v30 = *(_DWORD *)(v10 + v24 + 20);
                                                if ( (v30 & 1) != 0 )
                                                {
                                                  v74 = (_DWORD *)(v10 + (v24 | 8));
                                                }
                                                else
                                                {
                                                  if ( (v30 & 0x7FFE) == 0 )
                                                  {
                                                    v35 = 155;
                                                    break;
                                                  }
                                                  v74 = (_DWORD *)(v24 + v10 + 8);
                                                  if ( !*v74 )
                                                  {
                                                    v35 = 157;
                                                    break;
                                                  }
                                                }
                                                v31 = *(_DWORD *)(v10 + v24);
                                                v70 = 0;
                                                v32 = 0;
                                                while ( v31 < (int)(v28 + v29) )
                                                {
                                                  if ( v31 < 0 || (unsigned int)v31 >= *(_DWORD *)(a1 + 96) )
                                                  {
                                                    v35 = 160;
                                                    goto LABEL_66;
                                                  }
                                                  if ( v31 != v29
                                                    && *(_DWORD *)(v13 + 8LL * v31) <= *(_DWORD *)(v13 + 8LL * v31 - 8) )
                                                  {
                                                    v35 = 165;
                                                    goto LABEL_66;
                                                  }
                                                  v33 = *(_DWORD *)(v13 + 8LL * v31 + 4);
                                                  v34 = (v33 >> 4) & 7;
                                                  if ( (v33 & 1) == 0 && v34 > *(_DWORD *)(a1 + 124) )
                                                  {
                                                    v35 = 167;
                                                    goto LABEL_66;
                                                  }
                                                  if ( (v33 & 0xE) == 0 )
                                                  {
                                                    v35 = 173;
                                                    goto LABEL_66;
                                                  }
                                                  if ( (*(_DWORD *)(v13 + 8LL * v31 + 4) & 1) != 0 )
                                                  {
                                                    if ( (v33 & 8) != 0 )
                                                    {
                                                      v35 = 175;
                                                      goto LABEL_66;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    ++v70;
                                                    v64 = 1 << v34;
                                                    if ( (v33 & 4) != 0 )
                                                    {
                                                      v20 |= v64;
                                                    }
                                                    if ( (v33 & 2) != 0 )
                                                    {
                                                      v32 |= v64;
                                                    }
                                                  }
                                                  ++v31;
                                                }
                                                if ( v70 == *v74 )
                                                {
                                                  if ( (v30 & 1) != 0
                                                    || v20 == (unsigned __int8)v30 >> 1 && v32 == ((v30 >> 8) & 0x7F) )
                                                  {
                                                    v21 = v71 - v28;
                                                    v23 = v28 + v72;
                                                    v15 = v75;
                                                    v22 = v73 + 1;
                                                    v4 = *(_DWORD *)(a1 + 88);
                                                    v20 = 0;
                                                    v71 -= v28;
                                                    continue;
                                                  }
                                                  v35 = 187;
                                                }
                                                else
                                                {
                                                  v35 = 185;
                                                }
                                                break;
                                              }
                                              v35 = 153;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v35 = 90;
                                    }
                                  }
                                }
                                break;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else
          {
            v35 = 37;
          }
        }
        else
        {
          v35 = 33;
        }
      }
    }
    else
    {
      v35 = 26;
    }
  }
  else
  {
    v35 = 20;
  }
LABEL_66:
  result = 0;
LABEL_67:
  *a3 = v35;
  return result;
}
