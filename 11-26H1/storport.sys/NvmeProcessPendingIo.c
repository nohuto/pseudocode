/*
 * XREFs of NvmeProcessPendingIo
 * Callers:
 *     NvmeAdapterCompleteControllerQueueRequest
 *     StorRefillShadowQueue
 *     StorRestartDeviceIoQueue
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

char __fastcall NvmeProcessPendingIo(__int64 a1, _SLIST_HEADER *a2, unsigned int a3)
{
  __int64 v3; // rax
  ULONG v4; // edi
  char v6; // r12
  __int64 v7; // r13
  unsigned int v8; // r15d
  int v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // rbx
  __int64 v12; // rdi
  KIRQL v13; // r14
  __int64 v14; // r8
  int v15; // r14d
  _DWORD *v17; // r9
  unsigned int v18; // r9d
  _DWORD *v19; // rax
  __int64 v20; // rax
  __int64 v21; // r15
  unsigned int v22; // r14d
  unsigned int v23; // edx
  __int64 v24; // rdi
  unsigned int v25; // eax
  __int64 v26; // rbx
  KIRQL v27; // r13
  __int64 v28; // r8
  signed __int32 v29; // edx
  unsigned int v30; // eax
  signed __int32 v31; // edx
  __int64 v32; // rax
  unsigned int v33; // edx
  unsigned int v34; // r8d
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  PIRP v39; // r14
  PVOID v40; // rdi
  __int64 v41; // r10
  __int64 v42; // r8
  PIRP v43; // rbx
  unsigned int v44; // edx
  char *v45; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v47; // rdi
  __int64 SecurityContext; // r9
  unsigned int v49; // r11d
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rdx
  _IRP *v55; // r11
  unsigned __int64 v56; // r9
  unsigned __int64 v57; // r8
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 v60; // rax
  unsigned int v61; // r8d
  char v62; // al
  unsigned int v63; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  _SLIST_ENTRY *v65; // r14
  __int64 v66; // rdx
  char v67; // al
  char v68; // cl
  _SLIST_HEADER *v69; // rax
  _QWORD *v70; // rcx
  _SLIST_ENTRY *v71; // rax
  _SLIST_ENTRY *Next; // rdi
  _MDL *MdlAddress; // rax
  int v74; // ebx
  KIRQL v75; // al
  int v76; // ebx
  unsigned __int64 Alignment; // rdx
  char *v78; // rdi
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // r8
  int v82; // eax
  _SLIST_HEADER *v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rbx
  __int64 v86; // rax
  __int64 v87; // rcx
  unsigned __int8 v88; // di
  __int64 v89; // rbx
  KIRQL v90; // al
  __int64 v91; // rcx
  __int64 v92; // rdx
  PIRP v93; // rbx
  __int64 v94; // rcx
  _IRP *v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rbx
  unsigned __int64 v98; // rdi
  unsigned __int64 v99; // rcx
  unsigned __int64 v100; // rdx
  __int64 v101; // r8
  unsigned int v102; // edx
  char v103; // al
  unsigned int v104; // eax
  _MDL *v105; // rax
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // r14
  __int64 v109; // r14
  __int64 v110; // rax
  unsigned int v111; // edx
  unsigned int v112; // r8d
  unsigned int v113; // edx
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rcx
  int v117; // edi
  PIRP v118; // r13
  PVOID v119; // rbx
  __int64 v120; // rbx
  _IO_STACK_LOCATION *v121; // rcx
  unsigned int v122; // edx
  PIRP v123; // r8
  __int64 v124; // rax
  unsigned __int64 ProviderId; // r10
  char *v126; // r11
  unsigned int v127; // r9d
  int v128; // eax
  char v129; // zf
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rcx
  unsigned int v133; // r8d
  unsigned __int8 v134; // di
  __int64 v135; // rbx
  KIRQL v136; // al
  __int64 v137; // rcx
  void (__fastcall *UserApcRoutine)(void *, _IO_STATUS_BLOCK *, unsigned int); // rdx
  __int64 v139; // rcx
  _SLIST_HEADER *v140; // rax
  __int64 v141; // rax
  __int64 v142; // r13
  __int64 v143; // rcx
  __int64 v144; // rdx
  _SLIST_HEADER *v145; // rcx
  unsigned __int64 UserApcContext; // rdi
  unsigned __int64 v147; // rdi
  __int64 v148; // rax
  __int64 v149; // r13
  unsigned __int64 v150; // r8
  unsigned __int64 v151; // rcx
  unsigned __int64 v152; // rdx
  __int64 v153; // rax
  unsigned int v154; // edx
  char v155; // al
  unsigned __int64 v156; // rax
  unsigned __int64 v157; // rtt
  _SLIST_ENTRY *v158; // rax
  _SLIST_ENTRY *v159; // rdx
  char v160; // al
  _IRP *v161; // rcx
  _SLIST_ENTRY *v162; // rax
  int v163; // ebx
  _SLIST_ENTRY *v164; // rdi
  KIRQL v165; // al
  unsigned int v166; // ebx
  __int64 v167; // rdx
  __int64 v168; // rcx
  __int64 v169; // rdx
  int v170; // eax
  unsigned __int64 v171; // r9
  unsigned __int64 v172; // rcx
  unsigned __int64 v173; // rdx
  __int64 v174; // r11
  unsigned __int64 v175; // r8
  char v176; // cl
  unsigned __int64 v177; // r11
  unsigned int v178; // eax
  unsigned int v179; // r9d
  void *NewNVMePrpListBufferEntry; // r9
  __int64 v181; // r8
  __int64 v182; // r11
  __int64 v183; // r8
  int v184; // eax
  __int64 v185; // rax
  __int64 v186; // rax
  __int64 v187; // [rsp+28h] [rbp-D8h]
  int v188; // [rsp+38h] [rbp-C8h]
  _SLIST_ENTRY *v189; // [rsp+40h] [rbp-C0h]
  int v190; // [rsp+48h] [rbp-B8h]
  int v191; // [rsp+48h] [rbp-B8h]
  char v192; // [rsp+60h] [rbp-A0h]
  KIRQL v193; // [rsp+60h] [rbp-A0h]
  BOOLEAN v194; // [rsp+60h] [rbp-A0h]
  KIRQL v195; // [rsp+60h] [rbp-A0h]
  char v196; // [rsp+61h] [rbp-9Fh] BYREF
  char MajorFunction; // [rsp+62h] [rbp-9Eh] BYREF
  char v198; // [rsp+63h] [rbp-9Dh]
  unsigned __int16 v199; // [rsp+64h] [rbp-9Ch]
  char v200; // [rsp+66h] [rbp-9Ah] BYREF
  ULONG v201; // [rsp+68h] [rbp-98h]
  unsigned int v202; // [rsp+6Ch] [rbp-94h]
  int v203; // [rsp+70h] [rbp-90h]
  PIRP Irp; // [rsp+78h] [rbp-88h]
  __int64 QuadPart; // [rsp+80h] [rbp-80h]
  __int64 v206; // [rsp+88h] [rbp-78h]
  unsigned int v207; // [rsp+90h] [rbp-70h]
  char *v208; // [rsp+98h] [rbp-68h]
  __int64 v209; // [rsp+A0h] [rbp-60h]
  unsigned int v210; // [rsp+A8h] [rbp-58h]
  _SLIST_HEADER *NVMePrpListBufferEntry; // [rsp+B0h] [rbp-50h]
  PIRP v212; // [rsp+B8h] [rbp-48h]
  __int64 v213; // [rsp+C0h] [rbp-40h]
  __int64 v214; // [rsp+C8h] [rbp-38h]
  __int64 v215; // [rsp+D0h] [rbp-30h] BYREF
  int i; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v217; // [rsp+DCh] [rbp-24h]
  _SLIST_HEADER *v218; // [rsp+E0h] [rbp-20h]
  __int16 v219[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v220; // [rsp+ECh] [rbp-14h] BYREF
  unsigned __int64 MasterIrp; // [rsp+F0h] [rbp-10h]
  _DWORD *v222; // [rsp+F8h] [rbp-8h]
  PVOID OpaqueHandle; // [rsp+100h] [rbp+0h] BYREF
  int v224; // [rsp+108h] [rbp+8h] BYREF
  PVOID IoAttributionHandle; // [rsp+110h] [rbp+10h] BYREF
  __int64 v226; // [rsp+118h] [rbp+18h] BYREF
  __int64 v227; // [rsp+120h] [rbp+20h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+128h] [rbp+28h] BYREF

  v3 = *(_QWORD *)(a1 + 1104);
  v4 = a3;
  v201 = a3;
  v6 = 0;
  v218 = a2;
  v202 = 0;
  v7 = *(_QWORD *)(8LL * a3 + v3);
  v212 = (PIRP)(8LL * a3);
  v8 = *(_DWORD *)(v7 + 64);
  v9 = *(_DWORD *)(a1 + 656);
  v222 = g_CpuInfo;
  for ( i = v9; ; v9 = i )
  {
    v10 = v8;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v7 + 8LL * v8 + 264);
      if ( *(_DWORD *)v11 || *(_DWORD *)(v11 + 48) != *(_DWORD *)(v11 + 52) )
      {
        break;
      }
      if ( v9 != 1 )
      {
        v30 = v8 + 1;
        v8 = 0;
        if ( v30 < *(_DWORD *)(v7 + 4) )
        {
          v8 = v30;
        }
        if ( v10 != v8 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    v12 = *(_DWORD *)(a1 + 136) & 2;
    IoAttributionHandle = 0LL;
    v13 = KfRaiseIrql(2u);
    while ( 1 )
    {
      v14 = *(unsigned int *)(v11 + 52);
      if ( (_DWORD)v14 == *(_DWORD *)(v11 + 48) )
      {
        break;
      }
      v31 = 0;
      if ( (unsigned int)(v14 + 1) < *(_DWORD *)(*(_QWORD *)(v11 + 16) + 4LL) )
      {
        v31 = v14 + 1;
      }
      if ( (_DWORD)v14 == _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 52), v31, v14) )
      {
        do
        {
          Irp = (PIRP)_InterlockedExchange64((volatile __int64 *)(8 * v14 + *(_QWORD *)(v11 + 56)), 0LL);
        }
        while ( !Irp );
        if ( !*(_DWORD *)(*(_QWORD *)(v11 + 16) + 16LL)
          && (*(_DWORD *)v11 == 2
           || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v11 + 32) + 16LL * *(unsigned int *)(v11 + 8)))) )
        {
          if ( *(_DWORD *)(v11 + 48) == *(_DWORD *)(v11 + 52)
            || ((v33 = *(_DWORD *)(v11 + 48), v34 = *(_DWORD *)(v11 + 52), v33 != v34)
              ? (v33 <= v34
               ? ((v36 = *(_QWORD *)(v11 + 24), *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL))
                ? (v37 = *(_QWORD *)(v36 + 1024))
                : (v37 = *(_QWORD *)(v36 + 256)),
                  v35 = *(_DWORD *)(v37 + 4) - v34 + v33)
               : (v35 = v33 - v34))
              : (v35 = 0),
                v35 <= *(_DWORD *)(*(_QWORD *)(v11 + 16) + 8LL)) )
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v11 + 16) + 16LL), 1, 0) )
            {
              v38 = *(_QWORD *)(v11 + 24);
              if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL) )
              {
                IoQueueWorkItem(
                  *(PIO_WORKITEM *)(v38 + 1032),
                  NvmeControllerRefillShadowQueueRoutine,
                  DelayedWorkQueue,
                  *(PVOID *)(v11 + 24));
              }
              else
              {
                KeSetEvent((PRKEVENT)(v38 + 472), 0, 0);
              }
            }
          }
        }
        KeLowerIrql(v13);
        if ( v12 )
        {
          v4 = v201;
          v15 = NvmeNamespaceProcessRequest(*(_QWORD *)(v11 + 24), (__int64)Irp, v201);
          goto LABEL_144;
        }
        v39 = Irp;
        if ( IoGetIoAttributionHandle(Irp, &IoAttributionHandle) >= 0 )
        {
          v40 = IoAttributionHandle;
          memset(&AttributionInformation, 0, sizeof(AttributionInformation));
          AttributionInformation.Version = 1;
          AttributionInformation.Flags.AllFlags = v39->Tail.Overlay.CurrentStackLocation->MajorFunction | 0x200;
          AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
          IoRecordIoAttribution(v40, &AttributionInformation);
        }
        v41 = *(_QWORD *)(v11 + 24);
        v42 = 0LL;
        NVMePrpListBufferEntry = v218;
        v43 = v39;
        v200 = 0;
        v44 = 0;
        v45 = *(char **)(v41 + 16);
        v6 = 0;
        v219[0] = 0;
        v15 = 0;
        CurrentStackLocation = v43->Tail.Overlay.CurrentStackLocation;
        v226 = 0LL;
        v224 = 0;
        v47 = HIDWORD(*((_QWORD *)v45 + 17));
        LOBYTE(v47) = v47 & 1;
        v209 = 0LL;
        QuadPart = 0LL;
        v199 = 0;
        SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
        v208 = v45;
        v49 = SecurityContext;
        v206 = v41;
        OpaqueHandle = CurrentStackLocation;
        v192 = 0;
        v210 = 0;
        v214 = v47;
        v196 = 0;
        v215 = SecurityContext;
        v203 = SecurityContext;
        if ( SecurityContext == 0x8765432100000003uLL )
        {
          QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
        }
        else if ( SecurityContext == 0xFEDCBA9000000000uLL )
        {
          v42 = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
          v209 = v42;
          v203 = 0;
        }
        v50 = *(_DWORD *)(v41 + 96);
        if ( v50 == 5 || v50 == 6 )
        {
          v51 = QuadPart;
          v15 = -1073741810;
          v200 = 1;
          Irp = v43;
          if ( QuadPart )
          {
            v4 = v201;
            goto LABEL_97;
          }
          goto LABEL_150;
        }
        v129 = CurrentStackLocation->MajorFunction == 3;
        MajorFunction = CurrentStackLocation->MajorFunction;
        v198 = v129;
        v207 = *(_DWORD *)(*((_QWORD *)v208 + 16) + 200LL);
        v51 = QuadPart;
        if ( QuadPart )
        {
          v4 = v201;
LABEL_78:
          v213 = v51;
          v52 = v51;
          while ( 2 )
          {
            if ( v52 )
            {
LABEL_80:
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v52 + 104), 4, 3) != 3 )
              {
                if ( !(_BYTE)v214 )
                {
                  if ( *(_DWORD *)(v52 + 104) == 1 )
                  {
                    LOWORD(v44) = v44 + 1;
                    v210 = v44;
                  }
LABEL_91:
                  v52 = *(_QWORD *)(v52 + 96);
                  v51 = QuadPart;
                  v213 = v52;
                  if ( !(_WORD)v44 )
                  {
                    continue;
                  }
                  if ( !v52 )
                  {
                    v44 = 0;
                    v210 = 0;
                    goto LABEL_78;
                  }
                  goto LABEL_80;
                }
                if ( _InterlockedCompareExchange((volatile signed __int32 *)(v52 + 104), 4, 1) != 1 )
                {
                  goto LABEL_91;
                }
              }
              v53 = NvmeSendSplitIo(
                      v52,
                      v4,
                      (__int64)NVMePrpListBufferEntry,
                      0LL,
                      (bool *)&v200,
                      &v226,
                      &v224,
                      v219,
                      v192);
              v15 = v53;
              if ( v53 == 259 )
              {
                v41 = v206;
                ++v199;
                v6 = 1;
                NVMePrpListBufferEntry = 0LL;
                v52 = v213;
                v192 = v199 % (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v206 + 16) + 1730LL) == 0;
              }
              else
              {
                if ( v53 == -2147483631 )
                {
                  v54 = v213;
                  _InterlockedCompareExchange((volatile signed __int32 *)(v213 + 104), 3, 4);
                  NvmeNamespaceQueueIo(v206, *(_IRP **)(v54 + 24), v4);
                  goto LABEL_144;
                }
                v52 = v213;
                v41 = v206;
                if ( !*(_WORD *)(v213 + 34) )
                {
                  v200 = 1;
LABEL_95:
                  v51 = QuadPart;
                  break;
                }
                if ( v200 )
                {
                  goto LABEL_95;
                }
              }
              v44 = v210;
              goto LABEL_91;
            }
            break;
          }
          v42 = v209;
LABEL_97:
          _interlockedbittestandreset((volatile signed __int32 *)(v51 + 108), 0);
LABEL_98:
          if ( v15 == -2147483631 || v15 >= 1 )
          {
LABEL_144:
            if ( v15 != 259 )
            {
              goto LABEL_9;
            }
            goto LABEL_46;
          }
LABEL_151:
          if ( v42 )
          {
            v208 = *(char **)(v42 + 24);
            if ( v208 )
            {
              v88 = *(_BYTE *)(v42 + 126) & 1;
              v89 = *(_QWORD *)(*(_QWORD *)(v41 + 16) + 128LL);
              v90 = KfRaiseIrql(2u);
              v91 = *(_QWORD *)(v89 + 1160);
              LOBYTE(v199) = v90;
              (*(void (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)(v91 + 8) + 96LL))(v91, v208, v88 ^ 1u);
              if ( (unsigned __int8)v199 < 2u )
              {
                KeLowerIrql(v199);
              }
              v42 = v209;
              v41 = v206;
              v4 = v201;
            }
            v92 = *(_QWORD *)(v42 + 88);
            v93 = v212;
            if ( v92 )
            {
              v94 = *(_QWORD *)(v41 + 16);
              *(_QWORD *)(v92 + 88) = 0LL;
              *(_DWORD *)(v92 + 108) = 0;
              *(_DWORD *)(v92 + 104) = 0;
              ExpInterlockedPushEntrySList(
                *(PSLIST_HEADER *)((char *)&v93->Type + *(_QWORD *)(v94 + 888)),
                (PSLIST_ENTRY)v92);
              v41 = v206;
            }
            FreeNVMeSGLBufferContext(*(_QWORD *)(v41 + 16), v209, 1);
            v95 = Irp;
            Irp->IoStatus.Status = v15;
            IofCompleteRequest(v95, 0);
            v96 = *(_QWORD *)(v206 + 128);
            if ( *(_BYTE *)v96
              || _InterlockedExchangeAdd(
                   *(volatile signed __int32 **)((char *)&v93->Type + *(_QWORD *)(v96 + 24)),
                   0xFFFFFFFF) != 1 )
            {
              goto LABEL_144;
            }
            v97 = v206;
            v208 = *(char **)(*(_QWORD *)(v206 + 16) + 128LL);
            if ( NvmeNamespaceCheckAndAcquirePoFx(v206) )
            {
LABEL_161:
              PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v97 + 128) + 8LL), 0, 2u);
              NvmeNamespaceReleasePoFx(v97);
            }
LABEL_162:
            v87 = *((_QWORD *)v208 + 20);
            if ( *(_BYTE *)v87 != 1 )
            {
              goto LABEL_144;
            }
LABEL_143:
            PoFxIdleComponent(**(POHANDLE **)(v87 + 8), 0, 2u);
            goto LABEL_144;
          }
          if ( v51 )
          {
            if ( !v200 )
            {
              goto LABEL_144;
            }
            FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v41 + 16), v51);
            FreeNVMeChainedIoSplitContext(*(_QWORD *)(v206 + 16), v4, QuadPart, (__int64)v43);
            v43->IoStatus.Status = v15;
            IofCompleteRequest(v43, 0);
            v97 = v206;
            v110 = *(_QWORD *)(v206 + 128);
            if ( *(_BYTE *)v110
              || _InterlockedExchangeAdd(
                   *(volatile signed __int32 **)((char *)&v212->Type + *(_QWORD *)(v110 + 24)),
                   0xFFFFFFFF) != 1 )
            {
              goto LABEL_144;
            }
            v208 = *(char **)(*(_QWORD *)(v97 + 16) + 128LL);
            if ( NvmeNamespaceCheckAndAcquirePoFx(v97) )
            {
              goto LABEL_161;
            }
            goto LABEL_162;
          }
LABEL_138:
          v43->IoStatus.Status = v15;
          IofCompleteRequest(v43, 0);
          v85 = v206;
          v86 = *(_QWORD *)(v206 + 128);
          if ( *(_BYTE *)v86
            || _InterlockedExchangeAdd(
                 *(volatile signed __int32 **)((char *)&v212->Type + *(_QWORD *)(v86 + 24)),
                 0xFFFFFFFF) != 1 )
          {
            goto LABEL_144;
          }
          v208 = *(char **)(*(_QWORD *)(v85 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v85) )
          {
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v85 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v85);
          }
          v87 = *((_QWORD *)v208 + 20);
          if ( *(_BYTE *)v87 != 1 )
          {
            goto LABEL_144;
          }
          goto LABEL_143;
        }
        if ( !(_BYTE)v47 )
        {
          if ( v42 )
          {
            v55 = *(_IRP **)(v42 + 96);
            SecurityContext = *(unsigned int *)(v42 + 116);
            *(_QWORD *)(v42 + 72) = v218;
            *(_QWORD *)(v42 + 64) = 0LL;
            goto LABEL_147;
          }
          v56 = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
          NVMePrpListBufferEntry = (_SLIST_HEADER *)v56;
          if ( v49 )
          {
            v57 = *(unsigned int *)(v41 + 64);
            if ( !(v49 % (unsigned int)v57) )
            {
              v214 = v56 / v57;
              v58 = v56 / v57;
              if ( !(v56 % v57) )
              {
                v59 = *(_QWORD *)(v41 + 424);
                LODWORD(v213) = v49 / (unsigned int)v57;
                if ( v58 < v59 && v59 - v58 >= v49 / (unsigned int)v57 )
                {
                  v60 = *(_QWORD *)(v41 + 16);
                  v208 = (char *)v60;
                  if ( v49 <= v207 )
                  {
                    v61 = *(_DWORD *)(v41 + 420);
                    if ( !v61 )
                    {
LABEL_118:
                      v4 = v201;
                      NVMeSGLBufferContext = GetNVMeSGLBufferContext(v60, v201);
                      v209 = (__int64)NVMeSGLBufferContext;
                      v65 = NVMeSGLBufferContext;
                      if ( NVMeSGLBufferContext )
                      {
                        v66 = v206;
                        v129 = MajorFunction == 3;
                        *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v43;
                        v67 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
                        v65[2].Next = (_SLIST_ENTRY *)v66;
                        v68 = v67 | v129;
                        v65[4].Next = 0LL;
                        v65[6].Next = (_SLIST_ENTRY *)NVMePrpListBufferEntry;
                        *((_QWORD *)&v65[6].Next + 1) = v214;
                        LODWORD(v65[7].Next) = v213;
                        HIDWORD(v65[7].Next) = v203;
                        v69 = v218;
                        *((_BYTE *)&v65[7].Next + 14) = v68;
                        v70 = OpaqueHandle;
                        *((_QWORD *)&v65[4].Next + 1) = v69;
                        *((_QWORD *)&v65[3].Next + 1) = v70[3];
                        v71 = (_SLIST_ENTRY *)v70[1];
                        v70[3] = v65;
                        v65[3].Next = v71;
                        v70[1] = 0xFEDCBA9000000000uLL;
                        Next = v65[1].Next;
                        v208 = (char *)v43->MdlAddress->StartVa + v43->MdlAddress->ByteOffset;
                        v65[5].Next = (_SLIST_ENTRY *)v208;
                        MdlAddress = v43->MdlAddress;
                        v74 = *((unsigned __int16 *)&v65[7].Next + 6);
                        v215 = (__int64)MdlAddress;
                        NVMePrpListBufferEntry = *(_SLIST_HEADER **)(v66 + 16);
                        v75 = KfRaiseIrql(2u);
                        v190 = v74;
                        v76 = v203;
                        Alignment = NVMePrpListBufferEntry[8].Alignment;
                        v189 = Next;
                        v78 = v208;
                        LOBYTE(v188) = MajorFunction != 3;
                        v79 = *(_QWORD *)(Alignment + 1160);
                        v80 = *(_QWORD *)(Alignment + 8);
                        v193 = v75;
                        v81 = *(_QWORD *)(v79 + 8);
                        LOBYTE(v199) = MajorFunction != 3;
                        v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, int, __int64 (__fastcall *)(), _SLIST_ENTRY *, int, _SLIST_ENTRY *, int))(v81 + 112))(
                                v79,
                                v80,
                                v215,
                                v208,
                                v203,
                                NvmeContinueScatterGatherProcessIO,
                                v65,
                                v188,
                                v189,
                                v190);
                        if ( v15 == -1073741789 )
                        {
                          LOBYTE(v188) = v199;
                          v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, char *, int, __int64 (__fastcall *)(), __int64, int))(*(_QWORD *)(*(_QWORD *)(NVMePrpListBufferEntry[8].Alignment + 1160) + 8LL) + 88LL))(
                                  *(_QWORD *)(NVMePrpListBufferEntry[8].Alignment + 1160),
                                  *(_QWORD *)(NVMePrpListBufferEntry[8].Alignment + 8),
                                  v215,
                                  v78,
                                  v76,
                                  NvmeContinueScatterGatherProcessIO,
                                  v209,
                                  v188);
                        }
                        if ( v193 < 2u )
                        {
                          KeLowerIrql(v193);
                        }
                        v43 = Irp;
                        v4 = v201;
                        v41 = v206;
                        if ( v15 >= 0 )
                        {
                          v15 = 259;
                        }
                        v51 = QuadPart;
                        v42 = v209;
                        goto LABEL_98;
                      }
                      v15 = -1073741670;
                      goto LABEL_138;
                    }
                    if ( v49 <= v61 )
                    {
                      v62 = *(_BYTE *)(v41 + 419);
                      if ( v62 )
                      {
                        v63 = ((unsigned __int64)v49 >> v62)
                            + ((((v61 - 1) & v49) + v61 + (unsigned __int64)((v61 - 1) & (unsigned int)v56) - 1) >> v62);
                      }
                      else
                      {
                        v63 = v49 / v61 + (v49 % v61 + v61 + v56 % v61 - 1) / v61;
                        v41 = v206;
                      }
                      if ( v63 <= 1 )
                      {
                        v60 = (__int64)v208;
                        goto LABEL_118;
                      }
                      v56 = (unsigned __int64)NVMePrpListBufferEntry;
                    }
                  }
                  v4 = v201;
                  v82 = NvmeSplitIoParallel(v41, v43, v198, v49, v56, v207, v201, v218, 0LL, &v196);
LABEL_130:
                  v6 = v196;
                  v15 = v82;
LABEL_132:
                  Irp = v43;
                  goto LABEL_135;
                }
              }
            }
            v15 = -1073741811;
          }
          v4 = v201;
          goto LABEL_138;
        }
        v55 = (_IRP *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
        Irp = v55;
        if ( MajorFunction != 3 )
        {
LABEL_147:
          v215 = SecurityContext;
          Irp = v55;
        }
        if ( !(_DWORD)SecurityContext )
        {
          Irp = v43;
LABEL_150:
          v4 = v201;
          goto LABEL_151;
        }
        v98 = *(unsigned int *)(v41 + 64);
        if ( (unsigned int)SecurityContext % (unsigned int)v98
          || (v214 = (unsigned __int64)v55 / v98, v99 = (unsigned __int64)v55 / v98, (unsigned __int64)v55 % v98)
          || (v100 = *(_QWORD *)(v41 + 424),
              LODWORD(v213) = (unsigned int)SecurityContext / (unsigned int)v98,
              v99 >= v100)
          || v100 - v99 < (unsigned int)SecurityContext / (unsigned int)v98 )
        {
          v51 = QuadPart;
          v15 = -1073741811;
          Irp = v43;
          goto LABEL_150;
        }
        v101 = *(_QWORD *)(v41 + 16);
        v208 = (char *)v101;
        if ( (unsigned int)SecurityContext <= *(_DWORD *)(*(_QWORD *)(v101 + 128) + 200LL) )
        {
          v102 = *(_DWORD *)(v41 + 420);
          if ( !v102 )
          {
LABEL_176:
            v105 = v43->MdlAddress;
            v83 = 0LL;
            v4 = v201;
            NVMePrpListBufferEntry = 0LL;
            if ( (((unsigned int)SecurityContext + ((LODWORD(v105->StartVa) + v105->ByteOffset) & 0xFFF) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
            {
              NVMePrpListBufferEntry = (_SLIST_HEADER *)GetNVMePrpListBufferEntry(v101, v201, v101, SecurityContext);
              v83 = NVMePrpListBufferEntry;
              if ( NVMePrpListBufferEntry )
              {
                v41 = v206;
              }
              else
              {
                v108 = v206;
                NVMePrpListBufferEntry = (_SLIST_HEADER *)AllocateNewNVMePrpListBufferEntry(
                                                            *(_QWORD *)(v206 + 16),
                                                            v4,
                                                            v106,
                                                            v107);
                v83 = NVMePrpListBufferEntry;
                if ( !NVMePrpListBufferEntry )
                {
                  NvmeNamespaceQueueIo(v108, v43, v4);
                  v15 = -2147483631;
                  goto LABEL_132;
                }
                v41 = v108;
              }
              v55 = Irp;
              LODWORD(SecurityContext) = v215;
            }
            v109 = *(_QWORD *)(v41 + 16);
            Irp = v43;
            if ( (*(_BYTE *)(v109 + 136) & 2) != 0 )
            {
              v84 = *(_QWORD *)(v109 + 728) + 192LL * v4;
            }
            else
            {
              v83 = NVMePrpListBufferEntry;
              v84 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v109 + 872) + 2LL * v4) + *(_QWORD *)(v109 + 728) - 192LL;
            }
            LOBYTE(v187) = 0;
            v15 = NvmeSubmitIoToSQ(
                    v41,
                    v43,
                    v84,
                    (__int64)v83,
                    v4,
                    v187,
                    SecurityContext,
                    (__int64)v55,
                    v214,
                    v213,
                    v198,
                    0LL);
LABEL_135:
            v41 = v206;
            v42 = v209;
            v51 = QuadPart;
            goto LABEL_98;
          }
          if ( (unsigned int)SecurityContext <= v102 )
          {
            v103 = *(_BYTE *)(v41 + 419);
            if ( v103 )
            {
              v104 = ((unsigned __int64)(unsigned int)SecurityContext >> v103)
                   + ((((unsigned int)v55 & (v102 - 1))
                     + v102
                     + (unsigned __int64)((unsigned int)SecurityContext & (v102 - 1))
                     - 1) >> v103);
            }
            else
            {
              v104 = (unsigned int)SecurityContext / v102
                   + ((unsigned int)SecurityContext % v102 - 1LL + v102 + (unsigned __int64)v55 % v102) / v102;
              SecurityContext = v215;
            }
            if ( v104 <= 1 )
            {
              v101 = (__int64)v208;
              goto LABEL_176;
            }
          }
        }
        v4 = v201;
        v82 = NvmeSplitIoParallel(v41, v43, v198, SecurityContext, (unsigned __int64)v55, v207, v201, v218, 0LL, &v196);
        goto LABEL_130;
      }
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)v11, 0, 1) == 1 )
    {
      v32 = *(_QWORD *)(v11 + 24);
      if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL) == 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v32 + 956));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v32 + 16) + 952LL));
      }
    }
    KeLowerIrql(v13);
    v4 = v201;
    v15 = -2147483622;
LABEL_9:
    if ( v6 )
    {
LABEL_46:
      if ( i == 1 )
      {
        goto LABEL_196;
      }
      goto LABEL_194;
    }
    if ( v15 == -2147483631 )
    {
      return 1;
    }
    if ( v15 != -2147483622 )
    {
      goto LABEL_46;
    }
    v9 = i;
    if ( i == 1 )
    {
      break;
    }
LABEL_194:
    if ( ++v8 >= *(_DWORD *)(v7 + 4) )
    {
      v8 = 0;
    }
LABEL_196:
    if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
      return 1;
    }
  }
LABEL_13:
  v17 = v222;
  *(_DWORD *)(v7 + 64) = v8;
  if ( v17[3] )
  {
    v18 = v202;
    v19 = v222;
    while ( v18 == v4 )
    {
LABEL_25:
      v202 = ++v18;
      if ( v18 >= v19[3] )
      {
        return 1;
      }
    }
    v20 = *(_QWORD *)(a1 + 1104);
    NVMePrpListBufferEntry = (_SLIST_HEADER *)(8LL * v18);
    v21 = *(unsigned __int64 *)((char *)&NVMePrpListBufferEntry->Alignment + v20);
    v22 = *(_DWORD *)(v21 + 64);
    while ( 1 )
    {
      v23 = v22;
      while ( 1 )
      {
        v24 = *(_QWORD *)(v21 + 8LL * v22 + 264);
        if ( *(_DWORD *)v24 || *(_DWORD *)(v24 + 48) != *(_DWORD *)(v24 + 52) )
        {
          break;
        }
        if ( v9 != 1 )
        {
          v25 = v22 + 1;
          v22 = 0;
          if ( v25 != *(_DWORD *)(v21 + 4) )
          {
            v22 = v25;
          }
          if ( v23 != v22 )
          {
            continue;
          }
        }
        goto LABEL_24;
      }
      v26 = *(_DWORD *)(a1 + 136) & 2;
      OpaqueHandle = 0LL;
      v27 = KfRaiseIrql(2u);
      do
      {
        v28 = *(unsigned int *)(v24 + 52);
        if ( (_DWORD)v28 == *(_DWORD *)(v24 + 48) )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)v24, 0, 1) == 1 )
          {
            v186 = *(_QWORD *)(v24 + 24);
            if ( *(_BYTE *)(*(_QWORD *)(v24 + 16) + 20LL) == 1 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v186 + 956));
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v186 + 16) + 952LL));
            }
          }
          KeLowerIrql(v27);
          v117 = -2147483622;
          goto LABEL_344;
        }
        v29 = 0;
        if ( (unsigned int)(v28 + 1) < *(_DWORD *)(*(_QWORD *)(v24 + 16) + 4LL) )
        {
          v29 = v28 + 1;
        }
      }
      while ( (_DWORD)v28 != _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 52), v29, v28) );
      do
      {
        v212 = (PIRP)_InterlockedExchange64((volatile __int64 *)(8 * v28 + *(_QWORD *)(v24 + 56)), 0LL);
      }
      while ( !v212 );
      if ( !*(_DWORD *)(*(_QWORD *)(v24 + 16) + 16LL)
        && (*(_DWORD *)v24 == 2
         || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v24 + 32) + 16LL * *(unsigned int *)(v24 + 8)))) )
      {
        if ( *(_DWORD *)(v24 + 48) == *(_DWORD *)(v24 + 52)
          || ((v111 = *(_DWORD *)(v24 + 48), v112 = *(_DWORD *)(v24 + 52), v111 != v112)
            ? (v111 <= v112
             ? ((v114 = *(_QWORD *)(v24 + 24), *(_BYTE *)(*(_QWORD *)(v24 + 16) + 20LL))
              ? (v115 = *(_QWORD *)(v114 + 1024))
              : (v115 = *(_QWORD *)(v114 + 256)),
                v113 = *(_DWORD *)(v115 + 4) - v112 + v111)
             : (v113 = v111 - v112))
            : (v113 = 0),
              v113 <= *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8LL)) )
        {
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v24 + 16) + 16LL), 1, 0) )
          {
            v116 = *(_QWORD *)(v24 + 24);
            if ( *(_BYTE *)(*(_QWORD *)(v24 + 16) + 20LL) )
            {
              IoQueueWorkItem(
                *(PIO_WORKITEM *)(v116 + 1032),
                NvmeControllerRefillShadowQueueRoutine,
                DelayedWorkQueue,
                *(PVOID *)(v24 + 24));
            }
            else
            {
              KeSetEvent((PRKEVENT)(v116 + 472), 0, 0);
            }
          }
        }
      }
      KeLowerIrql(v27);
      if ( v26 )
      {
        v117 = NvmeNamespaceProcessRequest(*(_QWORD *)(v24 + 24), (__int64)v212, v202);
        goto LABEL_274;
      }
      v118 = v212;
      if ( IoGetIoAttributionHandle(v212, &OpaqueHandle) >= 0 )
      {
        v119 = OpaqueHandle;
        memset(&AttributionInformation, 0, sizeof(AttributionInformation));
        AttributionInformation.Version = 1;
        AttributionInformation.Flags.AllFlags = v118->Tail.Overlay.CurrentStackLocation->MajorFunction | 0x200;
        AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
        IoRecordIoAttribution(v119, &AttributionInformation);
      }
      v120 = *(_QWORD *)(v24 + 24);
      v117 = 0;
      v121 = v118->Tail.Overlay.CurrentStackLocation;
      v6 = 0;
      v220 = 0;
      v122 = 0;
      v227 = 0LL;
      v123 = 0LL;
      LODWORD(v215) = 0;
      v214 = (__int64)v218;
      v124 = *(_QWORD *)(v120 + 16);
      MajorFunction = 0;
      ProviderId = v121->Parameters.WMI.ProviderId;
      v209 = v124;
      v126 = (char *)HIDWORD(*(_QWORD *)(v124 + 136));
      LOBYTE(v126) = (unsigned __int8)v126 & 1;
      Irp = 0LL;
      QuadPart = 0LL;
      v203 = 0;
      v217 = 0;
      v127 = ProviderId;
      v206 = v120;
      MasterIrp = (unsigned __int64)v121;
      LOBYTE(v199) = 0;
      v207 = 0;
      v208 = v126;
      v196 = 0;
      v212 = (PIRP)ProviderId;
      v210 = ProviderId;
      if ( ProviderId == 0x8765432100000003uLL )
      {
        QuadPart = v121->Parameters.Read.ByteOffset.QuadPart;
      }
      else if ( ProviderId == 0xFEDCBA9000000000uLL )
      {
        v123 = (PIRP)v121->Parameters.Read.ByteOffset.QuadPart;
        Irp = v123;
        v210 = 0;
      }
      v128 = *(_DWORD *)(v120 + 96);
      if ( v128 == 5 || v128 == 6 )
      {
        v130 = QuadPart;
        v117 = -1073741810;
        MajorFunction = 1;
        v203 = -1073741810;
        if ( QuadPart )
        {
          goto LABEL_246;
        }
        goto LABEL_249;
      }
      v129 = v121->MajorFunction == 3;
      v198 = v121->MajorFunction;
      v194 = v129;
      LODWORD(v213) = *(_DWORD *)(*(_QWORD *)(v209 + 128) + 200LL);
      v130 = QuadPart;
      if ( !QuadPart )
      {
        if ( !(_BYTE)v126 )
        {
          if ( v123 )
          {
            v145 = v218;
            UserApcContext = (unsigned __int64)v123->Overlay.AsynchronousParameters.UserApcContext;
            ProviderId = HIDWORD(v123->UserBuffer);
            *(_QWORD *)&v123->RequestorMode = 0LL;
            v123->UserIosb = (_IO_STATUS_BLOCK *)v145;
            goto LABEL_304;
          }
          v147 = v121->Parameters.Read.ByteOffset.QuadPart;
          if ( !(_DWORD)ProviderId )
          {
            v117 = 0;
            goto LABEL_268;
          }
          v150 = *(unsigned int *)(v120 + 64);
          if ( (unsigned int)ProviderId % (unsigned int)v150
            || (v214 = v147 / v150, v151 = v147 / v150, v147 % v150)
            || (v152 = *(_QWORD *)(v120 + 424), v207 = (unsigned int)ProviderId / (unsigned int)v150, v151 >= v152)
            || v152 - v151 < (unsigned int)ProviderId / (unsigned int)v150 )
          {
            v117 = -1073741811;
          }
          else
          {
            v153 = *(_QWORD *)(v120 + 16);
            v208 = (char *)v153;
            if ( (unsigned int)ProviderId > (unsigned int)v213 )
            {
              goto LABEL_301;
            }
            v154 = *(_DWORD *)(v120 + 420);
            if ( !v154 )
            {
              goto LABEL_292;
            }
            if ( (unsigned int)ProviderId > v154
              || ((v155 = *(_BYTE *)(v120 + 419)) == 0
                ? (v157 = (unsigned int)ProviderId,
                   LODWORD(ProviderId) = (unsigned int)ProviderId / v154,
                   v127 = v210,
                   v156 = (v157 % v154 + v154 + v147 % v154 - 1) / v154)
                : (v156 = (((unsigned int)v147 & (v154 - 1))
                         + v154
                         + (unsigned __int64)((unsigned int)ProviderId & (v154 - 1))
                         - 1) >> v155,
                   ProviderId = (unsigned __int64)(unsigned int)ProviderId >> *(_BYTE *)(v120 + 419)),
                  (unsigned int)(ProviderId + v156) > 1) )
            {
LABEL_301:
              v170 = NvmeSplitIoParallel(v120, v118, v129, v127, v147, v213, v202, v218, 0LL, &v196);
              v6 = v196;
              v117 = v170;
              v123 = Irp;
              v203 = v170;
              v130 = QuadPart;
              goto LABEL_247;
            }
            v153 = (__int64)v208;
LABEL_292:
            v158 = GetNVMeSGLBufferContext(v153, v202);
            Irp = (PIRP)v158;
            v159 = v158;
            if ( v158 )
            {
              v129 = v198 == 3;
              *((_QWORD *)&v158[2].Next + 1) = v118;
              v160 = *((_BYTE *)&v158[7].Next + 14) & 0xFE;
              v159[2].Next = (_SLIST_ENTRY *)v120;
              v159[6].Next = (_SLIST_ENTRY *)v147;
              *((_QWORD *)&v159[6].Next + 1) = v214;
              LODWORD(v159[7].Next) = v207;
              HIDWORD(v159[7].Next) = v210;
              v159[4].Next = 0LL;
              *((_QWORD *)&v159[4].Next + 1) = v218;
              *((_BYTE *)&v159[7].Next + 14) = v160 | v129;
              v161 = (_IRP *)MasterIrp;
              *((_QWORD *)&v159[3].Next + 1) = *(_QWORD *)(MasterIrp + 24);
              v162 = (_SLIST_ENTRY *)v161->MdlAddress;
              v161->AssociatedIrp.MasterIrp = (_IRP *)v159;
              v159[3].Next = v162;
              v161->MdlAddress = (_MDL *)0xFEDCBA9000000000LL;
              v163 = *((unsigned __int16 *)&v159[7].Next + 6);
              v164 = v159[1].Next;
              v214 = (__int64)v118->MdlAddress->StartVa + v118->MdlAddress->ByteOffset;
              v159[5].Next = (_SLIST_ENTRY *)v214;
              v212 = (PIRP)v118->MdlAddress;
              v208 = *(char **)(v206 + 16);
              v165 = KfRaiseIrql(2u);
              v191 = v163;
              v166 = v210;
              v167 = *((_QWORD *)v208 + 16);
              LOBYTE(v188) = v198 != 3;
              v195 = v165;
              v168 = *(_QWORD *)(v167 + 1160);
              v169 = *(_QWORD *)(v167 + 8);
              LOBYTE(v199) = v198 != 3;
              v117 = (*(__int64 (__fastcall **)(__int64, __int64, PIRP, __int64, unsigned int, __int64 (__fastcall *)(), PIRP, int, _SLIST_ENTRY *, int))(*(_QWORD *)(v168 + 8) + 112LL))(
                       v168,
                       v169,
                       v212,
                       v214,
                       v210,
                       NvmeContinueScatterGatherProcessIO,
                       Irp,
                       v188,
                       v164,
                       v191);
              if ( v117 == -1073741789 )
              {
                LOBYTE(v188) = v199;
                v117 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PIRP, __int64, unsigned int, __int64 (__fastcall *)(), PIRP, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v208 + 16) + 1160LL) + 8LL) + 88LL))(
                         *(_QWORD *)(*((_QWORD *)v208 + 16) + 1160LL),
                         *(_QWORD *)(*((_QWORD *)v208 + 16) + 8LL),
                         v212,
                         v214,
                         v166,
                         NvmeContinueScatterGatherProcessIO,
                         Irp,
                         v188);
              }
              if ( v195 < 2u )
              {
                KeLowerIrql(v195);
              }
              v120 = v206;
              v123 = Irp;
              if ( v117 >= 0 )
              {
                v117 = 259;
              }
              v130 = QuadPart;
              v203 = v117;
              goto LABEL_247;
            }
            v117 = -1073741670;
          }
LABEL_268:
          v118->IoStatus.Status = v117;
          IofCompleteRequest(v118, 0);
          v148 = *(_QWORD *)(v120 + 128);
          if ( *(_BYTE *)v148
            || _InterlockedExchangeAdd(
                 *(volatile signed __int32 **)((char *)&NVMePrpListBufferEntry->Alignment + *(_QWORD *)(v148 + 24)),
                 0xFFFFFFFF) != 1 )
          {
            goto LABEL_274;
          }
          v149 = *(_QWORD *)(*(_QWORD *)(v120 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v120) )
          {
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v120 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v120);
          }
          v143 = *(_QWORD *)(v149 + 160);
          if ( *(_BYTE *)v143 != 1 )
          {
            goto LABEL_274;
          }
LABEL_273:
          PoFxIdleComponent(**(POHANDLE **)(v143 + 8), 0, 2u);
          goto LABEL_274;
        }
        UserApcContext = v121->Parameters.Read.ByteOffset.QuadPart;
        if ( v198 != 3 )
        {
LABEL_304:
          v212 = (PIRP)ProviderId;
        }
        if ( !(_DWORD)ProviderId )
        {
          v117 = 0;
          v203 = 0;
          goto LABEL_249;
        }
        v171 = *(unsigned int *)(v120 + 64);
        if ( (unsigned int)ProviderId % (unsigned int)v171
          || (v214 = UserApcContext / v171, v172 = UserApcContext / v171, UserApcContext % v171)
          || (v173 = *(_QWORD *)(v120 + 424), v207 = (unsigned int)ProviderId / (unsigned int)v171, v172 >= v173)
          || v173 - v172 < (unsigned int)ProviderId / (unsigned int)v171 )
        {
          v130 = QuadPart;
          v117 = -1073741811;
          v203 = -1073741811;
          goto LABEL_249;
        }
        v174 = *(_QWORD *)(v120 + 16);
        v208 = (char *)v174;
        if ( (unsigned int)ProviderId > *(_DWORD *)(*(_QWORD *)(v174 + 128) + 200LL) )
        {
          goto LABEL_329;
        }
        v175 = *(unsigned int *)(v120 + 420);
        if ( !(_DWORD)v175 )
        {
          goto LABEL_319;
        }
        if ( (unsigned int)ProviderId > (unsigned int)v175
          || ((v176 = *(_BYTE *)(v120 + 419), v177 = (unsigned int)v175, MasterIrp = (unsigned int)ProviderId, !v176)
            ? (v179 = (unsigned int)ProviderId / (unsigned int)v175,
               v175 = (unsigned int)ProviderId % (unsigned __int64)(unsigned int)v175,
               v178 = v179 + ((unsigned int)ProviderId % v177 - 1 + v177 + (unsigned int)(UserApcContext % v177)) / v177)
            : (v175 = (unsigned int)(v175 - 1),
               v178 = (MasterIrp >> v176)
                    + ((((unsigned int)v175 & (unsigned int)UserApcContext)
                      + v177
                      + ((unsigned int)v175 & (unsigned int)ProviderId)
                      - 1LL) >> v176)),
              v178 > 1) )
        {
LABEL_329:
          v184 = NvmeSplitIoParallel(v120, v118, v129, ProviderId, UserApcContext, v213, v202, v218, 0LL, &v196);
          v6 = v196;
          v117 = v184;
          v123 = Irp;
          v203 = v184;
          v130 = QuadPart;
          goto LABEL_247;
        }
        v174 = (__int64)v208;
LABEL_319:
        NewNVMePrpListBufferEntry = 0LL;
        if ( (((unsigned int)ProviderId
             + ((LODWORD(v118->MdlAddress->StartVa) + v118->MdlAddress->ByteOffset) & 0xFFF)
             + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
        {
          NewNVMePrpListBufferEntry = GetNVMePrpListBufferEntry(v174, v202, v175, 0LL);
          if ( !NewNVMePrpListBufferEntry )
          {
            NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v120 + 16), v202, v181, 0LL);
            if ( !NewNVMePrpListBufferEntry )
            {
              NvmeNamespaceQueueIo(v120, v118, v202);
              v117 = -2147483631;
LABEL_328:
              v123 = Irp;
              v130 = QuadPart;
              v203 = v117;
              goto LABEL_247;
            }
          }
          LODWORD(ProviderId) = (_DWORD)v212;
        }
        v182 = *(_QWORD *)(v120 + 16);
        if ( (*(_BYTE *)(v182 + 136) & 2) != 0 )
        {
          v183 = *(_QWORD *)(v182 + 728) + 192LL * v202;
        }
        else
        {
          v183 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v182 + 872) + 2LL * v202) - 192 + *(_QWORD *)(v182 + 728);
        }
        LOBYTE(v187) = 0;
        v117 = NvmeSubmitIoToSQ(
                 v120,
                 v118,
                 v183,
                 (__int64)NewNVMePrpListBufferEntry,
                 v202,
                 v187,
                 ProviderId,
                 UserApcContext,
                 v214,
                 v207,
                 v194,
                 0LL);
        goto LABEL_328;
      }
LABEL_227:
      v209 = v130;
      v131 = v130;
LABEL_228:
      if ( v131 )
      {
        while ( 1 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v131 + 104), 4, 3) == 3 )
          {
            goto LABEL_234;
          }
          if ( !(_BYTE)v126 )
          {
            if ( *(_DWORD *)(v131 + 104) == 1 )
            {
              LOWORD(v122) = v122 + 1;
              v207 = v122;
            }
            goto LABEL_240;
          }
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v131 + 104), 4, 1) == 1 )
          {
LABEL_234:
            v117 = NvmeSendSplitIo(v131, v202, v214, 0LL, (bool *)&MajorFunction, &v227, (int *)&v215, &v220, v199);
            v203 = v117;
            if ( v117 == 259 )
            {
              v132 = *(_QWORD *)(v120 + 16);
              ++v217;
              v6 = 1;
              v214 = 0LL;
              v133 = *(unsigned __int8 *)(v132 + 1730);
              v131 = v209;
              LOBYTE(v199) = v217 % v133 == 0;
            }
            else
            {
              if ( v117 == -2147483631 )
              {
                v144 = v209;
                _InterlockedCompareExchange((volatile signed __int32 *)(v209 + 104), 3, 4);
                NvmeNamespaceQueueIo(v120, *(_IRP **)(v144 + 24), v202);
                goto LABEL_274;
              }
              v131 = v209;
              if ( !*(_WORD *)(v209 + 34) )
              {
                MajorFunction = 1;
LABEL_244:
                v130 = QuadPart;
                break;
              }
              if ( MajorFunction )
              {
                goto LABEL_244;
              }
            }
            LOBYTE(v126) = (_BYTE)v208;
            v122 = v207;
          }
LABEL_240:
          v131 = *(_QWORD *)(v131 + 96);
          v130 = QuadPart;
          v209 = v131;
          if ( !(_WORD)v122 )
          {
            goto LABEL_228;
          }
          if ( !v131 )
          {
            v122 = 0;
            v207 = 0;
            goto LABEL_227;
          }
        }
      }
      v123 = Irp;
LABEL_246:
      _interlockedbittestandreset((volatile signed __int32 *)(v130 + 108), 0);
LABEL_247:
      if ( v117 == -2147483631 || v117 >= 1 )
      {
        goto LABEL_274;
      }
LABEL_249:
      if ( v123 )
      {
        MasterIrp = (unsigned __int64)v123->AssociatedIrp.MasterIrp;
        if ( MasterIrp )
        {
          v134 = BYTE6(v123->Tail.CompletionKey) & 1;
          v135 = *(_QWORD *)(*(_QWORD *)(v120 + 16) + 128LL);
          v136 = KfRaiseIrql(2u);
          v137 = *(_QWORD *)(v135 + 1160);
          LOBYTE(v199) = v136;
          (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)(v137 + 8) + 96LL))(
            v137,
            MasterIrp,
            v134 ^ 1u);
          if ( (unsigned __int8)v199 < 2u )
          {
            KeLowerIrql(v199);
          }
          v123 = Irp;
          v117 = v203;
          v120 = v206;
        }
        UserApcRoutine = v123->Overlay.AsynchronousParameters.UserApcRoutine;
        if ( UserApcRoutine )
        {
          v139 = *(_QWORD *)(v120 + 16);
          v140 = NVMePrpListBufferEntry;
          *((_QWORD *)UserApcRoutine + 11) = 0LL;
          *((_DWORD *)UserApcRoutine + 27) = 0;
          *((_DWORD *)UserApcRoutine + 26) = 0;
          ExpInterlockedPushEntrySList(
            *(PSLIST_HEADER *)((char *)&v140->Alignment + *(_QWORD *)(v139 + 888)),
            (PSLIST_ENTRY)UserApcRoutine);
        }
        FreeNVMeSGLBufferContext(*(_QWORD *)(v120 + 16), (__int64)Irp, 1);
        v118->IoStatus.Status = v117;
        IofCompleteRequest(v118, 0);
        v141 = *(_QWORD *)(v120 + 128);
        if ( !*(_BYTE *)v141
          && _InterlockedExchangeAdd(
               *(volatile signed __int32 **)((char *)&NVMePrpListBufferEntry->Alignment + *(_QWORD *)(v141 + 24)),
               0xFFFFFFFF) == 1 )
        {
          v142 = *(_QWORD *)(*(_QWORD *)(v120 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v120) )
          {
            goto LABEL_259;
          }
          goto LABEL_260;
        }
        goto LABEL_274;
      }
      if ( !v130 )
      {
        goto LABEL_268;
      }
      if ( MajorFunction )
      {
        FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v120 + 16), v130);
        FreeNVMeChainedIoSplitContext(*(_QWORD *)(v120 + 16), v202, QuadPart, (__int64)v118);
        v118->IoStatus.Status = v117;
        IofCompleteRequest(v118, 0);
        v185 = *(_QWORD *)(v120 + 128);
        if ( !*(_BYTE *)v185
          && _InterlockedExchangeAdd(
               *(volatile signed __int32 **)((char *)&NVMePrpListBufferEntry->Alignment + *(_QWORD *)(v185 + 24)),
               0xFFFFFFFF) == 1 )
        {
          v142 = *(_QWORD *)(*(_QWORD *)(v120 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v120) )
          {
LABEL_259:
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v120 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v120);
          }
LABEL_260:
          v143 = *(_QWORD *)(v142 + 160);
          if ( *(_BYTE *)v143 == 1 )
          {
            goto LABEL_273;
          }
        }
      }
LABEL_274:
      if ( v117 == 259 )
      {
        goto LABEL_275;
      }
LABEL_344:
      if ( v6 )
      {
        goto LABEL_275;
      }
      if ( v117 == -2147483631 )
      {
        return 1;
      }
      if ( v117 != -2147483622 )
      {
LABEL_275:
        if ( i == 1 )
        {
          goto LABEL_278;
        }
      }
      else
      {
        v9 = i;
        if ( i == 1 )
        {
LABEL_24:
          v4 = v201;
          v18 = v202;
          v19 = v222;
          goto LABEL_25;
        }
      }
      if ( ++v22 >= *(_DWORD *)(v21 + 4) )
      {
        v22 = 0;
      }
LABEL_278:
      if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
      {
        return 1;
      }
      v9 = i;
    }
  }
  return 1;
}
