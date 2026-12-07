/*
 * XREFs of RaUnitAsyncError
 * Callers:
 *     RaidUnitCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zquuujqx_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidFreezeUnitQueue
 *     RaidLogRequestComplete
 *     RaidReleaseNvmeIceKeyResources
 *     RaidUnitProcessBusyRequest
 *     StorUnmapSenseInfo
 *     WPP_SF_qdq
 *     WPP_SF_qqD
 *     WPP_SF_qqDDD
 */

char __fastcall RaUnitAsyncError(__int64 a1, __int64 a2)
{
  _BYTE *v3; // r15
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // r9
  char *v7; // rbp
  __int64 v8; // r13
  __int64 v9; // r14
  unsigned int v10; // r10d
  int v11; // r12d
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // eax
  _DWORD *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  _MDL *v20; // rcx
  __int64 v21; // rax
  unsigned __int64 v22; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  __int64 v25; // rbx
  bool v26; // zf
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // al
  __int64 v30; // rax
  int v31; // ebx
  bool v32; // bl
  _MDL *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  void (__fastcall *v36)(__int64, _QWORD, bool); // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  void (__fastcall *v40)(__int64, __int64, _QWORD); // rax
  int v41; // eax
  unsigned __int8 *v42; // rax
  ULONG_PTR v43; // r9
  __int64 v44; // r8
  __int64 v45; // rcx
  ULONG_PTR v46; // r8
  __int64 v47; // r8
  unsigned int v48; // r11d
  unsigned int v49; // r9d
  __int64 v50; // rcx
  unsigned __int64 v51; // r8
  __int64 v52; // rbx
  int v53; // ecx
  int v54; // ecx
  __int64 v55; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v57; // rbx
  unsigned int v58; // r9d
  unsigned int v59; // r8d
  __int64 v60; // rcx
  unsigned __int64 v61; // rax
  __int64 v62; // rdx
  LARGE_INTEGER v63; // rax
  LARGE_INTEGER v64; // rdx
  LARGE_INTEGER v65; // rcx
  unsigned __int64 v66; // r8
  unsigned __int64 v67; // r10
  unsigned __int64 v68; // r9
  unsigned int v69; // eax
  unsigned int v70; // ecx
  __int64 v71; // rax
  ULONG_PTR v72; // r8
  _DWORD *v73; // rax
  __int64 v74; // r8
  unsigned __int8 v75; // r9
  unsigned __int8 v76; // bl
  unsigned __int8 v77; // r12
  unsigned __int8 v78; // bp
  _BYTE *v79; // rdx
  int v80; // eax
  __int64 v81; // rax
  __int64 v82; // rdi
  __int64 v83; // rsi
  ULONG_PTR v84; // rdi
  __int64 v85; // rbp
  ULONG_PTR v86; // rbx
  unsigned __int64 v87; // r13
  unsigned __int64 v88; // r12
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v90; // rcx
  int v91; // r8d
  char v92; // al
  __int64 v93; // rcx
  __int64 v94; // rdx
  _QWORD *v95; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r9
  __int64 v99; // rax
  __int64 v100; // rax
  unsigned int v101; // r11d
  __int64 v102; // rcx
  unsigned __int64 v103; // rax
  int v104; // ecx
  unsigned __int64 v105; // rcx
  __int64 v106; // rax
  char v107; // al
  char v108; // r11
  unsigned __int8 *v109; // rbp
  unsigned int v110; // eax
  unsigned __int64 v111; // rcx
  char *i; // rax
  __int64 v113; // rcx
  int v114; // ecx
  int v115; // r8d
  char v116; // al
  __int64 v117; // rcx
  __int64 v118; // rdx
  _QWORD *v119; // rax
  ULONG_PTR v120; // rcx
  __int64 v121; // r9
  _QWORD *v122; // rax
  ULONG_PTR v123; // rcx
  __int64 v124; // r9
  _QWORD *v125; // rax
  char v126; // cl
  int v127; // eax
  __int64 v128; // rax
  unsigned int v129; // r10d
  unsigned int v130; // r8d
  __int64 v131; // rdx
  char v132; // di
  unsigned __int8 v133; // r8
  char v134; // r9
  char v135; // bl
  char v136; // r11
  bool v137; // si
  unsigned __int8 *v138; // r10
  unsigned int v139; // r12d
  char *v140; // r11
  __int64 v141; // rax
  __int64 v142; // rcx
  unsigned __int64 v143; // r9
  __int64 v144; // rbx
  int v145; // ecx
  int v146; // ecx
  char *v147; // r9
  __int64 v148; // rax
  __int64 v149; // rcx
  unsigned __int64 v150; // rbx
  __int64 v151; // r11
  int v152; // ecx
  int v153; // ecx
  char v154; // al
  __int64 v155; // rax
  __int64 v156; // rcx
  unsigned __int64 v157; // r9
  __int64 v158; // rdx
  __int64 v159; // rcx
  unsigned __int64 v160; // rbp
  __int64 v161; // r13
  int v162; // ecx
  int v163; // ecx
  unsigned __int64 v164; // rcx
  char v165; // al
  char v166; // r10
  char *v167; // r11
  unsigned int v168; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E8h]
  __int64 v170; // [rsp+28h] [rbp-E0h]
  __int64 v171; // [rsp+30h] [rbp-D8h]
  __int64 v172; // [rsp+38h] [rbp-D0h]
  __int64 v173; // [rsp+40h] [rbp-C8h]
  __int64 v174; // [rsp+48h] [rbp-C0h]
  char v175; // [rsp+60h] [rbp-A8h]
  int v177; // [rsp+70h] [rbp-98h]
  int v178; // [rsp+70h] [rbp-98h]
  unsigned int v179; // [rsp+74h] [rbp-94h]
  unsigned int v180; // [rsp+74h] [rbp-94h]
  unsigned int v181; // [rsp+74h] [rbp-94h]
  unsigned int v182; // [rsp+74h] [rbp-94h]
  unsigned int v183; // [rsp+78h] [rbp-90h]
  __int64 v184; // [rsp+80h] [rbp-88h]
  const wchar_t *v185; // [rsp+80h] [rbp-88h]
  __int64 v186; // [rsp+80h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  GUID Guid; // [rsp+A0h] [rbp-68h] BYREF
  GUID v189; // [rsp+B0h] [rbp-58h] BYREF

  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = a1;
  *(_QWORD *)&v189.Data1 = 0LL;
  v7 = 0LL;
  v8 = *(_QWORD *)(a2 + 168);
  v9 = *(_QWORD *)(a2 + 160);
  *(_QWORD *)&Guid.Data1 = v8;
  if ( *(_BYTE *)(v8 + 2) != 40 )
  {
    v10 = *(_DWORD *)(v8 + 16);
    v7 = (char *)(v8 + 4);
    v4 = *(_BYTE *)(v8 + 4);
    v11 = *(_DWORD *)(v8 + 12);
    v183 = v10;
    goto LABEL_3;
  }
  v5 = v8;
  v10 = *(_DWORD *)(v8 + 60);
  v11 = *(_DWORD *)(v8 + 24);
  *(_QWORD *)&v189.Data1 = v8;
  v183 = v10;
  if ( *(_DWORD *)(v8 + 20) )
  {
    goto LABEL_3;
  }
  v48 = *(_DWORD *)(v8 + 56);
  v49 = 0;
  if ( !v48 )
  {
    v6 = a1;
    goto LABEL_3;
  }
  while ( 1 )
  {
    v50 = *(unsigned int *)(v8 + 4LL * v49 + 120);
    if ( (unsigned int)v50 < 0x80 )
    {
      goto LABEL_240;
    }
    v51 = *(unsigned int *)(v8 + 16);
    if ( (unsigned int)v50 > (unsigned int)v51 )
    {
      goto LABEL_240;
    }
    v52 = (unsigned int)v50;
    v53 = *(_DWORD *)(v50 + v8) - 64;
    if ( v53 )
    {
      break;
    }
    if ( v52 + 40 <= v51 )
    {
      goto LABEL_277;
    }
LABEL_240:
    if ( ++v49 >= v48 )
    {
      goto LABEL_278;
    }
  }
  v54 = v53 - 1;
  if ( !v54 )
  {
    if ( v52 + 56 <= v51 )
    {
      goto LABEL_277;
    }
    goto LABEL_240;
  }
  if ( v54 != 1 || v52 + 40 > v51 )
  {
    goto LABEL_240;
  }
LABEL_277:
  v7 = (char *)(v52 + v8 + 8);
  v4 = *v7;
LABEL_278:
  v6 = a1;
LABEL_3:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x39u,
      (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
      v6,
      v8,
      *(_BYTE *)(v8 + 3) & 0x3F);
    v5 = *(_QWORD *)&v189.Data1;
    v10 = v183;
    v6 = a1;
  }
  v12 = *(_BYTE *)(v8 + 3) & 0x3F;
  if ( v12 == 5 || ((v4 - 8) & 0xDF) == 0 || v12 == 37 )
  {
    v13 = *(_QWORD *)(a2 + 160);
    if ( v13 && v6 && (*(_BYTE *)(v6 + 136) & 2) != 0 )
    {
      v42 = *(unsigned __int8 **)(v13 + 184);
      v43 = *v42;
      if ( (_BYTE)v43 == 15 )
      {
        v44 = *((_QWORD *)v42 + 1);
        if ( v44 )
        {
          v126 = *(_BYTE *)(v44 + 2);
          v175 = v126;
          if ( v126 == 40 )
          {
            v127 = *(_DWORD *)(v44 + 20);
          }
          else
          {
            v127 = *(unsigned __int8 *)(v44 + 2);
          }
          if ( v127 )
          {
            goto LABEL_325;
          }
          if ( v126 == 40 )
          {
            v140 = 0LL;
            if ( !*(_DWORD *)(v44 + 20) )
            {
              v141 = 0LL;
              v177 = 0;
              v181 = *(_DWORD *)(v44 + 56);
              if ( v181 )
              {
                do
                {
                  v142 = *(unsigned int *)(v44 + 4 * v141 + 120);
                  if ( (unsigned int)v142 >= 0x80 )
                  {
                    v143 = *(unsigned int *)(v44 + 16);
                    if ( (unsigned int)v142 < (unsigned int)v143 )
                    {
                      v144 = (unsigned int)v142;
                      v145 = *(_DWORD *)(v142 + v44);
                      if ( v145 == 64 )
                      {
                        if ( v144 + 40 <= v143 )
                        {
LABEL_294:
                          v126 = v175;
                          if ( *(_BYTE *)(v144 + v44 + 10) )
                          {
                            v140 = (char *)(v144 + v44 + 24);
                          }
                          goto LABEL_299;
                        }
                      }
                      else
                      {
                        v146 = v145 - 65;
                        if ( v146 )
                        {
                          if ( v146 == 1 && v144 + 40 <= v143 )
                          {
                            v126 = v175;
                            if ( *(_DWORD *)(v144 + v44 + 12) )
                            {
                              v140 = (char *)(v144 + v44 + 32);
                            }
                            goto LABEL_299;
                          }
                        }
                        else if ( v144 + 56 <= v143 )
                        {
                          goto LABEL_294;
                        }
                      }
                    }
                  }
                  v141 = (unsigned int)(v177 + 1);
                  v177 = v141;
                }
                while ( (unsigned int)v141 < v181 );
              }
              v126 = v175;
            }
LABEL_299:
            v147 = v140;
            if ( !*(_DWORD *)(v44 + 20) )
            {
              v148 = 0LL;
              v178 = 0;
              v182 = *(_DWORD *)(v44 + 56);
              if ( v182 )
              {
                do
                {
                  v149 = *(unsigned int *)(v44 + 4 * v148 + 120);
                  if ( (unsigned int)v149 >= 0x80 )
                  {
                    v150 = *(unsigned int *)(v44 + 16);
                    if ( (unsigned int)v149 < (unsigned int)v150 )
                    {
                      v151 = (unsigned int)v149;
                      v152 = *(_DWORD *)(v149 + v44);
                      if ( v152 == 64 )
                      {
                        if ( v151 + 40 <= v150 )
                        {
                          break;
                        }
                      }
                      else
                      {
                        v153 = v152 - 65;
                        if ( v153 )
                        {
                          if ( v153 == 1 && v151 + 40 <= v150 )
                          {
                            break;
                          }
                        }
                        else if ( v151 + 56 <= v150 )
                        {
                          break;
                        }
                      }
                    }
                  }
                  v148 = (unsigned int)(v178 + 1);
                  v178 = v148;
                }
                while ( (unsigned int)v148 < v182 );
              }
              v126 = v175;
            }
          }
          else
          {
            v147 = (char *)(v44 + 72);
          }
          if ( v147 && ((v154 = *v147, *v147 == 10) || v154 == 42 || v154 == -86 || v154 == -118) )
          {
            v6 = a1;
            if ( *(_DWORD *)(a1 + 932) )
            {
              v155 = 24LL;
              if ( v126 != 40 )
              {
                v155 = 12LL;
              }
              if ( (*(_DWORD *)(v155 + v44) & 0x1000) != 0 && *(_QWORD *)(a1 + 3440) )
              {
                goto LABEL_142;
              }
            }
          }
          else
          {
LABEL_325:
            v6 = a1;
          }
        }
        else
        {
          v45 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
          v46 = *(_QWORD *)(v45 + 48);
          v185 = (const wchar_t *)v46;
          if ( v46 )
          {
            v69 = *(unsigned __int16 *)(v45 + 40);
            if ( (_WORD)v69 )
            {
              v70 = v69 >> 1;
              while ( v70 )
              {
                v71 = v70 - 1;
                v26 = *(_WORD *)(v46 + 2 * v71) == 92;
                v72 = v46 + 2 * v71;
                --v70;
                if ( v26 )
                {
                  if ( v72 )
                  {
                    v46 = v72 + 2;
                    v185 = (const wchar_t *)v46;
                  }
                  else
                  {
                    v46 = (ULONG_PTR)v185;
                  }
                  break;
                }
                v46 = (ULONG_PTR)v185;
              }
            }
          }
          if ( MiniportBugActionPolicy == 1 )
          {
            if ( (byte_1401784B4 & 0x10) != 0 )
            {
              v47 = *(_QWORD *)(a2 + 224);
              McTemplateK0zquuujqx_EtwWriteTransfer(
                *(_QWORD *)(a2 + 168),
                *(_DWORD *)(v47 + 104) >> 8,
                (const GUID *)(a2 + 728),
                v185,
                *(_DWORD *)(*(_QWORD *)(v47 + 24) + 56LL),
                *(_DWORD *)(v47 + 104),
                BYTE1(*(_DWORD *)(v47 + 104)),
                BYTE2(*(_DWORD *)(v47 + 104)),
                v47 + 2104,
                15,
                *(_QWORD *)(a2 + 168));
              v5 = *(_QWORD *)&v189.Data1;
              v10 = v183;
            }
          }
          else if ( MiniportBugActionPolicy == 2 )
          {
            KeBugCheckEx(0xF0u, 7uLL, v46, v43, *(_QWORD *)(a2 + 168));
          }
          v6 = a1;
          ++*(_DWORD *)(a1 + 3484);
        }
      }
      else
      {
        v6 = a1;
      }
    }
    if ( (*(_BYTE *)(v8 + 3) & 0x3F) == 5 || ((v4 - 8) & 0xDF) == 0 )
    {
      ++*(_DWORD *)(v6 + 2280);
    }
    v184 = *(_QWORD *)(v9 + 184);
    v14 = *(_QWORD *)(v184 + 24);
    if ( *(_BYTE *)(v6 + 3368) && (g_QosFlags & 1) == 0
      || (v15 = *(_DWORD *)(v6 + 1928), (unsigned int)v14 >= v15) && v15 && (*(_BYTE *)(v8 + 3) & 0x3F) != 0x25 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        v170 = v8;
        WPP_SF_qdq(WPP_GLOBAL_Control->Logger, 0x3Bu, (__int64)&WPP_GLOBAL_Control);
        v5 = *(_QWORD *)&v189.Data1;
        v10 = v183;
        v6 = a1;
      }
      *(_BYTE *)(v8 + 3) = 4;
      if ( v4 == 8 )
      {
        *v7 = 40;
      }
      goto LABEL_142;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qdq(WPP_GLOBAL_Control->Logger, 0x3Au, (__int64)&WPP_GLOBAL_Control);
      v6 = a1;
    }
    *(_QWORD *)(v184 + 24) = v14 + 1;
    RaidUnitProcessBusyRequest(v6, a2, (__int64)v7);
    return 0;
  }
LABEL_142:
  if ( v5 )
  {
    v106 = *(_QWORD *)(v6 + 24);
    if ( *(_DWORD *)v106 == 1094997074 && (*(_BYTE *)(v106 + 111) & 4) != 0 )
    {
      *(_DWORD *)(v5 + 44) = 0;
    }
  }
  if ( (v11 & 0x100) == 0 && !*(_BYTE *)(v6 + 756) )
  {
    RaidFreezeUnitQueue(v6);
    *(_BYTE *)(v8 + 3) |= 0x40u;
    v10 = v183;
  }
  v74 = *(_QWORD *)(a2 + 168);
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0LL;
  if ( *(_BYTE *)(v74 + 2) != 40 )
  {
    v79 = *(_BYTE **)(v74 + 32);
    v75 = *(_BYTE *)(v74 + 11);
    goto LABEL_146;
  }
  if ( !*(_DWORD *)(v74 + 20) )
  {
    v101 = 0;
    v179 = *(_DWORD *)(v74 + 56);
    if ( v179 )
    {
      while ( 2 )
      {
        v102 = *(unsigned int *)(v74 + 4LL * v101 + 120);
        if ( (unsigned int)v102 >= 0x80 )
        {
          v103 = *(unsigned int *)(v74 + 16);
          if ( (unsigned int)v102 < (unsigned int)v103 )
          {
            v186 = *(unsigned int *)(v74 + 4LL * v101 + 120);
            v104 = *(_DWORD *)(v102 + v74);
            if ( v104 == 64 )
            {
              v105 = v186 + 40;
LABEL_180:
              if ( v105 <= v103 )
              {
                v79 = *(_BYTE **)(v186 + v74 + 16);
                v75 = *(_BYTE *)(v186 + v74 + 9);
                break;
              }
            }
            else
            {
              v114 = v104 - 65;
              if ( !v114 )
              {
                v105 = v186 + 56;
                goto LABEL_180;
              }
              if ( v114 == 1 && v186 + 40 <= v103 )
              {
                v79 = *(_BYTE **)(v186 + v74 + 24);
                v75 = *(_BYTE *)(v186 + v74 + 9);
                break;
              }
            }
          }
        }
        if ( ++v101 >= v179 )
        {
          break;
        }
        continue;
      }
    }
  }
LABEL_146:
  if ( *(char *)(v74 + 3) < 0 && v79 && v75 )
  {
    v107 = *v79 & 0x7F;
    if ( v107 == 114 || v107 == 115 )
    {
      v108 = 0;
      if ( v79 + 8 <= &v79[v75] )
      {
        v77 = v79[2];
        v76 = v79[1] & 0xF;
        v78 = v79[3];
        goto LABEL_197;
      }
    }
    else
    {
      v108 = 0;
      if ( v79 + 8 <= &v79[v75] )
      {
        v109 = v79 + 13;
        v76 = v79[2] & 0xF;
        v110 = v75;
        if ( (unsigned int)(unsigned __int8)v79[7] + 8 <= v75 )
        {
          v110 = (unsigned __int8)v79[7] + 8;
        }
        v111 = (unsigned __int64)&v79[v110];
        if ( (unsigned __int64)v109 <= v111 )
        {
          v77 = v79[12];
        }
        if ( (unsigned __int64)(v79 + 14) > v111 )
        {
          v78 = 0;
        }
        else
        {
          v78 = *v109;
        }
LABEL_197:
        v108 = 1;
      }
    }
    if ( v108 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        LODWORD(v172) = v78;
        LODWORD(v171) = v77;
        LODWORD(v170) = v76;
        WPP_SF_qqDDD(WPP_GLOBAL_Control->Logger, v76, v74, a1, v74, v170, v171, v172);
        v10 = v183;
      }
      for ( i = (char *)&unk_140156001; *(_QWORD *)(i + 7); i += 16 )
      {
        if ( *(i - 1) == v76 && *i == v77 && i[1] == v78 )
        {
          (*(void (__fastcall **)(__int64, __int64))(i + 7))(a1, a2);
          v10 = v183;
          break;
        }
      }
    }
  }
  if ( (*(_BYTE *)(v8 + 3) & 0x3F) != 5 && ((v4 - 8) & 0xDF) != 0 )
  {
    if ( (*(_BYTE *)(v8 + 3) & 0x3F) == 6 )
    {
LABEL_236:
      v80 = -1073741808;
    }
    else
    {
      switch ( *(_BYTE *)(v8 + 3) & 0x3F )
      {
        case 1:
          v80 = 0;
          break;
        case 5:
          v80 = -2147483631;
          break;
        case 8:
        case 0x11:
        case 0x20:
        case 0x21:
          v80 = -1073741632;
          break;
        case 9:
        case 0xB:
          v80 = -1073741643;
          break;
        case 0xA:
          v80 = -1073741667;
          break;
        case 0x12:
          v80 = -2147483643;
          break;
        case 0x15:
        case 0x22:
          goto LABEL_236;
        case 0x16:
        case 0x27:
          v80 = -1073741823;
          break;
        case 0x17:
          v80 = -1073741790;
          break;
        case 0x18:
          v80 = -1073740682;
          break;
        case 0x25:
          v80 = -1073741300;
          break;
        case 0x26:
          v80 = -1073741670;
          break;
        case 0x28:
          v80 = -1073741811;
          break;
        case 0x38:
          v80 = -1073740534;
          break;
        default:
          v80 = -1073741435;
          break;
      }
    }
  }
  else
  {
    v80 = -1073741661;
  }
  *(_DWORD *)(v9 + 48) = v80;
  v81 = v10;
  if ( (*(_BYTE *)(v8 + 3) & 0x3F) != 0x12 )
  {
    v81 = 0LL;
  }
  *(_QWORD *)(v9 + 56) = v81;
  v82 = 96LL;
  v83 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL);
  if ( *(_BYTE *)(v83 + 2) != 40 )
  {
    v82 = 48LL;
  }
  v84 = *(_QWORD *)(v82 + v83);
  v85 = *(_QWORD *)(v84 + 224);
  if ( (*(_BYTE *)(v84 + 16) & 2) == 0 )
  {
    goto LABEL_169;
  }
  v86 = v84 + 48;
  v87 = *(_QWORD *)(v85 + 560) + ((unsigned __int64)*(unsigned int *)(v84 + 84) << 6);
  *(_QWORD *)&v189.Data1 = *(_QWORD *)(v85 + 560);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v88 = v87 + 64;
  CurrentIrql = KeGetCurrentIrql();
  v90 = (KSPIN_LOCK *)(v87 + 104);
  if ( CurrentIrql != 2 )
  {
    KeAcquireInStackQueuedSpinLock(v90, &LockHandle);
    v115 = **(_DWORD **)&v189.Data1;
    v116 = *(_BYTE *)(v84 + 16);
    if ( (v116 & 2) != 0 )
    {
      *(_BYTE *)(v84 + 16) = v116 & 0xFD;
      v117 = *(_QWORD *)v86;
      v118 = *(_QWORD *)v88;
      if ( *(_QWORD *)(*(_QWORD *)v86 + 8LL) != v86 )
      {
        goto LABEL_227;
      }
      v119 = *(_QWORD **)(v84 + 56);
      if ( *v119 != v86 )
      {
        goto LABEL_227;
      }
      *v119 = v117;
      *(_QWORD *)(v117 + 8) = v119;
      if ( (*(_DWORD *)(v84 + 96) & 1) != 0 )
      {
        v123 = v84 + 64;
        if ( *(_QWORD *)(v87 + 96) == v84 + 64 )
        {
          *(_QWORD *)(v87 + 96) = *(_QWORD *)v123;
        }
        v124 = *(_QWORD *)v123;
        if ( *(_QWORD *)(*(_QWORD *)v123 + 8LL) != v123 )
        {
          goto LABEL_227;
        }
        v125 = *(_QWORD **)(v84 + 72);
        if ( *v125 != v123 )
        {
          goto LABEL_227;
        }
        *v125 = v124;
        *(_QWORD *)(v124 + 8) = v125;
        *(_DWORD *)(v84 + 96) &= ~1u;
      }
      if ( (v115 & 4) == 0 && v118 == v86 )
      {
        if ( *(_QWORD *)v88 == v88 )
        {
          *(_DWORD *)(v87 + 112) = -1;
        }
        else
        {
          *(_DWORD *)(v87 + 112) = *(_DWORD *)(*(_QWORD *)v88 + 32LL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_165;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v90, &LockHandle);
  v91 = **(_DWORD **)&v189.Data1;
  v92 = *(_BYTE *)(v84 + 16);
  if ( (v92 & 2) == 0 )
  {
    goto LABEL_164;
  }
  *(_BYTE *)(v84 + 16) = v92 & 0xFD;
  v93 = *(_QWORD *)v86;
  v94 = *(_QWORD *)v88;
  if ( *(_QWORD *)(*(_QWORD *)v86 + 8LL) != v86 )
  {
    goto LABEL_227;
  }
  v95 = *(_QWORD **)(v84 + 56);
  if ( *v95 != v86 )
  {
    goto LABEL_227;
  }
  *v95 = v93;
  *(_QWORD *)(v93 + 8) = v95;
  if ( (*(_DWORD *)(v84 + 96) & 1) == 0 )
  {
    goto LABEL_160;
  }
  v120 = v84 + 64;
  if ( *(_QWORD *)(v87 + 96) == v84 + 64 )
  {
    *(_QWORD *)(v87 + 96) = *(_QWORD *)v120;
  }
  v121 = *(_QWORD *)v120;
  if ( *(_QWORD *)(*(_QWORD *)v120 + 8LL) != v120 || (v122 = *(_QWORD **)(v84 + 72), *v122 != v120) )
  {
LABEL_227:
    __fastfail(3u);
  }
  *v122 = v121;
  *(_QWORD *)(v121 + 8) = v122;
  *(_DWORD *)(v84 + 96) &= ~1u;
LABEL_160:
  if ( (v91 & 4) == 0 && v94 == v86 )
  {
    if ( *(_QWORD *)v88 == v88 )
    {
      *(_DWORD *)(v87 + 112) = -1;
    }
    else
    {
      *(_DWORD *)(v87 + 112) = *(_DWORD *)(*(_QWORD *)v88 + 32LL);
    }
  }
LABEL_164:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_165:
  if ( StorEtwLoggingEnabled )
  {
    v189 = 0LL;
    IoGetActivityIdIrp((PIRP)v9, &v189);
    if ( byte_1401784B2 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v97, v96, &v189, v98, 4);
    }
  }
  v8 = *(_QWORD *)&Guid.Data1;
LABEL_169:
  StorUnmapSenseInfo(v84, *(void **)(*(_QWORD *)(v85 + 24) + 8LL));
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v113 = *(_QWORD *)(v85 + 24);
    if ( !*(_QWORD *)(v113 + 5688) )
    {
      goto LABEL_18;
    }
    if ( (*(_BYTE *)(v113 + 112) & 0x10) == 0 )
    {
      RaidAdapterReleaseCryptoKeyResources(v113, v84);
      goto LABEL_18;
    }
    goto LABEL_347;
  }
  v99 = *(_QWORD *)(v85 + 3608);
  if ( v99 && *(_QWORD *)(v99 + 112) )
  {
LABEL_347:
    RaidReleaseNvmeIceKeyResources(v85, v84);
    goto LABEL_18;
  }
  v100 = *(_QWORD *)(v85 + 24);
  if ( *(_QWORD *)(v100 + 5680) )
  {
    v17 = *(_DWORD **)(v84 + 792);
    if ( *v17 == 1 && v17[1] == 24 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(unsigned int)v17[2] << 6)
                                                      + *(_QWORD *)(v100 + 5704)
                                                      + 40));
      v128 = *(_QWORD *)(v84 + 792);
      *(_OWORD *)v128 = 0LL;
      *(_QWORD *)(v128 + 16) = 0LL;
    }
  }
LABEL_18:
  if ( *(_BYTE *)(v83 + 2) == 40 )
  {
    if ( (*(_BYTE *)(v84 + 16) & 0x40) != 0 )
    {
      v55 = *(_QWORD *)(v84 + 752);
      *(_QWORD *)&Guid.Data1 = 1LL;
      if ( v83 && v55 )
      {
        if ( UseQPCTime )
        {
          PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)&Guid);
        }
        else
        {
          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v57 = PerformanceCounter;
        *(_BYTE *)(v55 + 3) = *(_BYTE *)(v83 + 3);
        *(_DWORD *)(v55 + 12) = *(_DWORD *)(v83 + 24);
        if ( (*(_DWORD *)(v83 + 24) & 0x40) != 0 )
        {
          *(_DWORD *)(v55 + 16) = *(_DWORD *)(v83 + 60);
        }
        if ( *(_BYTE *)(v83 + 3) == 48 )
        {
          *(_DWORD *)(v55 + 64) = *(_DWORD *)(v83 + 44);
        }
        if ( !*(_DWORD *)(v83 + 20) )
        {
          v58 = *(_DWORD *)(v83 + 56);
          v59 = 0;
          if ( v58 )
          {
            while ( 1 )
            {
              v60 = *(unsigned int *)(v83 + 4LL * v59 + 120);
              if ( (unsigned int)v60 >= 0x80 )
              {
                v61 = *(unsigned int *)(v83 + 16);
                if ( (unsigned int)v60 <= (unsigned int)v61 )
                {
                  v62 = v60 + v83;
                  if ( *(_DWORD *)(v60 + v83) == 64 && v60 + 40 <= v61 )
                  {
                    break;
                  }
                }
              }
              if ( ++v59 >= v58 )
              {
                goto LABEL_98;
              }
            }
            *(_BYTE *)(v55 + 4) = *(_BYTE *)(v62 + 8);
            *(_QWORD *)(v55 + 32) = *(_QWORD *)(v62 + 16);
            *(_BYTE *)(v55 + 11) = *(_BYTE *)(v62 + 9);
          }
          else
          {
LABEL_98:
            *(_BYTE *)(v55 + 3) = 48;
            *(_DWORD *)(v55 + 64) = -1073741811;
          }
        }
        if ( UseQPCTime )
        {
          v63 = KeQueryPerformanceCounter(0LL);
        }
        else
        {
          v63.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        if ( v63.QuadPart > 0 && v63.QuadPart < v57.QuadPart )
        {
          v66 = v63.QuadPart - v57.QuadPart - 1;
        }
        else
        {
          v66 = v63.QuadPart - v57.QuadPart;
        }
        if ( UseQPCTime )
        {
          v65 = *(LARGE_INTEGER *)&Guid.Data1;
          LOBYTE(v67) = 0;
          if ( *(_QWORD *)&Guid.Data1 && v66 )
          {
            v68 = 1000 * (v66 % *(_QWORD *)&Guid.Data1);
            v66 = v68 / *(_QWORD *)&Guid.Data1 + 1000 * (v66 / *(_QWORD *)&Guid.Data1);
            v64.QuadPart = 10000 * (v68 % *(_QWORD *)&Guid.Data1) % *(_QWORD *)&Guid.Data1;
            v67 = 10000 * (v68 % *(_QWORD *)&Guid.Data1) / *(_QWORD *)&Guid.Data1 + 10000 * v66;
          }
        }
        else
        {
          LOBYTE(v67) = v66;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
        {
          McTemplateK0zx_EtwWriteTransfer(
            v65.QuadPart,
            v64.QuadPart,
            v66,
            L"Translate STORAGE_REQUEST_BLOCK result",
            v67);
        }
      }
      *(_QWORD *)(*(_QWORD *)(v84 + 752) + 48LL) = *(_QWORD *)(v84 + 176);
      *(_QWORD *)(*(_QWORD *)(v84 + 752) + 24LL) = *(_QWORD *)(v84 + 184);
      *(_QWORD *)(*(_QWORD *)(v84 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v84 + 752) + 40LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL) = *(_QWORD *)(v84 + 752);
      *(_BYTE *)(v84 + 16) &= ~0x40u;
      *(_QWORD *)(v84 + 752) = 0LL;
    }
    else
    {
      *(_QWORD *)(v83 + 96) = 0LL;
      *(_QWORD *)(v83 + 64) = *(_QWORD *)(v84 + 184);
      *(_QWORD *)(v83 + 104) = 0LL;
      if ( *(_QWORD *)(v84 + 192) )
      {
        if ( (*(_BYTE *)(v83 + 24) & 0xC0) == 0xC0 )
        {
          v129 = *(_DWORD *)(v83 + 56);
          v130 = 0;
          if ( v129 )
          {
            while ( 1 )
            {
              v156 = *(unsigned int *)(v83 + 4LL * v130 + 120);
              if ( (unsigned int)v156 >= 0x80 )
              {
                v157 = *(unsigned int *)(v83 + 16);
                if ( (unsigned int)v156 <= (unsigned int)v157 )
                {
                  v158 = v156 + v83;
                  if ( *(_DWORD *)(v156 + v83) == 1 && v156 + 24 <= v157 )
                  {
                    break;
                  }
                }
              }
              if ( ++v130 >= v129 )
              {
                goto LABEL_60;
              }
            }
            if ( v158 )
            {
              *(_QWORD *)(v158 + 16) = *(_QWORD *)(v84 + 192);
            }
          }
        }
      }
LABEL_60:
      v41 = *(_DWORD *)(v83 + 24);
      if ( (v41 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v83 + 24) = v41 & 0xFDFFFFFF;
      }
    }
  }
  else
  {
    *(_QWORD *)(v83 + 48) = *(_QWORD *)(v84 + 176);
    *(_QWORD *)(v83 + 24) = *(_QWORD *)(v84 + 184);
    v18 = *(_DWORD *)(v83 + 12);
    *(_QWORD *)(v83 + 56) = 0LL;
    *(_QWORD *)(v83 + 40) = 0LL;
    if ( (v18 & 0x2000000) != 0 )
    {
      *(_DWORD *)(v83 + 12) = v18 & 0xFDFFFFFF;
    }
  }
  if ( *(_QWORD *)(v84 + 112) )
  {
    v30 = *(_QWORD *)(v84 + 168);
    if ( *(_BYTE *)(v30 + 2) == 40 )
    {
      v31 = *(_DWORD *)(v30 + 24) >> 6;
    }
    else
    {
      LOBYTE(v31) = *(_BYTE *)(v30 + 12) >> 6;
    }
    v32 = (v31 & 1) == 0;
    if ( RaidVerifierEnabled )
    {
      v33 = *(_MDL **)(v84 + 120);
      if ( v33 )
      {
        MmProtectMdlSystemAddress(v33, 4u);
        MmUnlockPages(*(PMDL *)(v84 + 120));
        IoFreeMdl(*(PMDL *)(v84 + 120));
        *(_QWORD *)(v84 + 120) = 0LL;
      }
    }
    if ( *(_QWORD *)(v84 + 216) != -896LL )
    {
      v34 = *(_QWORD *)(*(_QWORD *)(v84 + 216) + 896LL);
      if ( v34 )
      {
        v35 = *(_QWORD *)(v34 + 8);
        if ( v35 )
        {
          v36 = *(void (__fastcall **)(__int64, _QWORD, bool))(v35 + 96);
          if ( v36 )
          {
            v36(v34, *(_QWORD *)(v84 + 112), v32);
          }
        }
      }
    }
    v37 = *(_QWORD *)(v84 + 152);
    *(_QWORD *)(v84 + 112) = 0LL;
    *(_QWORD *)(v84 + 144) = 0LL;
    if ( v37 )
    {
      if ( *(_QWORD *)(v84 + 216) != -896LL )
      {
        v38 = *(_QWORD *)(*(_QWORD *)(v84 + 216) + 896LL);
        if ( v38 )
        {
          v39 = *(_QWORD *)(v38 + 8);
          if ( v39 )
          {
            v40 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v39 + 96);
            if ( v40 )
            {
              v40(v38, v37, 0LL);
            }
          }
        }
      }
      *(_QWORD *)(v84 + 152) = 0LL;
    }
  }
  v19 = *(_QWORD *)(v84 + 104);
  if ( v19 && (*(_BYTE *)(v84 + 16) & 1) != 0 )
  {
    if ( (*(_BYTE *)(v19 + 10) & 2) != 0 )
    {
      MmUnlockPages((PMDL)v19);
    }
    IoFreeMdl(*(PMDL *)(v84 + 104));
    *(_BYTE *)(v84 + 16) &= ~1u;
    *(_QWORD *)(v84 + 104) = 0LL;
  }
  v20 = *(_MDL **)(v84 + 136);
  if ( v20 )
  {
    MmUnlockPages(v20);
    IoFreeMdl(*(PMDL *)(v84 + 136));
    *(_QWORD *)(v84 + 136) = 0LL;
  }
  v21 = 24LL;
  if ( *(_BYTE *)(v83 + 2) != 40 )
  {
    v21 = 12LL;
  }
  if ( (*(_DWORD *)(v21 + v83) & 0x4000) == 0 )
  {
    v22 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v23 = *(_DWORD *)(v22 + *(_QWORD *)(v85 + 40));
    while ( (v23 & 1) == 0 )
    {
      v24 = v23;
      v23 = _InterlockedCompareExchange((volatile signed __int32 *)(v22 + *(_QWORD *)(v85 + 40)), v23 - 2, v23);
      if ( v24 == v23 )
      {
        goto LABEL_32;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v85 + 520), 0, 0);
    }
  }
LABEL_32:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v25 = a1;
    if ( WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v170) = *(_DWORD *)(v9 + 48);
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
        a1,
        v9,
        v170);
    }
  }
  else
  {
    v25 = a1;
  }
  if ( (qword_140177448 & 0x10) != 0 )
  {
    RaidLogRequestComplete(*(_QWORD *)(v25 + 24), v9, v8);
  }
  v26 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v9 + 141) = -84;
  if ( v26 )
  {
    goto LABEL_40;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v9, &Guid);
  v28 = *(_QWORD *)(v9 + 184);
  v29 = *(_BYTE *)v28;
  if ( *(_BYTE *)v28 != 15 )
  {
    if ( v29 == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        LODWORD(BugCheckParameter4) = *(_DWORD *)(v9 + 48);
        McTemplateK0pd_EtwWriteTransfer(v28, &EventNonReadWriteRequestComplete, &Guid, v9, BugCheckParameter4);
      }
    }
    else if ( v29 == 27 )
    {
      if ( *(_BYTE *)(v28 + 1) != 7 || *(_DWORD *)(v28 + 8) )
      {
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          LODWORD(BugCheckParameter4) = *(_DWORD *)(v9 + 48);
          McTemplateK0pd_EtwWriteTransfer(v28, &EventPnpRequestComplete, &Guid, v9, BugCheckParameter4);
        }
      }
      else if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v73 = *(_DWORD **)(v9 + 56);
        if ( v73 )
        {
          LODWORD(v3) = *v73;
        }
        LODWORD(v170) = *(_DWORD *)(v9 + 48);
        LODWORD(BugCheckParameter4) = (_DWORD)v3;
        McTemplateK0pqd_EtwWriteTransfer(v28, v27, &Guid, v9, BugCheckParameter4, v170);
      }
    }
    goto LABEL_40;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_40;
  }
  v131 = *(_QWORD *)(v28 + 8);
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v135 = 0;
  v136 = 0;
  v137 = 0;
  if ( *(_BYTE *)(v131 + 2) == 40 )
  {
    v138 = 0LL;
    if ( *(_DWORD *)(v131 + 20) )
    {
      goto LABEL_40;
    }
    v139 = 0;
    v180 = *(_DWORD *)(v131 + 56);
    if ( !v180 )
    {
      goto LABEL_40;
    }
    while ( 1 )
    {
      v159 = *(unsigned int *)(v131 + 4LL * v139 + 120);
      if ( (unsigned int)v159 >= 0x80 )
      {
        v160 = *(unsigned int *)(v131 + 16);
        if ( (unsigned int)v159 < (unsigned int)v160 )
        {
          v161 = (unsigned int)v159;
          v162 = *(_DWORD *)(v131 + v159);
          if ( v162 == 64 )
          {
            if ( v161 + 40 <= v160 )
            {
              if ( !*(_BYTE *)(v131 + v161 + 10) )
              {
                goto LABEL_369;
              }
LABEL_368:
              v138 = (unsigned __int8 *)(v161 + v131 + 24);
LABEL_369:
              v3 = *(_BYTE **)(v131 + v161 + 16);
              goto LABEL_370;
            }
          }
          else
          {
            v163 = v162 - 65;
            if ( v163 )
            {
              if ( v163 == 1 && v161 + 40 <= v160 )
              {
                if ( *(_DWORD *)(v131 + v161 + 12) )
                {
                  v138 = (unsigned __int8 *)(v161 + v131 + 32);
                }
                v3 = *(_BYTE **)(v131 + v161 + 24);
LABEL_370:
                v132 = *(_BYTE *)(v131 + v161 + 8);
                v133 = *(_BYTE *)(v131 + v161 + 9);
LABEL_371:
                if ( v138 )
                {
                  v164 = *v138;
                  goto LABEL_379;
                }
                goto LABEL_40;
              }
            }
            else if ( v161 + 56 <= v160 )
            {
              if ( *(_BYTE *)(v131 + v161 + 10) )
              {
                goto LABEL_368;
              }
              goto LABEL_369;
            }
          }
        }
      }
      if ( ++v139 >= v180 )
      {
        goto LABEL_371;
      }
    }
  }
  v164 = *(unsigned __int8 *)(v131 + 72);
  v3 = *(_BYTE **)(v131 + 32);
  v133 = *(_BYTE *)(v131 + 11);
  v132 = *(_BYTE *)(v131 + 4);
  if ( *(_BYTE *)(v131 + 2) )
  {
    goto LABEL_40;
  }
LABEL_379:
  LOBYTE(v164) = v164 - 8;
  if ( (v164 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v131 + 3) != 1 && v3 && v133 )
    {
      v165 = *v3 & 0x7F;
      if ( v165 == 114 || v165 == 115 )
      {
        v164 = (unsigned __int64)&v3[v133];
        v166 = 0;
        if ( (unsigned __int64)(v3 + 8) <= v164 )
        {
          v135 = v3[2];
          v134 = v3[1] & 0xF;
          v136 = v3[3];
          goto LABEL_395;
        }
      }
      else
      {
        v164 = (unsigned __int64)&v3[v133];
        v166 = 0;
        if ( (unsigned __int64)(v3 + 8) <= v164 )
        {
          v167 = v3 + 13;
          v134 = v3[2] & 0xF;
          v168 = v133;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v133 )
          {
            v168 = (unsigned __int8)v3[7] + 8;
          }
          v164 = (unsigned __int64)&v3[v168];
          if ( (unsigned __int64)v167 <= v164 )
          {
            v135 = v3[12];
          }
          if ( (unsigned __int64)(v3 + 14) > v164 )
          {
            v136 = 0;
          }
          else
          {
            v136 = *v167;
          }
LABEL_395:
          v166 = 1;
        }
      }
      v137 = v166 != 0;
    }
    if ( byte_1401784B1 < 0 )
    {
      if ( !v137 )
      {
        v136 = 0;
        v135 = 0;
        v134 = 0;
      }
      LOBYTE(v174) = v136;
      LOBYTE(v173) = v135;
      LOBYTE(v172) = v134;
      LOBYTE(v171) = v132;
      LOBYTE(v170) = *(_BYTE *)(v131 + 3);
      LODWORD(BugCheckParameter4) = *(_DWORD *)(v9 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v164, v131, &Guid, v9, BugCheckParameter4, v170, v171, v172, v173, v174, v9);
    }
  }
LABEL_40:
  IofCompleteRequest((PIRP)v9, 0);
  return 1;
}
