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
  __int16 v86; // r12
  unsigned int v87; // edx
  char v88; // al
  unsigned __int64 v89; // rax
  unsigned __int64 v90; // r9
  void *v91; // r9
  unsigned __int16 *v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r10
  int v95; // eax
  __int64 v96; // rax
  __int64 v97; // rax
  unsigned __int16 *v98; // rax
  unsigned int v99; // r14d
  _DWORD *v100; // rcx
  __int64 v101; // rax
  __int64 v102; // r13
  unsigned int v103; // esi
  unsigned int v104; // edx
  __int64 v105; // rdi
  unsigned int v106; // eax
  __int64 v107; // rbx
  KIRQL v108; // r14
  __int64 v109; // r9
  signed __int32 v110; // r8d
  __int64 v111; // rsi
  unsigned int v112; // edx
  unsigned int v113; // r8d
  unsigned int v114; // edx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rcx
  int v118; // eax
  char v119; // r10
  int v120; // r15d
  PVOID v121; // rbx
  __int64 v122; // r14
  __int64 v123; // rdi
  unsigned int v124; // ecx
  unsigned __int16 *v125; // r11
  __int64 v126; // r10
  __int64 v127; // r13
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // rbx
  __int64 v131; // rdx
  unsigned int v132; // r12d
  int v133; // eax
  __int64 v134; // rax
  char v135; // di
  ULONG v136; // r12d
  __int64 v137; // rbx
  __int64 v138; // rcx
  unsigned __int64 v139; // rdi
  _SLIST_HEADER *v140; // r9
  unsigned __int64 v141; // rbx
  unsigned __int64 v142; // r8
  unsigned __int64 v143; // r15
  unsigned __int64 v144; // rdx
  __int64 v145; // r10
  unsigned int v146; // eax
  unsigned int v147; // edx
  char v148; // al
  unsigned int v149; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  __int64 v151; // rax
  __int64 v152; // rbx
  __int64 v153; // rcx
  char v154; // al
  char v155; // cl
  unsigned int v156; // eax
  _SLIST_HEADER *v157; // rcx
  __int64 v158; // rax
  int v159; // ebx
  __int64 v160; // rdi
  _SLIST_HEADER *v161; // r15
  KIRQL v162; // al
  __int64 v163; // rbx
  __int64 v164; // rdx
  int v165; // eax
  __int64 v166; // r12
  unsigned __int8 v167; // di
  __int64 v168; // rbx
  KIRQL v169; // al
  __int64 v170; // rcx
  __int64 v171; // rdx
  __int64 v172; // rbx
  __int64 v173; // rcx
  __int64 v174; // rax
  __int64 v175; // rbx
  unsigned __int64 v176; // r8
  unsigned __int64 v177; // r12
  unsigned __int64 v178; // rdx
  __int16 v179; // r11
  unsigned int v180; // r8d
  char v181; // al
  unsigned int v182; // eax
  PHYSICAL_ADDRESS *NewNVMePrpListBufferEntry; // r10
  PSLIST_ENTRY NVMePrpListBufferEntry; // rax
  unsigned int v185; // r15d
  unsigned __int16 *v186; // rcx
  __int64 v187; // r8
  __int64 v188; // r9
  int v189; // eax
  __int64 v190; // rax
  __int64 v191; // rbx
  __int64 v192; // rcx
  __int64 v193; // rax
  __int64 v195; // [rsp+28h] [rbp-D8h]
  int v196; // [rsp+38h] [rbp-C8h]
  __int64 v197; // [rsp+38h] [rbp-C8h]
  int v198; // [rsp+48h] [rbp-B8h]
  int v199; // [rsp+48h] [rbp-B8h]
  char v200; // [rsp+60h] [rbp-A0h]
  char v201; // [rsp+61h] [rbp-9Fh]
  KIRQL v202; // [rsp+61h] [rbp-9Fh]
  bool v203; // [rsp+61h] [rbp-9Fh]
  KIRQL v204; // [rsp+61h] [rbp-9Fh]
  char v205; // [rsp+62h] [rbp-9Eh] BYREF
  bool v206; // [rsp+63h] [rbp-9Dh] BYREF
  ULONG v207; // [rsp+64h] [rbp-9Ch]
  char v208; // [rsp+68h] [rbp-98h]
  unsigned __int16 v209; // [rsp+6Ah] [rbp-96h]
  char v210; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v211; // [rsp+70h] [rbp-90h]
  unsigned int v212; // [rsp+74h] [rbp-8Ch]
  _SLIST_HEADER *v213; // [rsp+78h] [rbp-88h]
  __int64 v214; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v215; // [rsp+88h] [rbp-78h]
  __int64 v216; // [rsp+90h] [rbp-70h]
  unsigned int v217; // [rsp+98h] [rbp-68h]
  int v218; // [rsp+9Ch] [rbp-64h] BYREF
  int v219; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v220; // [rsp+A8h] [rbp-58h]
  int v221; // [rsp+B0h] [rbp-50h] BYREF
  _SLIST_HEADER *v222; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v223; // [rsp+C0h] [rbp-40h]
  __int64 v224; // [rsp+C8h] [rbp-38h]
  __int16 v225; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v226; // [rsp+D8h] [rbp-28h]
  __int64 v227; // [rsp+E0h] [rbp-20h]
  _DWORD *v228; // [rsp+E8h] [rbp-18h]
  PVOID OpaqueHandle; // [rsp+F0h] [rbp-10h] BYREF
  int v230; // [rsp+F8h] [rbp-8h] BYREF
  PVOID IoAttributionHandle; // [rsp+100h] [rbp+0h] BYREF
  __int64 v232; // [rsp+108h] [rbp+8h]
  __int64 v233; // [rsp+110h] [rbp+10h] BYREF
  __int64 v234; // [rsp+118h] [rbp+18h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+120h] [rbp+20h] BYREF

  v4 = a1;
  v226 = a1;
  v215 = a4;
  v211 = 0;
  v5 = a2;
  v213 = a2;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v7 = *(_QWORD *)(v4 + 1104);
  v207 = CurrentProcessorNumber;
  v200 = 0;
  v8 = *(_DWORD **)(8LL * CurrentProcessorNumber + v7);
  v216 = 8LL * CurrentProcessorNumber;
  OpaqueHandle = v8;
  v9 = v8[16];
  v10 = *(_DWORD *)(v4 + 656);
  v228 = g_CpuInfo;
  v217 = v9;
  v219 = v10;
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
        v26 = v207;
        goto LABEL_172;
      }
      v217 = v9;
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
          v97 = *(_QWORD *)(v12 + 24);
          if ( *(_BYTE *)(*(_QWORD *)(v12 + 16) + 20LL) == 1 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v97 + 956));
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v97 + 16) + 952LL));
          }
        }
        KeLowerIrql(v15);
        v26 = v207;
LABEL_164:
        v10 = v219;
        if ( v219 != 1 )
        {
          goto LABEL_165;
        }
LABEL_172:
        v99 = v211;
        v100 = v228;
        v8[16] = v9;
        while ( 1 )
        {
          if ( v99 >= v100[3] )
          {
            goto LABEL_358;
          }
          if ( v99 == v26 )
          {
            goto LABEL_350;
          }
          v101 = *(_QWORD *)(v4 + 1104);
          v224 = 8LL * v99;
          v102 = *(_QWORD *)(v224 + v101);
          v232 = v102;
          v103 = *(_DWORD *)(v102 + 64);
          LODWORD(v223) = v103;
LABEL_176:
          v104 = v103;
          do
          {
            v105 = *(_QWORD *)(v102 + 8LL * v103 + 264);
            if ( v105 )
            {
              if ( **(_DWORD **)(v105 + 16) )
              {
                goto LABEL_358;
              }
              if ( *(_DWORD *)v105 || *(_DWORD *)(v105 + 48) != *(_DWORD *)(v105 + 52) )
              {
                OpaqueHandle = 0LL;
                v107 = *(_DWORD *)(v226 + 136) & 2;
                v108 = KfRaiseIrql(2u);
                while ( 1 )
                {
                  v109 = *(unsigned int *)(v105 + 52);
                  if ( (_DWORD)v109 == *(_DWORD *)(v105 + 48) )
                  {
                    break;
                  }
                  v110 = 0;
                  if ( (unsigned int)(v109 + 1) < *(_DWORD *)(*(_QWORD *)(v105 + 16) + 4LL) )
                  {
                    v110 = v109 + 1;
                  }
                  if ( (_DWORD)v109 == _InterlockedCompareExchange((volatile signed __int32 *)(v105 + 52), v110, v109) )
                  {
                    do
                    {
                      v111 = _InterlockedExchange64((volatile __int64 *)(8 * v109 + *(_QWORD *)(v105 + 56)), 0LL);
                    }
                    while ( !v111 );
                    if ( !*(_DWORD *)(*(_QWORD *)(v105 + 16) + 16LL)
                      && (*(_DWORD *)v105 == 2
                       || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v105 + 32) + 16LL * *(unsigned int *)(v105 + 8)))) )
                    {
                      if ( *(_DWORD *)(v105 + 48) == *(_DWORD *)(v105 + 52)
                        || ((v112 = *(_DWORD *)(v105 + 48), v113 = *(_DWORD *)(v105 + 52), v112 != v113)
                          ? (v112 <= v113
                           ? ((v115 = *(_QWORD *)(v105 + 24), *(_BYTE *)(*(_QWORD *)(v105 + 16) + 20LL))
                            ? (v116 = *(_QWORD *)(v115 + 1024))
                            : (v116 = *(_QWORD *)(v115 + 256)),
                              v114 = *(_DWORD *)(v116 + 4) - v113 + v112)
                           : (v114 = v112 - v113))
                          : (v114 = 0),
                            v114 <= *(_DWORD *)(*(_QWORD *)(v105 + 16) + 8LL)) )
                      {
                        if ( !_InterlockedCompareExchange(
                                (volatile signed __int32 *)(*(_QWORD *)(v105 + 16) + 16LL),
                                1,
                                0) )
                        {
                          v117 = *(_QWORD *)(v105 + 24);
                          if ( *(_BYTE *)(*(_QWORD *)(v105 + 16) + 20LL) )
                          {
                            IoQueueWorkItem(
                              *(PIO_WORKITEM *)(v117 + 1032),
                              NvmeControllerRefillShadowQueueRoutine,
                              DelayedWorkQueue,
                              *(PVOID *)(v105 + 24));
                          }
                          else
                          {
                            KeSetEvent((PRKEVENT)(v117 + 472), 0, 0);
                          }
                        }
                      }
                    }
                    KeLowerIrql(v108);
                    if ( v107 )
                    {
                      v99 = v211;
                      v118 = NvmeNamespaceProcessRequest(*(_QWORD *)(v105 + 24), v111, v211);
                      v119 = v200;
                      v120 = v118;
                      goto LABEL_243;
                    }
                    if ( IoGetIoAttributionHandle((PIRP)v111, &OpaqueHandle) >= 0 )
                    {
                      v121 = OpaqueHandle;
                      memset(&AttributionInformation, 0, sizeof(AttributionInformation));
                      AttributionInformation.Version = 1;
                      AttributionInformation.Flags.AllFlags = **(unsigned __int8 **)(v111 + 184) | 0x200;
                      AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
                      IoRecordIoAttribution(v121, &AttributionInformation);
                    }
                    v122 = *(_QWORD *)(v105 + 24);
                    v123 = *(_QWORD *)(v111 + 184);
                    v124 = 0;
                    v125 = v215;
                    v126 = (__int64)v5;
                    LOWORD(v218) = 0;
                    v127 = 0LL;
                    v128 = *(_QWORD *)(v122 + 16);
                    v129 = 0LL;
                    v234 = 0LL;
                    v221 = 0;
                    v206 = 0;
                    v130 = *(_QWORD *)(v123 + 8);
                    v131 = HIDWORD(*(_QWORD *)(v128 + 136));
                    LOBYTE(v131) = v131 & 1;
                    v200 = 0;
                    v205 = 0;
                    v222 = v5;
                    v120 = 0;
                    v216 = 0LL;
                    LOWORD(v217) = 0;
                    v132 = v130;
                    v220 = v215;
                    v208 = 0;
                    v212 = 0;
                    v227 = v131;
                    if ( v130 == 0x8765432100000003uLL )
                    {
                      v129 = *(_QWORD *)(v123 + 24);
                      v216 = v129;
                    }
                    else if ( v130 == 0xFEDCBA9000000000uLL )
                    {
                      v127 = *(_QWORD *)(v123 + 24);
                    }
                    v133 = *(_DWORD *)(v122 + 96);
                    if ( v133 == 5 || v133 == 6 )
                    {
                      v206 = 1;
                      v120 = -1073741810;
                      if ( v129 )
                      {
                        v136 = v211;
                        goto LABEL_326;
                      }
                    }
                    else
                    {
                      v134 = *(_QWORD *)(v128 + 128);
                      LOBYTE(v209) = *(_BYTE *)v123;
                      v203 = (_BYTE)v209 == 3;
                      LODWORD(v214) = *(_DWORD *)(v134 + 200);
                      if ( v216 )
                      {
                        v129 = v216;
                        v135 = v208;
                        v136 = v211;
LABEL_221:
                        v137 = v129;
                        while ( 2 )
                        {
                          if ( v137 )
                          {
LABEL_223:
                            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v137 + 104), 4, 3) != 3 )
                            {
                              if ( !(_BYTE)v131 )
                              {
                                if ( *(_DWORD *)(v137 + 104) == 1 )
                                {
                                  LOWORD(v124) = v124 + 1;
                                  v212 = v124;
                                }
LABEL_235:
                                v137 = *(_QWORD *)(v137 + 96);
                                if ( !(_WORD)v124 )
                                {
                                  continue;
                                }
                                if ( !v137 )
                                {
                                  v124 = 0;
                                  v212 = 0;
                                  goto LABEL_221;
                                }
                                goto LABEL_223;
                              }
                              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v137 + 104), 4, 1) != 1 )
                              {
                                goto LABEL_235;
                              }
                            }
                            v120 = NvmeSendSplitIo(v137, v136, v126, v125, &v206, &v234, &v221, (__int16 *)&v218, v135);
                            if ( v120 == 259 )
                            {
                              v220 = 0LL;
                              v125 = 0LL;
                              v222 = 0LL;
                              v200 = 1;
                              v138 = *(_QWORD *)(v122 + 16);
                              LOWORD(v217) = v217 + 1;
                              v126 = 0LL;
                              v208 = (unsigned __int16)v217 % (unsigned int)*(unsigned __int8 *)(v138 + 1730) == 0;
                              v135 = v208;
                            }
                            else
                            {
                              if ( v120 == -2147483631 )
                              {
                                _InterlockedCompareExchange((volatile signed __int32 *)(v137 + 104), 3, 4);
                                NvmeNamespaceQueueIo(v122, *(_IRP **)(v137 + 24), v136);
                                goto LABEL_241;
                              }
                              if ( !*(_WORD *)(v137 + 34) )
                              {
                                v206 = 1;
LABEL_239:
                                v129 = v216;
                                break;
                              }
                              if ( v206 )
                              {
                                goto LABEL_239;
                              }
                              v125 = v220;
                              v126 = (__int64)v222;
                            }
                            v129 = v216;
                            LOBYTE(v131) = v227;
                            v124 = v212;
                            goto LABEL_235;
                          }
                          break;
                        }
LABEL_326:
                        _interlockedbittestandreset((volatile signed __int32 *)(v129 + 108), 0);
LABEL_327:
                        v119 = v200;
LABEL_328:
                        if ( v120 != -2147483631 && v120 < 1 )
                        {
LABEL_284:
                          if ( v127 )
                          {
                            v166 = *(_QWORD *)(v127 + 24);
                            if ( v166 )
                            {
                              v167 = *(_BYTE *)(v127 + 126) & 1;
                              v168 = *(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL);
                              v169 = KfRaiseIrql(2u);
                              v170 = *(_QWORD *)(v168 + 1160);
                              LOBYTE(v209) = v169;
                              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(v170 + 8) + 96LL))(
                                v170,
                                v166,
                                v167 ^ 1u);
                              if ( (unsigned __int8)v209 < 2u )
                              {
                                KeLowerIrql(v209);
                              }
                            }
                            v171 = *(_QWORD *)(v127 + 88);
                            v172 = v224;
                            if ( v171 )
                            {
                              v173 = *(_QWORD *)(v122 + 16);
                              *(_QWORD *)(v171 + 88) = 0LL;
                              *(_DWORD *)(v171 + 108) = 0;
                              *(_DWORD *)(v171 + 104) = 0;
                              ExpInterlockedPushEntrySList(
                                *(PSLIST_HEADER *)(*(_QWORD *)(v173 + 888) + v172),
                                (PSLIST_ENTRY)v171);
                            }
                            FreeNVMeSGLBufferContext(*(_QWORD *)(v122 + 16), v127, 1);
                            *(_DWORD *)(v111 + 48) = v120;
                            IofCompleteRequest((PIRP)v111, 0);
                            v174 = *(_QWORD *)(v122 + 128);
                            if ( !*(_BYTE *)v174
                              && _InterlockedExchangeAdd(
                                   *(volatile signed __int32 **)(*(_QWORD *)(v174 + 24) + v172),
                                   0xFFFFFFFF) == 1 )
                            {
                              v175 = *(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL);
                              if ( NvmeNamespaceCheckAndAcquirePoFx(v122) )
                              {
                                PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v122 + 128) + 8LL), 0, 2u);
                                NvmeNamespaceReleasePoFx(v122);
                              }
                              v153 = *(_QWORD *)(v175 + 160);
                              if ( *(_BYTE *)v153 == 1 )
                              {
                                goto LABEL_295;
                              }
                            }
                            goto LABEL_296;
                          }
                          if ( v129 )
                          {
                            if ( v206 )
                            {
                              FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v122 + 16), v129);
                              FreeNVMeChainedIoSplitContext(*(_QWORD *)(v122 + 16), v136, v216, v111);
                              *(_DWORD *)(v111 + 48) = v120;
                              IofCompleteRequest((PIRP)v111, 0);
                              v190 = *(_QWORD *)(v122 + 128);
                              if ( !*(_BYTE *)v190
                                && _InterlockedExchangeAdd(
                                     *(volatile signed __int32 **)(*(_QWORD *)(v190 + 24) + v224),
                                     0xFFFFFFFF) == 1 )
                              {
                                v191 = *(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL);
                                if ( NvmeNamespaceCheckAndAcquirePoFx(v122) )
                                {
                                  PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v122 + 128) + 8LL), 0, 2u);
                                  NvmeNamespaceReleasePoFx(v122);
                                }
                                v192 = *(_QWORD *)(v191 + 160);
                                if ( *(_BYTE *)v192 == 1 )
                                {
                                  PoFxIdleComponent(**(POHANDLE **)(v192 + 8), 0, 2u);
                                }
                              }
LABEL_241:
                              v119 = v200;
                            }
                            goto LABEL_242;
                          }
LABEL_263:
                          *(_DWORD *)(v111 + 48) = v120;
                          IofCompleteRequest((PIRP)v111, 0);
                          v151 = *(_QWORD *)(v122 + 128);
                          if ( !*(_BYTE *)v151
                            && _InterlockedExchangeAdd(
                                 *(volatile signed __int32 **)(*(_QWORD *)(v151 + 24) + v224),
                                 0xFFFFFFFF) == 1 )
                          {
                            v152 = *(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL);
                            if ( NvmeNamespaceCheckAndAcquirePoFx(v122) )
                            {
                              PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v122 + 128) + 8LL), 0, 2u);
                              NvmeNamespaceReleasePoFx(v122);
                            }
                            v153 = *(_QWORD *)(v152 + 160);
                            if ( *(_BYTE *)v153 == 1 )
                            {
LABEL_295:
                              PoFxIdleComponent(**(POHANDLE **)(v153 + 8), 0, 2u);
                            }
                          }
LABEL_296:
                          v119 = v200;
                        }
LABEL_242:
                        v102 = v232;
                        v99 = v211;
LABEL_243:
                        if ( v120 != 259 )
                        {
                          v103 = (unsigned int)v223;
                          goto LABEL_344;
                        }
                        goto LABEL_357;
                      }
                      if ( !(_BYTE)v131 )
                      {
                        if ( v127 )
                        {
                          v139 = *(_QWORD *)(v127 + 96);
                          v140 = v213;
                          LODWORD(v130) = *(_DWORD *)(v127 + 116);
                          *(_QWORD *)(v127 + 72) = v213;
                          *(_QWORD *)(v127 + 64) = v125;
                          goto LABEL_280;
                        }
                        v141 = *(_QWORD *)(v123 + 24);
                        if ( !v132 )
                        {
                          v120 = 0;
                          goto LABEL_263;
                        }
                        v142 = *(unsigned int *)(v122 + 64);
                        if ( v132 % (unsigned int)v142
                          || (v143 = v141 / v142, v141 % v142)
                          || (v144 = *(_QWORD *)(v122 + 424), v212 = v132 / (unsigned int)v142, v143 >= v144)
                          || v144 - v143 < v132 / (unsigned int)v142 )
                        {
                          v120 = -1073741811;
                          goto LABEL_263;
                        }
                        v145 = *(_QWORD *)(v122 + 16);
                        v146 = v214;
                        v220 = (unsigned __int16 *)v145;
                        if ( v132 <= (unsigned int)v214 )
                        {
                          v147 = *(_DWORD *)(v122 + 420);
                          if ( !v147 )
                          {
LABEL_261:
                            NVMeSGLBufferContext = GetNVMeSGLBufferContext(v145, v211);
                            v127 = (__int64)NVMeSGLBufferContext;
                            if ( NVMeSGLBufferContext )
                            {
                              v46 = (_BYTE)v209 == 3;
                              *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v111;
                              v154 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
                              *(_QWORD *)(v127 + 96) = v141;
                              v155 = v154 & 0xFE | v46;
                              *(_QWORD *)(v127 + 32) = v122;
                              v156 = v212;
                              *(_BYTE *)(v127 + 126) = v155;
                              v157 = v213;
                              *(_DWORD *)(v127 + 112) = v156;
                              *(_QWORD *)(v127 + 64) = v215;
                              *(_QWORD *)(v127 + 72) = v157;
                              *(_QWORD *)(v127 + 104) = v143;
                              *(_DWORD *)(v127 + 116) = v132;
                              *(_QWORD *)(v127 + 56) = *(_QWORD *)(v123 + 24);
                              v158 = *(_QWORD *)(v123 + 8);
                              *(_QWORD *)(v123 + 24) = v127;
                              *(_QWORD *)(v127 + 48) = v158;
                              *(_QWORD *)(v123 + 8) = 0xFEDCBA9000000000uLL;
                              v159 = *(unsigned __int16 *)(v127 + 124);
                              v160 = *(_QWORD *)(v127 + 16);
                              v161 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v111 + 8) + 32LL)
                                                     + *(unsigned int *)(*(_QWORD *)(v111 + 8) + 44LL));
                              *(_QWORD *)(v127 + 80) = v161;
                              v227 = *(_QWORD *)(v111 + 8);
                              v220 = *(unsigned __int16 **)(v122 + 16);
                              v222 = v161;
                              v162 = KfRaiseIrql(2u);
                              v199 = v159;
                              v163 = v227;
                              v164 = *((_QWORD *)v220 + 16);
                              v204 = v162;
                              LOBYTE(v209) = (_BYTE)v209 != 3;
                              LOBYTE(v196) = v209;
                              v120 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _SLIST_HEADER *, unsigned int, __int64 (__fastcall *)(), __int64, int, __int64, int))(*(_QWORD *)(*(_QWORD *)(v164 + 1160) + 8LL) + 112LL))(
                                       *(_QWORD *)(v164 + 1160),
                                       *(_QWORD *)(v164 + 8),
                                       v227,
                                       v161,
                                       v132,
                                       NvmeContinueScatterGatherProcessIO,
                                       v127,
                                       v196,
                                       v160,
                                       v199);
                              if ( v120 == -1073741789 )
                              {
                                LOBYTE(v196) = v209;
                                v120 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _SLIST_HEADER *, unsigned int, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v220 + 16) + 1160LL) + 8LL) + 88LL))(
                                         *(_QWORD *)(*((_QWORD *)v220 + 16) + 1160LL),
                                         *(_QWORD *)(*((_QWORD *)v220 + 16) + 8LL),
                                         v163,
                                         v222,
                                         v132,
                                         NvmeContinueScatterGatherProcessIO,
                                         v127,
                                         v196);
                              }
                              if ( v204 < 2u )
                              {
                                KeLowerIrql(v204);
                              }
                              v129 = v216;
                              v136 = v211;
                              if ( v120 >= 0 )
                              {
                                v120 = 259;
                              }
                              goto LABEL_327;
                            }
                            v120 = -1073741670;
                            goto LABEL_263;
                          }
                          if ( v132 <= v147 )
                          {
                            v148 = *(_BYTE *)(v122 + 419);
                            if ( v148 )
                            {
                              v149 = ((unsigned __int64)v132 >> v148)
                                   + (((v132 & (v147 - 1))
                                     + v147
                                     + (unsigned __int64)((unsigned int)v141 & (v147 - 1))
                                     - 1) >> v148);
                            }
                            else
                            {
                              v149 = v132 / v147 + (v132 % v147 + v147 + v141 % v147 - 1) / v147;
                              v145 = (__int64)v220;
                            }
                            if ( v149 <= 1 )
                            {
                              goto LABEL_261;
                            }
                            v146 = v214;
                          }
                        }
                        v165 = NvmeSplitIoParallel(v122, (_IRP *)v111, v203, v132, v141, v146, v211, v213, v215, &v205);
                        v119 = v205;
                        v120 = v165;
                        v129 = v216;
                        v136 = v211;
                        v200 = v205;
                        goto LABEL_328;
                      }
                      v139 = *(_QWORD *)(v123 + 24);
                      v140 = v213;
LABEL_280:
                      if ( !(_DWORD)v130 )
                      {
                        v120 = 0;
                        goto LABEL_282;
                      }
                      v176 = *(unsigned int *)(v122 + 64);
                      if ( !((unsigned int)v130 % (unsigned int)v176) )
                      {
                        v177 = v139 / v176;
                        if ( !(v139 % v176) )
                        {
                          v178 = *(_QWORD *)(v122 + 424);
                          v179 = (unsigned int)v130 / (unsigned int)v176;
                          v212 = (unsigned int)v130 / (unsigned int)v176;
                          if ( v177 < v178 && v178 - v177 >= (unsigned int)v130 / (unsigned int)v176 )
                          {
                            if ( (unsigned int)v130 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 16) + 128LL) + 200LL) )
                            {
                              goto LABEL_322;
                            }
                            v180 = *(_DWORD *)(v122 + 420);
                            if ( !v180 )
                            {
                              goto LABEL_309;
                            }
                            if ( (unsigned int)v130 > v180
                              || ((v181 = *(_BYTE *)(v122 + 419)) == 0
                                ? (v182 = (unsigned int)v130 / v180
                                        + ((unsigned int)v130 % v180 - 1LL + v180 + v139 % v180) / v180)
                                : (v182 = ((unsigned __int64)(unsigned int)v130 >> v181)
                                        + ((((v180 - 1) & (unsigned int)v139)
                                          + v180
                                          + (unsigned __int64)((v180 - 1) & (unsigned int)v130)
                                          - 1) >> v181)),
                                  v140 = v213,
                                  v182 > 1) )
                            {
LABEL_322:
                              v136 = v211;
                              v189 = NvmeSplitIoParallel(
                                       v122,
                                       (_IRP *)v111,
                                       v203,
                                       v130,
                                       v139,
                                       v214,
                                       v211,
                                       v140,
                                       v215,
                                       &v205);
                              v119 = v205;
                              v120 = v189;
                              v129 = v216;
                              v200 = v205;
                              goto LABEL_328;
                            }
                            v179 = v212;
LABEL_309:
                            NewNVMePrpListBufferEntry = 0LL;
                            if ( (((unsigned int)v130
                                 + ((*(_DWORD *)(*(_QWORD *)(v111 + 8) + 32LL)
                                   + *(_DWORD *)(*(_QWORD *)(v111 + 8) + 44LL)) & 0xFFF)
                                 + 4095LL) & 0xFFFFFFFFFFFFF000uLL) <= 0x2000 )
                            {
                              v185 = v211;
                            }
                            else
                            {
                              NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v122 + 16), v211);
                              v185 = v211;
                              NewNVMePrpListBufferEntry = (PHYSICAL_ADDRESS *)NVMePrpListBufferEntry;
                              if ( !NVMePrpListBufferEntry )
                              {
                                NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(
                                                              *(_QWORD *)(v122 + 16),
                                                              v211);
                                if ( !NewNVMePrpListBufferEntry )
                                {
                                  NvmeNamespaceQueueIo(v122, (_IRP *)v111, v185);
                                  v120 = -2147483631;
LABEL_321:
                                  v129 = v216;
                                  v136 = v211;
                                  goto LABEL_327;
                                }
                              }
                              v179 = v212;
                              v140 = v213;
                            }
                            v186 = v215;
                            if ( v215 )
                            {
                              v187 = (__int64)v140;
                            }
                            else
                            {
                              v188 = *(_QWORD *)(v122 + 16);
                              if ( (*(_BYTE *)(v188 + 136) & 2) != 0 )
                              {
                                v187 = *(_QWORD *)(v188 + 728) + 192LL * v185;
                              }
                              else
                              {
                                v186 = v215;
                                v187 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v188 + 872) + 2LL * v185)
                                     + *(_QWORD *)(v188 + 728)
                                     - 192LL;
                              }
                            }
                            LOBYTE(v195) = 0;
                            v120 = NvmeSubmitIoToSQ(
                                     v122,
                                     (_IRP *)v111,
                                     v187,
                                     (__int64)NewNVMePrpListBufferEntry,
                                     v185,
                                     v195,
                                     v130,
                                     v139,
                                     v177,
                                     v179,
                                     v203,
                                     v186);
                            goto LABEL_321;
                          }
                        }
                      }
                      v120 = -1073741811;
LABEL_282:
                      v129 = v216;
                    }
                    v119 = 0;
                    v136 = v211;
                    goto LABEL_284;
                  }
                }
                if ( _InterlockedCompareExchange((volatile signed __int32 *)v105, 0, 1) == 1 )
                {
                  v193 = *(_QWORD *)(v105 + 24);
                  if ( *(_BYTE *)(*(_QWORD *)(v105 + 16) + 20LL) == 1 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v193 + 956));
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v193 + 16) + 952LL));
                  }
                }
                KeLowerIrql(v108);
                v119 = v200;
                v120 = -2147483622;
                v99 = v211;
LABEL_344:
                if ( v119 )
                {
LABEL_357:
                  v98 = 0LL;
                  return v98 == 0LL;
                }
                if ( v120 == -2147483631 )
                {
                  goto LABEL_358;
                }
                if ( v120 == -2147483622 )
                {
                  v10 = v219;
                  if ( v219 == 1 )
                  {
                    v5 = v213;
                    break;
                  }
LABEL_352:
                  if ( ++v103 >= *(_DWORD *)(v102 + 4) )
                  {
                    v103 = 0;
                  }
                  LODWORD(v223) = v103;
                }
                else if ( v219 != 1 )
                {
                  goto LABEL_352;
                }
                if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
                {
                  goto LABEL_358;
                }
                v5 = v213;
                v10 = v219;
                goto LABEL_176;
              }
            }
            if ( v10 == 1 )
            {
              break;
            }
            v106 = v103 + 1;
            v103 = 0;
            if ( v106 != *(_DWORD *)(v102 + 4) )
            {
              v103 = v106;
            }
            LODWORD(v223) = v103;
          }
          while ( v104 != v103 );
          v26 = v207;
          v4 = v226;
          v100 = v228;
LABEL_350:
          v211 = ++v99;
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
      v33 = v215;
      v34 = 0;
      v210 = 0;
      v35 = 0LL;
      v36 = *(_QWORD *)(v30 + 16);
      v37 = 0LL;
      v225 = 0;
      v233 = 0LL;
      v230 = 0;
      v38 = *(_QWORD *)(v31 + 8);
      v39 = v38;
      v40 = (_SLIST_HEADER *)HIDWORD(*(_QWORD *)(v36 + 136));
      LOBYTE(v40) = (unsigned __int8)v40 & 1;
      v224 = (__int64)v5;
      v214 = 0LL;
      v27 = 0;
      v209 = 0;
      v200 = 0;
      v205 = 0;
      v223 = v215;
      v201 = 0;
      v218 = 0;
      v220 = (unsigned __int16 *)v36;
      v222 = v40;
      if ( v38 == 0x8765432100000003uLL )
      {
        v37 = *(_QWORD *)(v31 + 24);
        v214 = v37;
      }
      else if ( v38 == 0xFEDCBA9000000000uLL )
      {
        v35 = *(_QWORD *)(v31 + 24);
      }
      v41 = *(_DWORD *)(v30 + 96);
      if ( v41 == 5 || v41 == 6 )
      {
        v210 = 1;
        v27 = -1073741810;
        if ( v37 )
        {
LABEL_146:
          _interlockedbittestandreset((volatile signed __int32 *)(v37 + 108), 0);
LABEL_147:
          v26 = v207;
          goto LABEL_148;
        }
LABEL_106:
        v28 = 0;
        v26 = v207;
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
            LOBYTE(v209) = v75;
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(v76 + 8) + 96LL))(v76, v72, v73 ^ 1u);
            if ( (unsigned __int8)v209 < 2u )
            {
              KeLowerIrql(v209);
            }
            v26 = v207;
          }
          v77 = *(_QWORD *)(v35 + 88);
          v78 = v216;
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
          if ( !v210 )
          {
            goto LABEL_68;
          }
          FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v30 + 16), v37);
          FreeNVMeChainedIoSplitContext(*(_QWORD *)(v30 + 16), v26, v214, v18);
        }
LABEL_155:
        *(_DWORD *)(v18 + 48) = v27;
        IofCompleteRequest((PIRP)v18, 0);
        v96 = *(_QWORD *)(v30 + 128);
        if ( *(_BYTE *)v96
          || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v96 + 24) + v216), 0xFFFFFFFF) != 1 )
        {
LABEL_67:
          v28 = v200;
LABEL_68:
          v9 = v217;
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
      v208 = *(_BYTE *)v31;
      v206 = v208 == 3;
      v212 = *(_DWORD *)(v42 + 200);
      if ( v214 )
      {
        v37 = v214;
        v43 = v224;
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
                v218 = v32;
              }
              goto LABEL_61;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v44 + 104), 4, 1) == 1 )
            {
LABEL_54:
              v27 = NvmeSendSplitIo(v44, v207, v43, v33, (bool *)&v210, &v233, &v230, &v225, v34);
              if ( v27 == 259 )
              {
                v200 = 1;
                v45 = *(_QWORD *)(v30 + 16);
                ++v209;
                v33 = 0LL;
                v223 = 0LL;
                v43 = 0LL;
                v34 = v209 % (unsigned int)*(unsigned __int8 *)(v45 + 1730) == 0;
                v201 = v34;
              }
              else
              {
                if ( v27 == -2147483631 )
                {
                  _InterlockedCompareExchange((volatile signed __int32 *)(v44 + 104), 3, 4);
                  v26 = v207;
                  NvmeNamespaceQueueIo(v30, *(_IRP **)(v44 + 24), v207);
                  goto LABEL_67;
                }
                if ( !*(_WORD *)(v44 + 34) )
                {
                  v210 = 1;
LABEL_65:
                  v37 = v214;
                  goto LABEL_146;
                }
                if ( v210 )
                {
                  goto LABEL_65;
                }
                v33 = v223;
                v34 = v201;
              }
              v37 = v214;
              LOBYTE(v40) = (_BYTE)v222;
              v32 = v218;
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
              v218 = 0;
              goto LABEL_47;
            }
          }
        }
        goto LABEL_146;
      }
      if ( (_BYTE)v40 )
      {
        v48 = *(_QWORD *)(v31 + 24);
        v47 = v213;
        goto LABEL_104;
      }
      if ( v35 )
      {
        v47 = v213;
        v48 = *(_QWORD *)(v35 + 96);
        LODWORD(v38) = *(_DWORD *)(v35 + 116);
        *(_QWORD *)(v35 + 72) = v213;
        *(_QWORD *)(v35 + 64) = v33;
LABEL_104:
        if ( !(_DWORD)v38 )
        {
LABEL_105:
          v37 = v214;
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
          if ( !v87
            || (unsigned int)v38 <= v87
            && ((v88 = *(_BYTE *)(v30 + 419)) == 0
              ? (LODWORD(v90) = (unsigned int)v38 / v87, v89 = ((unsigned int)v38 % v87 - 1LL + v87 + v48 % v87) / v87)
              : (v89 = (((unsigned int)v48 & (v87 - 1)) + v87 + (unsigned __int64)((unsigned int)v38 & (v87 - 1)) - 1) >> v88,
                 v90 = (unsigned __int64)(unsigned int)v38 >> *(_BYTE *)(v30 + 419)),
                v47 = v213,
                (unsigned int)(v90 + v89) <= 1) )
          {
            v91 = 0LL;
            if ( (((unsigned int)v38
                 + ((*(_DWORD *)(*(_QWORD *)(v18 + 8) + 32LL) + *(_DWORD *)(*(_QWORD *)(v18 + 8) + 44LL)) & 0xFFF)
                 + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
            {
              v91 = GetNVMePrpListBufferEntry(*(_QWORD *)(v30 + 16), v207);
              if ( !v91 )
              {
                v91 = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v30 + 16), v207);
                if ( !v91 )
                {
                  v26 = v207;
                  NvmeNamespaceQueueIo(v30, (_IRP *)v18, v207);
                  v27 = -2147483631;
LABEL_142:
                  v37 = v214;
LABEL_148:
                  v28 = v200;
                  goto LABEL_149;
                }
              }
              v47 = v213;
            }
            v92 = v215;
            if ( v215 )
            {
              v93 = (__int64)v47;
            }
            else
            {
              v94 = *(_QWORD *)(v30 + 16);
              if ( (*(_BYTE *)(v94 + 136) & 2) != 0 )
              {
                v93 = *(_QWORD *)(v94 + 728) + 192LL * v207;
              }
              else
              {
                v92 = v215;
                v93 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v94 + 872) + 2LL * v207)
                    + *(_QWORD *)(v94 + 728)
                    - 192LL;
              }
            }
            v197 = v48;
            v26 = v207;
            LOBYTE(v195) = 0;
            v27 = NvmeSubmitIoToSQ(v30, (_IRP *)v18, v93, (__int64)v91, v207, v195, v38, v197, v84, v86, v206, v92);
            goto LABEL_142;
          }
        }
        v95 = NvmeSplitIoParallel(v30, (_IRP *)v18, v206, v38, v48, v212, v207, v47, v215, &v205);
        v28 = v205;
        v27 = v95;
        v37 = v214;
        v26 = v207;
        v200 = v205;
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
        v26 = v207;
        goto LABEL_155;
      }
      v50 = *(unsigned int *)(v30 + 64);
      if ( v39 % (unsigned int)v50
        || (v51 = v49 / v50, v49 % v50)
        || (v52 = *(_QWORD *)(v30 + 424), LODWORD(v223) = v39 / (unsigned int)v50, v51 >= v52)
        || v52 - v51 < v39 / (unsigned int)v50 )
      {
        v27 = -1073741811;
        goto LABEL_92;
      }
      v53 = v212;
      if ( v39 <= v212 )
      {
        v54 = *(_DWORD *)(v30 + 420);
        if ( !v54 )
        {
LABEL_90:
          v57 = GetNVMeSGLBufferContext(v36, v207);
          v35 = (__int64)v57;
          if ( v57 )
          {
            v46 = v208 == 3;
            *((_QWORD *)&v57[2].Next + 1) = v18;
            v58 = *((_BYTE *)&v57[7].Next + 14);
            *(_QWORD *)(v35 + 96) = v49;
            v59 = v58 & 0xFE | v46;
            *(_QWORD *)(v35 + 32) = v30;
            v60 = (int)v223;
            *(_BYTE *)(v35 + 126) = v59;
            v61 = v213;
            *(_DWORD *)(v35 + 112) = v60;
            *(_QWORD *)(v35 + 64) = v215;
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
            v220 = *(unsigned __int16 **)(v18 + 8);
            v222 = *(_SLIST_HEADER **)(v30 + 16);
            v227 = v65;
            v66 = KfRaiseIrql(2u);
            v198 = v63;
            v67 = v220;
            Alignment = v222[8].Alignment;
            LOBYTE(v196) = v208 != 3;
            v202 = v66;
            v69 = *(_QWORD *)(Alignment + 1160);
            v70 = *(_QWORD *)(Alignment + 8);
            LOBYTE(v209) = v208 != 3;
            v27 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, __int64, unsigned int, __int64 (__fastcall *)(), __int64, int, __int64, int))(*(_QWORD *)(v69 + 8) + 112LL))(
                    v69,
                    v70,
                    v220,
                    v65,
                    v39,
                    NvmeContinueScatterGatherProcessIO,
                    v35,
                    v196,
                    v64,
                    v198);
            if ( v27 == -1073741789 )
            {
              LOBYTE(v196) = v209;
              v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, unsigned int, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(v222[8].Alignment + 1160) + 8LL) + 88LL))(
                      *(_QWORD *)(v222[8].Alignment + 1160),
                      *(_QWORD *)(v222[8].Alignment + 8),
                      v67,
                      v227,
                      v39,
                      NvmeContinueScatterGatherProcessIO,
                      v35,
                      v196);
            }
            if ( v202 < 2u )
            {
              KeLowerIrql(v202);
            }
            v37 = v214;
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
            v36 = (__int64)v220;
          }
          if ( v56 <= 1 )
          {
            goto LABEL_90;
          }
          v53 = v212;
        }
      }
      v26 = v207;
      v71 = NvmeSplitIoParallel(v30, (_IRP *)v18, v206, v39, v49, v53, v207, v213, v215, &v205);
      v28 = v205;
      v27 = v71;
      v37 = v214;
      v200 = v205;
      goto LABEL_149;
    }
    v25 = NvmeNamespaceProcessRequest(*(_QWORD *)(v12 + 24), v18, v207);
    v26 = v207;
    v27 = v25;
    v28 = v200;
LABEL_69:
    if ( v27 == 259 || v28 )
    {
      v98 = 0LL;
      return v98 == 0LL;
    }
    if ( v27 == -2147483631 )
    {
      break;
    }
    v4 = v226;
    v46 = v27 == -2147483622;
    v5 = v213;
    if ( v46 )
    {
      goto LABEL_164;
    }
    if ( v219 != 1 )
    {
LABEL_165:
      if ( ++v9 >= v8[1] )
      {
        v9 = 0;
      }
      v217 = v9;
    }
    if ( !StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
      v10 = v219;
      continue;
    }
    break;
  }
LABEL_358:
  v98 = v215;
  return v98 == 0LL;
}
