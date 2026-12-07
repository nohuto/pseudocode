/*
 * XREFs of NvmeProcessPendingIoInCompletionDpc
 * Callers:
 *     NvmeCompletionDpcRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMeSGLBufferContext
 *     GetNVMePrpListBufferEntry
 *     GetNVMeSGLBufferContext
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceProcessRequest
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorCheckDpcWatchdogTimerExpire
 */

bool __fastcall NvmeProcessPendingIoInCompletionDpc(__int64 a1, _SLIST_HEADER *a2, __int64 a3, unsigned __int16 *a4)
{
  __int64 v4; // rsi
  _SLIST_HEADER *v5; // r15
  ULONG CurrentProcessorNumber; // eax
  __int64 v7; // rcx
  _DWORD *v8; // r12
  unsigned int v9; // r13d
  int v10; // r8d
  unsigned int v11; // edx
  __int64 v12; // rdi
  unsigned int v13; // eax
  __int64 v14; // rbx
  KIRQL v15; // r14
  __int64 v16; // r9
  signed __int32 v17; // r8d
  __int64 v18; // rsi
  unsigned int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // edi
  int v27; // r15d
  char v28; // r10
  PVOID v29; // rbx
  __int64 v30; // r14
  __int64 v31; // rdi
  int v32; // ecx
  unsigned __int16 *v33; // r11
  char v34; // r9
  __int64 v35; // r13
  __int64 v36; // r10
  __int64 v37; // r8
  __int64 v38; // rbx
  unsigned int v39; // r12d
  _SLIST_HEADER *v40; // rdx
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rdi
  __int64 v44; // rbx
  __int64 v45; // rcx
  bool v46; // zf
  _SLIST_HEADER *v47; // r10
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // r15
  unsigned __int64 v52; // rdx
  unsigned int v53; // eax
  unsigned int v54; // edx
  char v55; // al
  unsigned int v56; // eax
  _SLIST_ENTRY *v57; // rax
  char v58; // al
  char v59; // cl
  int v60; // eax
  _SLIST_HEADER *v61; // rcx
  __int64 v62; // rax
  int v63; // ebx
  __int64 v64; // rdi
  __int64 v65; // r15
  KIRQL v66; // al
  unsigned __int16 *v67; // rbx
  unsigned __int64 Alignment; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  int v71; // eax
  __int64 v72; // r12
  unsigned __int8 v73; // di
  __int64 v74; // rbx
  KIRQL v75; // al
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rbx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rbx
  __int64 v82; // rcx
  unsigned __int64 v83; // r8
  unsigned __int64 v84; // r15
  unsigned __int64 v85; // rdx
  unsigned int v86; // r12d
  unsigned int v87; // edx
  char v88; // al
  __int64 v89; // r10
  unsigned int v90; // edx
  unsigned __int64 v91; // rax
  unsigned __int64 v92; // r9
  void *v93; // r9
  __int64 v94; // r8
  unsigned __int16 *v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r10
  int v98; // eax
  __int64 v99; // rax
  __int64 v100; // rax
  unsigned __int16 *v101; // rax
  unsigned int v102; // r14d
  _DWORD *v103; // rcx
  __int64 v104; // rax
  __int64 v105; // r13
  unsigned int v106; // esi
  unsigned int v107; // edx
  __int64 v108; // rdi
  unsigned int v109; // eax
  __int64 v110; // rbx
  KIRQL v111; // r14
  __int64 v112; // r9
  signed __int32 v113; // r8d
  __int64 v114; // rsi
  unsigned int v115; // edx
  unsigned int v116; // r8d
  unsigned int v117; // edx
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rcx
  int v121; // eax
  char v122; // r10
  int v123; // r15d
  PVOID v124; // rbx
  __int64 v125; // r14
  __int64 v126; // rdi
  unsigned int v127; // ecx
  unsigned __int16 *v128; // r11
  __int64 v129; // r10
  __int64 v130; // r13
  __int64 v131; // r8
  __int64 v132; // r9
  __int64 v133; // rbx
  __int64 v134; // rdx
  unsigned int v135; // r12d
  int v136; // eax
  __int64 v137; // rax
  char v138; // di
  ULONG v139; // r12d
  __int64 v140; // rbx
  __int64 v141; // rcx
  unsigned __int64 v142; // rdi
  _SLIST_HEADER *v143; // r9
  unsigned __int64 v144; // rbx
  unsigned __int64 v145; // r8
  unsigned __int64 v146; // r15
  unsigned __int64 v147; // rdx
  __int64 v148; // r10
  unsigned int v149; // eax
  unsigned int v150; // edx
  char v151; // al
  unsigned int v152; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  __int64 v154; // rax
  __int64 v155; // rbx
  __int64 v156; // rcx
  char v157; // al
  char v158; // cl
  unsigned int v159; // eax
  _SLIST_HEADER *v160; // rcx
  __int64 v161; // rax
  int v162; // ebx
  __int64 v163; // rdi
  _SLIST_HEADER *v164; // r15
  KIRQL v165; // al
  __int64 v166; // rbx
  __int64 v167; // rdx
  int v168; // eax
  __int64 v169; // r12
  unsigned __int8 v170; // di
  __int64 v171; // rbx
  KIRQL v172; // al
  __int64 v173; // rcx
  __int64 v174; // rdx
  __int64 v175; // rbx
  __int64 v176; // rcx
  __int64 v177; // rax
  __int64 v178; // rbx
  unsigned __int64 v179; // r8
  unsigned __int64 v180; // r12
  unsigned __int64 v181; // rdx
  __int16 v182; // r11
  unsigned __int64 v183; // r8
  char v184; // al
  unsigned __int64 v185; // r10
  unsigned int v186; // eax
  PHYSICAL_ADDRESS *NewNVMePrpListBufferEntry; // r10
  PSLIST_ENTRY NVMePrpListBufferEntry; // rax
  __int64 v189; // r8
  __int64 v190; // r9
  unsigned int v191; // r15d
  unsigned __int16 *v192; // rcx
  __int64 v193; // r8
  __int64 v194; // r9
  int v195; // eax
  __int64 v196; // rax
  __int64 v197; // rbx
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v201; // [rsp+28h] [rbp-D8h]
  int v202; // [rsp+38h] [rbp-C8h]
  __int64 v203; // [rsp+38h] [rbp-C8h]
  int v204; // [rsp+48h] [rbp-B8h]
  int v205; // [rsp+48h] [rbp-B8h]
  char v206; // [rsp+60h] [rbp-A0h]
  char v207; // [rsp+61h] [rbp-9Fh]
  KIRQL v208; // [rsp+61h] [rbp-9Fh]
  bool v209; // [rsp+61h] [rbp-9Fh]
  KIRQL v210; // [rsp+61h] [rbp-9Fh]
  char v211; // [rsp+62h] [rbp-9Eh] BYREF
  bool v212; // [rsp+63h] [rbp-9Dh] BYREF
  ULONG v213; // [rsp+64h] [rbp-9Ch]
  char v214; // [rsp+68h] [rbp-98h]
  unsigned __int16 v215; // [rsp+6Ah] [rbp-96h]
  char v216; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v217; // [rsp+70h] [rbp-90h]
  unsigned int v218; // [rsp+74h] [rbp-8Ch]
  _SLIST_HEADER *v219; // [rsp+78h] [rbp-88h]
  __int64 v220; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v221; // [rsp+88h] [rbp-78h]
  __int64 v222; // [rsp+90h] [rbp-70h]
  unsigned int v223; // [rsp+98h] [rbp-68h]
  int v224; // [rsp+9Ch] [rbp-64h] BYREF
  int v225; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v226; // [rsp+A8h] [rbp-58h]
  int v227; // [rsp+B0h] [rbp-50h] BYREF
  _SLIST_HEADER *v228; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v229; // [rsp+C0h] [rbp-40h]
  __int64 v230; // [rsp+C8h] [rbp-38h]
  __int16 v231; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v232; // [rsp+D8h] [rbp-28h]
  __int64 v233; // [rsp+E0h] [rbp-20h]
  _DWORD *v234; // [rsp+E8h] [rbp-18h]
  PVOID OpaqueHandle; // [rsp+F0h] [rbp-10h] BYREF
  int v236; // [rsp+F8h] [rbp-8h] BYREF
  PVOID IoAttributionHandle; // [rsp+100h] [rbp+0h] BYREF
  __int64 v238; // [rsp+108h] [rbp+8h]
  __int64 v239; // [rsp+110h] [rbp+10h] BYREF
  __int64 v240; // [rsp+118h] [rbp+18h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+120h] [rbp+20h] BYREF

  v4 = a1;
  v232 = a1;
  v221 = a4;
  v217 = 0;
  v5 = a2;
  v219 = a2;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v7 = *(_QWORD *)(v4 + 1104);
  v213 = CurrentProcessorNumber;
  v206 = 0;
  v8 = *(_DWORD **)(8LL * CurrentProcessorNumber + v7);
  v222 = 8LL * CurrentProcessorNumber;
  OpaqueHandle = v8;
  v9 = v8[16];
  v10 = *(_DWORD *)(v4 + 656);
  v234 = g_CpuInfo;
  v223 = v9;
  v225 = v10;
  while ( 2 )
  {
    v11 = v9;
    while ( 1 )
    {
      v12 = *(_QWORD *)&v8[2 * v9 + 66];
      if ( v12 )
      {
        if ( **(_DWORD **)(v12 + 16) )
        {
          goto LABEL_358;
        }
        if ( *(_DWORD *)v12 || *(_DWORD *)(v12 + 48) != *(_DWORD *)(v12 + 52) )
        {
          break;
        }
      }
      if ( v10 == 1 )
      {
        goto LABEL_171;
      }
      v13 = v9 + 1;
      v9 = 0;
      if ( v13 < v8[1] )
      {
        v9 = v13;
      }
      if ( v11 == v9 )
      {
LABEL_171:
        v26 = v213;
        goto LABEL_172;
      }
      v223 = v9;
    }
    v14 = *(_DWORD *)(v4 + 136) & 2;
    IoAttributionHandle = 0LL;
    v15 = KfRaiseIrql(2u);
    do
    {
      v16 = *(unsigned int *)(v12 + 52);
      if ( (_DWORD)v16 == *(_DWORD *)(v12 + 48) )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)v12, 0, 1) == 1 )
        {
          v100 = *(_QWORD *)(v12 + 24);
          if ( *(_BYTE *)(*(_QWORD *)(v12 + 16) + 20LL) == 1 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v100 + 956));
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v100 + 16) + 952LL));
          }
        }
        KeLowerIrql(v15);
        v26 = v213;
LABEL_164:
        v10 = v225;
        if ( v225 != 1 )
        {
          goto LABEL_165;
        }
LABEL_172:
        v102 = v217;
        v103 = v234;
        v8[16] = v9;
        while ( 1 )
        {
          if ( v102 >= v103[3] )
          {
            goto LABEL_358;
          }
          if ( v102 == v26 )
          {
            goto LABEL_350;
          }
          v104 = *(_QWORD *)(v4 + 1104);
          v230 = 8LL * v102;
          v105 = *(_QWORD *)(v230 + v104);
          v238 = v105;
          v106 = *(_DWORD *)(v105 + 64);
          LODWORD(v229) = v106;
LABEL_176:
          v107 = v106;
          do
          {
            v108 = *(_QWORD *)(v105 + 8LL * v106 + 264);
            if ( v108 )
            {
              if ( **(_DWORD **)(v108 + 16) )
              {
                goto LABEL_358;
              }
              if ( *(_DWORD *)v108 || *(_DWORD *)(v108 + 48) != *(_DWORD *)(v108 + 52) )
              {
                OpaqueHandle = 0LL;
                v110 = *(_DWORD *)(v232 + 136) & 2;
                v111 = KfRaiseIrql(2u);
                while ( 1 )
                {
                  v112 = *(unsigned int *)(v108 + 52);
                  if ( (_DWORD)v112 == *(_DWORD *)(v108 + 48) )
                  {
                    break;
                  }
                  v113 = 0;
                  if ( (unsigned int)(v112 + 1) < *(_DWORD *)(*(_QWORD *)(v108 + 16) + 4LL) )
                  {
                    v113 = v112 + 1;
                  }
                  if ( (_DWORD)v112 == _InterlockedCompareExchange((volatile signed __int32 *)(v108 + 52), v113, v112) )
                  {
                    do
                    {
                      v114 = _InterlockedExchange64((volatile __int64 *)(8 * v112 + *(_QWORD *)(v108 + 56)), 0LL);
                    }
                    while ( !v114 );
                    if ( !*(_DWORD *)(*(_QWORD *)(v108 + 16) + 16LL)
                      && (*(_DWORD *)v108 == 2
                       || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v108 + 32) + 16LL * *(unsigned int *)(v108 + 8)))) )
                    {
                      if ( *(_DWORD *)(v108 + 48) == *(_DWORD *)(v108 + 52)
                        || ((v115 = *(_DWORD *)(v108 + 48), v116 = *(_DWORD *)(v108 + 52), v115 != v116)
                          ? (v115 <= v116
                           ? ((v118 = *(_QWORD *)(v108 + 24), *(_BYTE *)(*(_QWORD *)(v108 + 16) + 20LL))
                            ? (v119 = *(_QWORD *)(v118 + 1024))
                            : (v119 = *(_QWORD *)(v118 + 256)),
                              v117 = *(_DWORD *)(v119 + 4) - v116 + v115)
                           : (v117 = v115 - v116))
                          : (v117 = 0),
                            v117 <= *(_DWORD *)(*(_QWORD *)(v108 + 16) + 8LL)) )
                      {
                        if ( !_InterlockedCompareExchange(
                                (volatile signed __int32 *)(*(_QWORD *)(v108 + 16) + 16LL),
                                1,
                                0) )
                        {
                          v120 = *(_QWORD *)(v108 + 24);
                          if ( *(_BYTE *)(*(_QWORD *)(v108 + 16) + 20LL) )
                          {
                            IoQueueWorkItem(
                              *(PIO_WORKITEM *)(v120 + 1032),
                              NvmeControllerRefillShadowQueueRoutine,
                              DelayedWorkQueue,
                              *(PVOID *)(v108 + 24));
                          }
                          else
                          {
                            KeSetEvent((PRKEVENT)(v120 + 472), 0, 0);
                          }
                        }
                      }
                    }
                    KeLowerIrql(v111);
                    if ( v110 )
                    {
                      v102 = v217;
                      v121 = NvmeNamespaceProcessRequest(*(_QWORD *)(v108 + 24), v114, v217);
                      v122 = v206;
                      v123 = v121;
                      goto LABEL_243;
                    }
                    if ( IoGetIoAttributionHandle((PIRP)v114, &OpaqueHandle) >= 0 )
                    {
                      v124 = OpaqueHandle;
                      memset(&AttributionInformation, 0, sizeof(AttributionInformation));
                      AttributionInformation.Version = 1;
                      AttributionInformation.Flags.AllFlags = **(unsigned __int8 **)(v114 + 184) | 0x200;
                      AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
                      IoRecordIoAttribution(v124, &AttributionInformation);
                    }
                    v125 = *(_QWORD *)(v108 + 24);
                    v126 = *(_QWORD *)(v114 + 184);
                    v127 = 0;
                    v128 = v221;
                    v129 = (__int64)v5;
                    LOWORD(v224) = 0;
                    v130 = 0LL;
                    v131 = *(_QWORD *)(v125 + 16);
                    v132 = 0LL;
                    v240 = 0LL;
                    v227 = 0;
                    v212 = 0;
                    v133 = *(_QWORD *)(v126 + 8);
                    v134 = HIDWORD(*(_QWORD *)(v131 + 136));
                    LOBYTE(v134) = v134 & 1;
                    v206 = 0;
                    v211 = 0;
                    v228 = v5;
                    v123 = 0;
                    v222 = 0LL;
                    LOWORD(v223) = 0;
                    v135 = v133;
                    v226 = v221;
                    v214 = 0;
                    v218 = 0;
                    v233 = v134;
                    if ( v133 == 0x8765432100000003uLL )
                    {
                      v132 = *(_QWORD *)(v126 + 24);
                      v222 = v132;
                    }
                    else if ( v133 == 0xFEDCBA9000000000uLL )
                    {
                      v130 = *(_QWORD *)(v126 + 24);
                    }
                    v136 = *(_DWORD *)(v125 + 96);
                    if ( v136 == 5 || v136 == 6 )
                    {
                      v212 = 1;
                      v123 = -1073741810;
                      if ( v132 )
                      {
                        v139 = v217;
                        goto LABEL_326;
                      }
                    }
                    else
                    {
                      v137 = *(_QWORD *)(v131 + 128);
                      LOBYTE(v215) = *(_BYTE *)v126;
                      v209 = (_BYTE)v215 == 3;
                      LODWORD(v220) = *(_DWORD *)(v137 + 200);
                      if ( v222 )
                      {
                        v132 = v222;
                        v138 = v214;
                        v139 = v217;
LABEL_221:
                        v140 = v132;
                        while ( 2 )
                        {
                          if ( v140 )
                          {
LABEL_223:
                            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v140 + 104), 4, 3) != 3 )
                            {
                              if ( !(_BYTE)v134 )
                              {
                                if ( *(_DWORD *)(v140 + 104) == 1 )
                                {
                                  LOWORD(v127) = v127 + 1;
                                  v218 = v127;
                                }
LABEL_235:
                                v140 = *(_QWORD *)(v140 + 96);
                                if ( !(_WORD)v127 )
                                {
                                  continue;
                                }
                                if ( !v140 )
                                {
                                  v127 = 0;
                                  v218 = 0;
                                  goto LABEL_221;
                                }
                                goto LABEL_223;
                              }
                              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v140 + 104), 4, 1) != 1 )
                              {
                                goto LABEL_235;
                              }
                            }
                            v123 = NvmeSendSplitIo(v140, v139, v129, v128, &v212, &v240, &v227, (__int16 *)&v224, v138);
                            if ( v123 == 259 )
                            {
                              v226 = 0LL;
                              v128 = 0LL;
                              v228 = 0LL;
                              v206 = 1;
                              v141 = *(_QWORD *)(v125 + 16);
                              LOWORD(v223) = v223 + 1;
                              v129 = 0LL;
                              v214 = (unsigned __int16)v223 % (unsigned int)*(unsigned __int8 *)(v141 + 1730) == 0;
                              v138 = v214;
                            }
                            else
                            {
                              if ( v123 == -2147483631 )
                              {
                                _InterlockedCompareExchange((volatile signed __int32 *)(v140 + 104), 3, 4);
                                NvmeNamespaceQueueIo(v125, *(_IRP **)(v140 + 24), v139);
                                goto LABEL_241;
                              }
                              if ( !*(_WORD *)(v140 + 34) )
                              {
                                v212 = 1;
LABEL_239:
                                v132 = v222;
                                break;
                              }
                              if ( v212 )
                              {
                                goto LABEL_239;
                              }
                              v128 = v226;
                              v129 = (__int64)v228;
                            }
                            v132 = v222;
                            LOBYTE(v134) = v233;
                            v127 = v218;
                            goto LABEL_235;
                          }
                          break;
                        }
LABEL_326:
                        _interlockedbittestandreset((volatile signed __int32 *)(v132 + 108), 0);
LABEL_327:
                        v122 = v206;
LABEL_328:
                        if ( v123 != -2147483631 && v123 < 1 )
                        {
LABEL_284:
                          if ( v130 )
                          {
                            v169 = *(_QWORD *)(v130 + 24);
                            if ( v169 )
                            {
                              v170 = *(_BYTE *)(v130 + 126) & 1;
                              v171 = *(_QWORD *)(*(_QWORD *)(v125 + 16) + 128LL);
                              v172 = KfRaiseIrql(2u);
                              v173 = *(_QWORD *)(v171 + 1160);
                              LOBYTE(v215) = v172;
                              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(v173 + 8) + 96LL))(
                                v173,
                                v169,
                                v170 ^ 1u);
                              if ( (unsigned __int8)v215 < 2u )
                              {
                                KeLowerIrql(v215);
                              }
                            }
                            v174 = *(_QWORD *)(v130 + 88);
                            v175 = v230;
                            if ( v174 )
                            {
                              v176 = *(_QWORD *)(v125 + 16);
                              *(_QWORD *)(v174 + 88) = 0LL;
                              *(_DWORD *)(v174 + 108) = 0;
                              *(_DWORD *)(v174 + 104) = 0;
                              ExpInterlockedPushEntrySList(
                                *(PSLIST_HEADER *)(*(_QWORD *)(v176 + 888) + v175),
                                (PSLIST_ENTRY)v174);
                            }
                            FreeNVMeSGLBufferContext(*(_QWORD *)(v125 + 16), v130, 1);
                            *(_DWORD *)(v114 + 48) = v123;
                            IofCompleteRequest((PIRP)v114, 0);
                            v177 = *(_QWORD *)(v125 + 128);
                            if ( !*(_BYTE *)v177
                              && _InterlockedExchangeAdd(
                                   *(volatile signed __int32 **)(*(_QWORD *)(v177 + 24) + v175),
                                   0xFFFFFFFF) == 1 )
                            {
                              v178 = *(_QWORD *)(*(_QWORD *)(v125 + 16) + 128LL);
                              if ( NvmeNamespaceCheckAndAcquirePoFx(v125) )
                              {
                                PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v125 + 128) + 8LL), 0, 2u);
                                NvmeNamespaceReleasePoFx(v125);
                              }
                              v156 = *(_QWORD *)(v178 + 160);
                              if ( *(_BYTE *)v156 == 1 )
                              {
                                goto LABEL_295;
                              }
                            }
                            goto LABEL_296;
                          }
                          if ( v132 )
                          {
                            if ( v212 )
                            {
                              FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v125 + 16), v132);
                              FreeNVMeChainedIoSplitContext(*(_QWORD *)(v125 + 16), v139, v222, v114);
                              *(_DWORD *)(v114 + 48) = v123;
                              IofCompleteRequest((PIRP)v114, 0);
                              v196 = *(_QWORD *)(v125 + 128);
                              if ( !*(_BYTE *)v196
                                && _InterlockedExchangeAdd(
                                     *(volatile signed __int32 **)(*(_QWORD *)(v196 + 24) + v230),
                                     0xFFFFFFFF) == 1 )
                              {
                                v197 = *(_QWORD *)(*(_QWORD *)(v125 + 16) + 128LL);
                                if ( NvmeNamespaceCheckAndAcquirePoFx(v125) )
                                {
                                  PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v125 + 128) + 8LL), 0, 2u);
                                  NvmeNamespaceReleasePoFx(v125);
                                }
                                v198 = *(_QWORD *)(v197 + 160);
                                if ( *(_BYTE *)v198 == 1 )
                                {
                                  PoFxIdleComponent(**(POHANDLE **)(v198 + 8), 0, 2u);
                                }
                              }
LABEL_241:
                              v122 = v206;
                            }
                            goto LABEL_242;
                          }
LABEL_263:
                          *(_DWORD *)(v114 + 48) = v123;
                          IofCompleteRequest((PIRP)v114, 0);
                          v154 = *(_QWORD *)(v125 + 128);
                          if ( !*(_BYTE *)v154
                            && _InterlockedExchangeAdd(
                                 *(volatile signed __int32 **)(*(_QWORD *)(v154 + 24) + v230),
                                 0xFFFFFFFF) == 1 )
                          {
                            v155 = *(_QWORD *)(*(_QWORD *)(v125 + 16) + 128LL);
                            if ( NvmeNamespaceCheckAndAcquirePoFx(v125) )
                            {
                              PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v125 + 128) + 8LL), 0, 2u);
                              NvmeNamespaceReleasePoFx(v125);
                            }
                            v156 = *(_QWORD *)(v155 + 160);
                            if ( *(_BYTE *)v156 == 1 )
                            {
LABEL_295:
                              PoFxIdleComponent(**(POHANDLE **)(v156 + 8), 0, 2u);
                            }
                          }
LABEL_296:
                          v122 = v206;
                        }
LABEL_242:
                        v105 = v238;
                        v102 = v217;
LABEL_243:
                        if ( v123 != 259 )
                        {
                          v106 = (unsigned int)v229;
                          goto LABEL_344;
                        }
                        goto LABEL_357;
                      }
                      if ( !(_BYTE)v134 )
                      {
                        if ( v130 )
                        {
                          v142 = *(_QWORD *)(v130 + 96);
                          v143 = v219;
                          LODWORD(v133) = *(_DWORD *)(v130 + 116);
                          *(_QWORD *)(v130 + 72) = v219;
                          *(_QWORD *)(v130 + 64) = v128;
                          goto LABEL_280;
                        }
                        v144 = *(_QWORD *)(v126 + 24);
                        if ( !v135 )
                        {
                          v123 = 0;
                          goto LABEL_263;
                        }
                        v145 = *(unsigned int *)(v125 + 64);
                        if ( v135 % (unsigned int)v145
                          || (v146 = v144 / v145, v144 % v145)
                          || (v147 = *(_QWORD *)(v125 + 424), v218 = v135 / (unsigned int)v145, v146 >= v147)
                          || v147 - v146 < v135 / (unsigned int)v145 )
                        {
                          v123 = -1073741811;
                          goto LABEL_263;
                        }
                        v148 = *(_QWORD *)(v125 + 16);
                        v149 = v220;
                        v226 = (unsigned __int16 *)v148;
                        if ( v135 <= (unsigned int)v220 )
                        {
                          v150 = *(_DWORD *)(v125 + 420);
                          if ( !v150 )
                          {
LABEL_261:
                            NVMeSGLBufferContext = GetNVMeSGLBufferContext(v148, v217);
                            v130 = (__int64)NVMeSGLBufferContext;
                            if ( NVMeSGLBufferContext )
                            {
                              v46 = (_BYTE)v215 == 3;
                              *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v114;
                              v157 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
                              *(_QWORD *)(v130 + 96) = v144;
                              v158 = v157 & 0xFE | v46;
                              *(_QWORD *)(v130 + 32) = v125;
                              v159 = v218;
                              *(_BYTE *)(v130 + 126) = v158;
                              v160 = v219;
                              *(_DWORD *)(v130 + 112) = v159;
                              *(_QWORD *)(v130 + 64) = v221;
                              *(_QWORD *)(v130 + 72) = v160;
                              *(_QWORD *)(v130 + 104) = v146;
                              *(_DWORD *)(v130 + 116) = v135;
                              *(_QWORD *)(v130 + 56) = *(_QWORD *)(v126 + 24);
                              v161 = *(_QWORD *)(v126 + 8);
                              *(_QWORD *)(v126 + 24) = v130;
                              *(_QWORD *)(v130 + 48) = v161;
                              *(_QWORD *)(v126 + 8) = 0xFEDCBA9000000000uLL;
                              v162 = *(unsigned __int16 *)(v130 + 124);
                              v163 = *(_QWORD *)(v130 + 16);
                              v164 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v114 + 8) + 32LL)
                                                     + *(unsigned int *)(*(_QWORD *)(v114 + 8) + 44LL));
                              *(_QWORD *)(v130 + 80) = v164;
                              v233 = *(_QWORD *)(v114 + 8);
                              v226 = *(unsigned __int16 **)(v125 + 16);
                              v228 = v164;
                              v165 = KfRaiseIrql(2u);
                              v205 = v162;
                              v166 = v233;
                              v167 = *((_QWORD *)v226 + 16);
                              v210 = v165;
                              LOBYTE(v215) = (_BYTE)v215 != 3;
                              LOBYTE(v202) = v215;
                              v123 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _SLIST_HEADER *, unsigned int, __int64 (__fastcall *)(), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v167 + 1160) + 8LL) + 112LL))(
                                       *(_QWORD *)(v167 + 1160),
                                       *(_QWORD *)(v167 + 8),
                                       v233,
                                       v164,
                                       v135,
                                       NvmeContinueScatterGatherProcessIO,
                                       v130,
                                       v202,
                                       v163,
                                       v205);
                              if ( v123 == -1073741789 )
                              {
                                LOBYTE(v202) = v215;
                                v123 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _SLIST_HEADER *, unsigned int, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v226 + 16) + 1160LL) + 8LL) + 88LL))(
                                         *(_QWORD *)(*((_QWORD *)v226 + 16) + 1160LL),
                                         *(_QWORD *)(*((_QWORD *)v226 + 16) + 8LL),
                                         v166,
                                         v228,
                                         v135,
                                         NvmeContinueScatterGatherProcessIO,
                                         v130,
                                         v202);
                              }
                              if ( v210 < 2u )
                              {
                                KeLowerIrql(v210);
                              }
                              v132 = v222;
                              v139 = v217;
                              if ( v123 >= 0 )
                              {
                                v123 = 259;
                              }
                              goto LABEL_327;
                            }
                            v123 = -1073741670;
                            goto LABEL_263;
                          }
                          if ( v135 <= v150 )
                          {
                            v151 = *(_BYTE *)(v125 + 419);
                            if ( v151 )
                            {
                              v152 = ((unsigned __int64)v135 >> v151)
                                   + (((v135 & (v150 - 1))
                                     + v150
                                     + (unsigned __int64)((unsigned int)v144 & (v150 - 1))
                                     - 1) >> v151);
                            }
                            else
                            {
                              v152 = v135 / v150 + (v135 % v150 + v150 + v144 % v150 - 1) / v150;
                              v148 = (__int64)v226;
                            }
                            if ( v152 <= 1 )
                            {
                              goto LABEL_261;
                            }
                            v149 = v220;
                          }
                        }
                        v168 = NvmeSplitIoParallel(v125, (_IRP *)v114, v209, v135, v144, v149, v217, v219, v221, &v211);
                        v122 = v211;
                        v123 = v168;
                        v132 = v222;
                        v139 = v217;
                        v206 = v211;
                        goto LABEL_328;
                      }
                      v142 = *(_QWORD *)(v126 + 24);
                      v143 = v219;
LABEL_280:
                      if ( !(_DWORD)v133 )
                      {
                        v123 = 0;
                        goto LABEL_282;
                      }
                      v179 = *(unsigned int *)(v125 + 64);
                      if ( !((unsigned int)v133 % (unsigned int)v179) )
                      {
                        v180 = v142 / v179;
                        if ( !(v142 % v179) )
                        {
                          v181 = *(_QWORD *)(v125 + 424);
                          v182 = (unsigned int)v133 / (unsigned int)v179;
                          v218 = (unsigned int)v133 / (unsigned int)v179;
                          if ( v180 < v181 && v181 - v180 >= (unsigned int)v133 / (unsigned int)v179 )
                          {
                            if ( (unsigned int)v133 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v125 + 16) + 128LL) + 200LL) )
                            {
                              goto LABEL_322;
                            }
                            v183 = *(unsigned int *)(v125 + 420);
                            if ( !(_DWORD)v183 )
                            {
                              goto LABEL_309;
                            }
                            if ( (unsigned int)v133 > (unsigned int)v183
                              || ((v184 = *(_BYTE *)(v125 + 419), v185 = (unsigned int)v183, !v184)
                                ? (v183 = (unsigned int)v133 % (unsigned __int64)(unsigned int)v183,
                                   v186 = (unsigned int)v133 / v185
                                        + ((unsigned int)v133 % v185 - 1 + v185 + (unsigned int)(v142 % v185)) / v185)
                                : (v183 = (unsigned int)(v183 - 1),
                                   v186 = ((unsigned __int64)(unsigned int)v133 >> v184)
                                        + ((((unsigned int)v183 & (unsigned int)v142)
                                          + v185
                                          + ((unsigned int)v183 & (unsigned int)v133)
                                          - 1LL) >> v184)),
                                  v143 = v219,
                                  v186 > 1) )
                            {
LABEL_322:
                              v139 = v217;
                              v195 = NvmeSplitIoParallel(
                                       v125,
                                       (_IRP *)v114,
                                       v209,
                                       v133,
                                       v142,
                                       v220,
                                       v217,
                                       v143,
                                       v221,
                                       &v211);
                              v122 = v211;
                              v123 = v195;
                              v132 = v222;
                              v206 = v211;
                              goto LABEL_328;
                            }
                            v182 = v218;
LABEL_309:
                            NewNVMePrpListBufferEntry = 0LL;
                            if ( (((unsigned int)v133
                                 + ((*(_DWORD *)(*(_QWORD *)(v114 + 8) + 32LL)
                                   + *(_DWORD *)(*(_QWORD *)(v114 + 8) + 44LL)) & 0xFFF)
                                 + 4095LL) & 0xFFFFFFFFFFFFF000uLL) <= 0x2000 )
                            {
                              v191 = v217;
                            }
                            else
                            {
                              NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(
                                                         *(_QWORD *)(v125 + 16),
                                                         v217,
                                                         v183,
                                                         (__int64)v143);
                              v191 = v217;
                              NewNVMePrpListBufferEntry = (PHYSICAL_ADDRESS *)NVMePrpListBufferEntry;
                              if ( !NVMePrpListBufferEntry )
                              {
                                NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(
                                                              *(_QWORD *)(v125 + 16),
                                                              v217,
                                                              v189,
                                                              v190);
                                if ( !NewNVMePrpListBufferEntry )
                                {
                                  NvmeNamespaceQueueIo(v125, (_IRP *)v114, v191);
                                  v123 = -2147483631;
LABEL_321:
                                  v132 = v222;
                                  v139 = v217;
                                  goto LABEL_327;
                                }
                              }
                              v182 = v218;
                              v143 = v219;
                            }
                            v192 = v221;
                            if ( v221 )
                            {
                              v193 = (__int64)v143;
                            }
                            else
                            {
                              v194 = *(_QWORD *)(v125 + 16);
                              if ( (*(_BYTE *)(v194 + 136) & 2) != 0 )
                              {
                                v193 = *(_QWORD *)(v194 + 728) + 192LL * v191;
                              }
                              else
                              {
                                v192 = v221;
                                v193 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v194 + 872) + 2LL * v191)
                                     + *(_QWORD *)(v194 + 728)
                                     - 192LL;
                              }
                            }
                            LOBYTE(v201) = 0;
                            v123 = NvmeSubmitIoToSQ(
                                     v125,
                                     (_IRP *)v114,
                                     v193,
                                     (__int64)NewNVMePrpListBufferEntry,
                                     v191,
                                     v201,
                                     v133,
                                     v142,
                                     v180,
                                     v182,
                                     v209,
                                     v192);
                            goto LABEL_321;
                          }
                        }
                      }
                      v123 = -1073741811;
LABEL_282:
                      v132 = v222;
                    }
                    v122 = 0;
                    v139 = v217;
                    goto LABEL_284;
                  }
                }
                if ( _InterlockedCompareExchange((volatile signed __int32 *)v108, 0, 1) == 1 )
                {
                  v199 = *(_QWORD *)(v108 + 24);
                  if ( *(_BYTE *)(*(_QWORD *)(v108 + 16) + 20LL) == 1 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v199 + 956));
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v199 + 16) + 952LL));
                  }
                }
                KeLowerIrql(v111);
                v122 = v206;
                v123 = -2147483622;
                v102 = v217;
LABEL_344:
                if ( v122 )
                {
LABEL_357:
                  v101 = 0LL;
                  return v101 == 0LL;
                }
                if ( v123 == -2147483631 )
                {
                  goto LABEL_358;
                }
                if ( v123 == -2147483622 )
                {
                  v10 = v225;
                  if ( v225 == 1 )
                  {
                    v5 = v219;
                    break;
                  }
LABEL_352:
                  if ( ++v106 >= *(_DWORD *)(v105 + 4) )
                  {
                    v106 = 0;
                  }
                  LODWORD(v229) = v106;
                }
                else if ( v225 != 1 )
                {
                  goto LABEL_352;
                }
                if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
                {
                  goto LABEL_358;
                }
                v5 = v219;
                v10 = v225;
                goto LABEL_176;
              }
            }
            if ( v10 == 1 )
            {
              break;
            }
            v109 = v106 + 1;
            v106 = 0;
            if ( v109 != *(_DWORD *)(v105 + 4) )
            {
              v106 = v109;
            }
            LODWORD(v229) = v106;
          }
          while ( v107 != v106 );
          v26 = v213;
          v4 = v232;
          v103 = v234;
LABEL_350:
          v217 = ++v102;
        }
      }
      v17 = 0;
      if ( (unsigned int)(v16 + 1) < *(_DWORD *)(*(_QWORD *)(v12 + 16) + 4LL) )
      {
        v17 = v16 + 1;
      }
    }
    while ( (_DWORD)v16 != _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 52), v17, v16) );
    do
    {
      v18 = _InterlockedExchange64((volatile __int64 *)(8 * v16 + *(_QWORD *)(v12 + 56)), 0LL);
    }
    while ( !v18 );
    if ( !*(_DWORD *)(*(_QWORD *)(v12 + 16) + 16LL)
      && (*(_DWORD *)v12 == 2
       || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v12 + 32) + 16LL * *(unsigned int *)(v12 + 8)))) )
    {
      if ( *(_DWORD *)(v12 + 48) == *(_DWORD *)(v12 + 52)
        || ((v19 = *(_DWORD *)(v12 + 48), v20 = *(_DWORD *)(v12 + 52), v19 != v20)
          ? (v19 <= v20
           ? ((v22 = *(_QWORD *)(v12 + 24), *(_BYTE *)(*(_QWORD *)(v12 + 16) + 20LL))
            ? (v23 = *(_QWORD *)(v22 + 1024))
            : (v23 = *(_QWORD *)(v22 + 256)),
              v21 = *(_DWORD *)(v23 + 4) - v20 + v19)
           : (v21 = v19 - v20))
          : (v21 = 0),
            v21 <= *(_DWORD *)(*(_QWORD *)(v12 + 16) + 8LL)) )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v12 + 16) + 16LL), 1, 0) )
        {
          v24 = *(_QWORD *)(v12 + 24);
          if ( *(_BYTE *)(*(_QWORD *)(v12 + 16) + 20LL) )
          {
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v24 + 1032),
              NvmeControllerRefillShadowQueueRoutine,
              DelayedWorkQueue,
              *(PVOID *)(v12 + 24));
          }
          else
          {
            KeSetEvent((PRKEVENT)(v24 + 472), 0, 0);
          }
        }
      }
    }
    KeLowerIrql(v15);
    if ( !v14 )
    {
      if ( IoGetIoAttributionHandle((PIRP)v18, &IoAttributionHandle) >= 0 )
      {
        v29 = IoAttributionHandle;
        memset(&AttributionInformation, 0, sizeof(AttributionInformation));
        AttributionInformation.Version = 1;
        AttributionInformation.Flags.AllFlags = **(unsigned __int8 **)(v18 + 184) | 0x200;
        AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
        IoRecordIoAttribution(v29, &AttributionInformation);
      }
      v30 = *(_QWORD *)(v12 + 24);
      v31 = *(_QWORD *)(v18 + 184);
      v32 = 0;
      v33 = v221;
      v34 = 0;
      v216 = 0;
      v35 = 0LL;
      v36 = *(_QWORD *)(v30 + 16);
      v37 = 0LL;
      v231 = 0;
      v239 = 0LL;
      v236 = 0;
      v38 = *(_QWORD *)(v31 + 8);
      v39 = v38;
      v40 = (_SLIST_HEADER *)HIDWORD(*(_QWORD *)(v36 + 136));
      LOBYTE(v40) = (unsigned __int8)v40 & 1;
      v230 = (__int64)v5;
      v220 = 0LL;
      v27 = 0;
      v215 = 0;
      v206 = 0;
      v211 = 0;
      v229 = v221;
      v207 = 0;
      v224 = 0;
      v226 = (unsigned __int16 *)v36;
      v228 = v40;
      if ( v38 == 0x8765432100000003uLL )
      {
        v37 = *(_QWORD *)(v31 + 24);
        v220 = v37;
      }
      else if ( v38 == 0xFEDCBA9000000000uLL )
      {
        v35 = *(_QWORD *)(v31 + 24);
      }
      v41 = *(_DWORD *)(v30 + 96);
      if ( v41 == 5 || v41 == 6 )
      {
        v216 = 1;
        v27 = -1073741810;
        if ( v37 )
        {
LABEL_146:
          _interlockedbittestandreset((volatile signed __int32 *)(v37 + 108), 0);
LABEL_147:
          v26 = v213;
          goto LABEL_148;
        }
LABEL_106:
        v28 = 0;
        v26 = v213;
LABEL_107:
        if ( v35 )
        {
          v72 = *(_QWORD *)(v35 + 24);
          if ( v72 )
          {
            v73 = *(_BYTE *)(v35 + 126) & 1;
            v74 = *(_QWORD *)(*(_QWORD *)(v30 + 16) + 128LL);
            v75 = KfRaiseIrql(2u);
            v76 = *(_QWORD *)(v74 + 1160);
            LOBYTE(v215) = v75;
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(v76 + 8) + 96LL))(v76, v72, v73 ^ 1u);
            if ( (unsigned __int8)v215 < 2u )
            {
              KeLowerIrql(v215);
            }
            v26 = v213;
          }
          v77 = *(_QWORD *)(v35 + 88);
          v78 = v222;
          if ( v77 )
          {
            v79 = *(_QWORD *)(v30 + 16);
            *(_QWORD *)(v77 + 88) = 0LL;
            *(_DWORD *)(v77 + 108) = 0;
            *(_DWORD *)(v77 + 104) = 0;
            ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v79 + 888) + v78), (PSLIST_ENTRY)v77);
          }
          FreeNVMeSGLBufferContext(*(_QWORD *)(v30 + 16), v35, 1);
          *(_DWORD *)(v18 + 48) = v27;
          IofCompleteRequest((PIRP)v18, 0);
          v80 = *(_QWORD *)(v30 + 128);
          if ( *(_BYTE *)v80
            || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v80 + 24) + v78), 0xFFFFFFFF) != 1 )
          {
            goto LABEL_67;
          }
          v81 = *(_QWORD *)(*(_QWORD *)(v30 + 16) + 128LL);
          if ( !NvmeNamespaceCheckAndAcquirePoFx(v30) )
          {
            goto LABEL_118;
          }
          goto LABEL_117;
        }
        if ( v37 )
        {
          if ( !v216 )
          {
            goto LABEL_68;
          }
          FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v30 + 16), v37);
          FreeNVMeChainedIoSplitContext(*(_QWORD *)(v30 + 16), v26, v220, v18);
        }
LABEL_155:
        *(_DWORD *)(v18 + 48) = v27;
        IofCompleteRequest((PIRP)v18, 0);
        v99 = *(_QWORD *)(v30 + 128);
        if ( *(_BYTE *)v99
          || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v99 + 24) + v222), 0xFFFFFFFF) != 1 )
        {
LABEL_67:
          v28 = v206;
LABEL_68:
          v9 = v223;
          v8 = OpaqueHandle;
          goto LABEL_69;
        }
        v81 = *(_QWORD *)(*(_QWORD *)(v30 + 16) + 128LL);
        if ( !NvmeNamespaceCheckAndAcquirePoFx(v30) )
        {
LABEL_118:
          v82 = *(_QWORD *)(v81 + 160);
          if ( *(_BYTE *)v82 == 1 )
          {
            PoFxIdleComponent(**(POHANDLE **)(v82 + 8), 0, 2u);
          }
          goto LABEL_67;
        }
LABEL_117:
        PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v30 + 128) + 8LL), 0, 2u);
        NvmeNamespaceReleasePoFx(v30);
        goto LABEL_118;
      }
      v42 = *(_QWORD *)(v36 + 128);
      v214 = *(_BYTE *)v31;
      v212 = v214 == 3;
      v218 = *(_DWORD *)(v42 + 200);
      if ( v220 )
      {
        v37 = v220;
        v43 = v230;
LABEL_47:
        v44 = v37;
LABEL_48:
        if ( v44 )
        {
          while ( 1 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v44 + 104), 4, 3) == 3 )
            {
              goto LABEL_54;
            }
            if ( !(_BYTE)v40 )
            {
              if ( *(_DWORD *)(v44 + 104) == 1 )
              {
                LOWORD(v32) = v32 + 1;
                v224 = v32;
              }
              goto LABEL_61;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v44 + 104), 4, 1) == 1 )
            {
LABEL_54:
              v27 = NvmeSendSplitIo(v44, v213, v43, v33, (bool *)&v216, &v239, &v236, &v231, v34);
              if ( v27 == 259 )
              {
                v206 = 1;
                v45 = *(_QWORD *)(v30 + 16);
                ++v215;
                v33 = 0LL;
                v229 = 0LL;
                v43 = 0LL;
                v34 = v215 % (unsigned int)*(unsigned __int8 *)(v45 + 1730) == 0;
                v207 = v34;
              }
              else
              {
                if ( v27 == -2147483631 )
                {
                  _InterlockedCompareExchange((volatile signed __int32 *)(v44 + 104), 3, 4);
                  v26 = v213;
                  NvmeNamespaceQueueIo(v30, *(_IRP **)(v44 + 24), v213);
                  goto LABEL_67;
                }
                if ( !*(_WORD *)(v44 + 34) )
                {
                  v216 = 1;
LABEL_65:
                  v37 = v220;
                  goto LABEL_146;
                }
                if ( v216 )
                {
                  goto LABEL_65;
                }
                v33 = v229;
                v34 = v207;
              }
              v37 = v220;
              LOBYTE(v40) = (_BYTE)v228;
              v32 = v224;
            }
LABEL_61:
            v44 = *(_QWORD *)(v44 + 96);
            if ( !(_WORD)v32 )
            {
              goto LABEL_48;
            }
            if ( !v44 )
            {
              v32 = 0;
              v224 = 0;
              goto LABEL_47;
            }
          }
        }
        goto LABEL_146;
      }
      if ( (_BYTE)v40 )
      {
        v48 = *(_QWORD *)(v31 + 24);
        v47 = v219;
        goto LABEL_104;
      }
      if ( v35 )
      {
        v47 = v219;
        v48 = *(_QWORD *)(v35 + 96);
        LODWORD(v38) = *(_DWORD *)(v35 + 116);
        *(_QWORD *)(v35 + 72) = v219;
        *(_QWORD *)(v35 + 64) = v33;
LABEL_104:
        if ( !(_DWORD)v38 )
        {
LABEL_105:
          v37 = v220;
          goto LABEL_106;
        }
        v83 = *(unsigned int *)(v30 + 64);
        if ( (unsigned int)v38 % (unsigned int)v83
          || (v84 = v48 / v83, v48 % v83)
          || (v85 = *(_QWORD *)(v30 + 424), v86 = (unsigned int)v38 / (unsigned int)v83, v84 >= v85)
          || v85 - v84 < (unsigned int)v38 / (unsigned int)v83 )
        {
          v27 = -1073741811;
          goto LABEL_105;
        }
        if ( (unsigned int)v38 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 16) + 128LL) + 200LL) )
        {
          v87 = *(_DWORD *)(v30 + 420);
          if ( !v87 )
          {
            goto LABEL_131;
          }
          if ( (unsigned int)v38 <= v87 )
          {
            v88 = *(_BYTE *)(v30 + 419);
            v89 = v87;
            if ( v88 )
            {
              v90 = v87 - 1;
              v83 = (unsigned int)v38 & v90;
              v91 = (((unsigned int)v48 & v90) + v89 + v83 - 1) >> v88;
              v92 = (unsigned __int64)(unsigned int)v38 >> *(_BYTE *)(v30 + 419);
            }
            else
            {
              v83 = (unsigned int)v38 % (unsigned __int64)v87;
              LODWORD(v92) = (unsigned int)v38 / v87;
              v91 = ((unsigned int)v83 - 1LL + v87 + v48 % v87) / v87;
            }
            v47 = v219;
            if ( (unsigned int)(v92 + v91) <= 1 )
            {
LABEL_131:
              v93 = 0LL;
              if ( (((unsigned int)v38
                   + ((*(_DWORD *)(*(_QWORD *)(v18 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v18 + 8) + 44LL)) & 0xFFF)
                   + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
              {
                v93 = GetNVMePrpListBufferEntry(*(_QWORD *)(v30 + 16), v213, v83, 0LL);
                if ( !v93 )
                {
                  v93 = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v30 + 16), v213, v94, 0LL);
                  if ( !v93 )
                  {
                    v26 = v213;
                    NvmeNamespaceQueueIo(v30, (_IRP *)v18, v213);
                    v27 = -2147483631;
LABEL_142:
                    v37 = v220;
LABEL_148:
                    v28 = v206;
                    goto LABEL_149;
                  }
                }
                v47 = v219;
              }
              v95 = v221;
              if ( v221 )
              {
                v96 = (__int64)v47;
              }
              else
              {
                v97 = *(_QWORD *)(v30 + 16);
                if ( (*(_BYTE *)(v97 + 136) & 2) != 0 )
                {
                  v96 = *(_QWORD *)(v97 + 728) + 192LL * v213;
                }
                else
                {
                  v95 = v221;
                  v96 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v97 + 872) + 2LL * v213)
                      + *(_QWORD *)(v97 + 728)
                      - 192LL;
                }
              }
              v203 = v48;
              v26 = v213;
              LOBYTE(v201) = 0;
              v27 = NvmeSubmitIoToSQ(v30, (_IRP *)v18, v96, (__int64)v93, v213, v201, v38, v203, v84, v86, v212, v95);
              goto LABEL_142;
            }
          }
        }
        v98 = NvmeSplitIoParallel(v30, (_IRP *)v18, v212, v38, v48, v218, v213, v47, v221, &v211);
        v28 = v211;
        v27 = v98;
        v37 = v220;
        v26 = v213;
        v206 = v211;
LABEL_149:
        if ( v27 == -2147483631 || v27 >= 1 )
        {
          goto LABEL_68;
        }
        goto LABEL_107;
      }
      v49 = *(_QWORD *)(v31 + 24);
      if ( !v39 )
      {
LABEL_92:
        v26 = v213;
        goto LABEL_155;
      }
      v50 = *(unsigned int *)(v30 + 64);
      if ( v39 % (unsigned int)v50
        || (v51 = v49 / v50, v49 % v50)
        || (v52 = *(_QWORD *)(v30 + 424), LODWORD(v229) = v39 / (unsigned int)v50, v51 >= v52)
        || v52 - v51 < v39 / (unsigned int)v50 )
      {
        v27 = -1073741811;
        goto LABEL_92;
      }
      v53 = v218;
      if ( v39 <= v218 )
      {
        v54 = *(_DWORD *)(v30 + 420);
        if ( !v54 )
        {
LABEL_90:
          v57 = GetNVMeSGLBufferContext(v36, v213);
          v35 = (__int64)v57;
          if ( v57 )
          {
            v46 = v214 == 3;
            *((_QWORD *)&v57[2].Next + 1) = v18;
            v58 = *((_BYTE *)&v57[7].Next + 14);
            *(_QWORD *)(v35 + 96) = v49;
            v59 = v58 & 0xFE | v46;
            *(_QWORD *)(v35 + 32) = v30;
            v60 = (int)v229;
            *(_BYTE *)(v35 + 126) = v59;
            v61 = v219;
            *(_DWORD *)(v35 + 112) = v60;
            *(_QWORD *)(v35 + 64) = v221;
            *(_QWORD *)(v35 + 72) = v61;
            *(_QWORD *)(v35 + 104) = v51;
            *(_DWORD *)(v35 + 116) = v39;
            *(_QWORD *)(v35 + 56) = *(_QWORD *)(v31 + 24);
            v62 = *(_QWORD *)(v31 + 8);
            *(_QWORD *)(v31 + 24) = v35;
            *(_QWORD *)(v35 + 48) = v62;
            *(_QWORD *)(v31 + 8) = 0xFEDCBA9000000000uLL;
            v63 = *(unsigned __int16 *)(v35 + 124);
            v64 = *(_QWORD *)(v35 + 16);
            v65 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(v18 + 8) + 44LL);
            *(_QWORD *)(v35 + 80) = v65;
            v226 = *(unsigned __int16 **)(v18 + 8);
            v228 = *(_SLIST_HEADER **)(v30 + 16);
            v233 = v65;
            v66 = KfRaiseIrql(2u);
            v204 = v63;
            v67 = v226;
            Alignment = v228[8].Alignment;
            LOBYTE(v202) = v214 != 3;
            v208 = v66;
            v69 = *(_QWORD *)(Alignment + 1160);
            v70 = *(_QWORD *)(Alignment + 8);
            LOBYTE(v215) = v214 != 3;
            v27 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, __int64, unsigned int, __int64 (__fastcall *)(), __int64, int, __int64, int))(*(_QWORD *)(v69 + 8) + 112LL))(
                    v69,
                    v70,
                    v226,
                    v65,
                    v39,
                    NvmeContinueScatterGatherProcessIO,
                    v35,
                    v202,
                    v64,
                    v204);
            if ( v27 == -1073741789 )
            {
              LOBYTE(v202) = v215;
              v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, unsigned int, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(v228[8].Alignment + 1160) + 8LL) + 88LL))(
                      *(_QWORD *)(v228[8].Alignment + 1160),
                      *(_QWORD *)(v228[8].Alignment + 8),
                      v67,
                      v233,
                      v39,
                      NvmeContinueScatterGatherProcessIO,
                      v35,
                      v202);
            }
            if ( v208 < 2u )
            {
              KeLowerIrql(v208);
            }
            v37 = v220;
            if ( v27 >= 0 )
            {
              v27 = 259;
            }
            goto LABEL_147;
          }
          v27 = -1073741670;
          goto LABEL_92;
        }
        if ( v39 <= v54 )
        {
          v55 = *(_BYTE *)(v30 + 419);
          if ( v55 )
          {
            v56 = ((unsigned __int64)v39 >> v55)
                + (((v39 & (v54 - 1)) + v54 + (unsigned __int64)((v54 - 1) & (unsigned int)v49) - 1) >> v55);
          }
          else
          {
            v56 = v39 / v54 + (v39 % v54 + v54 + v49 % v54 - 1) / v54;
            v36 = (__int64)v226;
          }
          if ( v56 <= 1 )
          {
            goto LABEL_90;
          }
          v53 = v218;
        }
      }
      v26 = v213;
      v71 = NvmeSplitIoParallel(v30, (_IRP *)v18, v212, v39, v49, v53, v213, v219, v221, &v211);
      v28 = v211;
      v27 = v71;
      v37 = v220;
      v206 = v211;
      goto LABEL_149;
    }
    v25 = NvmeNamespaceProcessRequest(*(_QWORD *)(v12 + 24), v18, v213);
    v26 = v213;
    v27 = v25;
    v28 = v206;
LABEL_69:
    if ( v27 == 259 || v28 )
    {
      v101 = 0LL;
      return v101 == 0LL;
    }
    if ( v27 == -2147483631 )
    {
      break;
    }
    v4 = v232;
    v46 = v27 == -2147483622;
    v5 = v219;
    if ( v46 )
    {
      goto LABEL_164;
    }
    if ( v225 != 1 )
    {
LABEL_165:
      if ( ++v9 >= v8[1] )
      {
        v9 = 0;
      }
      v223 = v9;
    }
    if ( !StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
      v10 = v225;
      continue;
    }
    break;
  }
LABEL_358:
  v101 = v221;
  return v101 == 0LL;
}
