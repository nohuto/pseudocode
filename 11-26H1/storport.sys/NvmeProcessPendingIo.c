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
  _IRP *v42; // r8
  PIRP v43; // rbx
  unsigned int v44; // edx
  char *v45; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v47; // rdi
  _IO_SECURITY_CONTEXT *SecurityContext; // r9
  unsigned int v49; // r11d
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rdx
  unsigned __int64 UserApcContext; // r11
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
  __int64 v88; // rdi
  __int64 v89; // rbx
  KIRQL v90; // al
  __int64 v91; // rcx
  void (__fastcall *UserApcRoutine)(void *, _IO_STATUS_BLOCK *, unsigned int); // rdx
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
  __int64 v106; // r14
  __int64 v107; // r14
  __int64 v108; // rax
  unsigned int v109; // edx
  unsigned int v110; // r8d
  unsigned int v111; // edx
  __int64 v112; // rcx
  __int64 v113; // rax
  __int64 v114; // rcx
  int v115; // edi
  PIRP v116; // r13
  PVOID v117; // rbx
  __int64 v118; // rbx
  _IO_STACK_LOCATION *v119; // rcx
  unsigned int v120; // edx
  PIRP v121; // r8
  _IRP *v122; // rax
  unsigned __int64 ProviderId; // r10
  unsigned __int64 v124; // r11
  unsigned int v125; // r9d
  int v126; // eax
  char v127; // zf
  __int64 v128; // rax
  _IRP *v129; // rcx
  __int64 v130; // rcx
  unsigned int v131; // r8d
  __int64 v132; // rdi
  __int64 v133; // rbx
  KIRQL v134; // al
  __int64 v135; // rcx
  void (__fastcall *v136)(void *, _IO_STATUS_BLOCK *, unsigned int); // rdx
  __int64 v137; // rcx
  _SLIST_HEADER *v138; // rax
  __int64 v139; // rax
  __int64 v140; // r13
  __int64 v141; // rcx
  _IRP *v142; // rdx
  _SLIST_HEADER *v143; // rcx
  unsigned __int64 v144; // rdi
  unsigned __int64 v145; // rdi
  __int64 v146; // rax
  __int64 v147; // r13
  unsigned __int64 v148; // r8
  unsigned __int64 v149; // rcx
  unsigned __int64 v150; // rdx
  __int64 v151; // rax
  unsigned int v152; // edx
  char v153; // al
  unsigned __int64 v154; // rax
  unsigned __int64 v155; // rtt
  _SLIST_ENTRY *v156; // rax
  _SLIST_ENTRY *v157; // rdx
  char v158; // al
  _IRP *v159; // rcx
  _SLIST_ENTRY *v160; // rax
  int v161; // ebx
  _SLIST_ENTRY *v162; // rdi
  KIRQL v163; // al
  unsigned int v164; // ebx
  __int64 v165; // rdx
  __int64 v166; // rcx
  __int64 v167; // rdx
  int v168; // eax
  unsigned __int64 v169; // r9
  unsigned __int64 v170; // rcx
  unsigned __int64 v171; // rdx
  __int64 v172; // r11
  unsigned int v173; // r8d
  char v174; // cl
  unsigned int v175; // eax
  void *NewNVMePrpListBufferEntry; // r9
  __int64 v177; // r11
  __int64 v178; // r8
  int v179; // eax
  __int64 v180; // rax
  __int64 v181; // rax
  __int64 v182; // [rsp+28h] [rbp-D8h]
  int v183; // [rsp+38h] [rbp-C8h]
  _SLIST_ENTRY *v184; // [rsp+40h] [rbp-C0h]
  int v185; // [rsp+48h] [rbp-B8h]
  int v186; // [rsp+48h] [rbp-B8h]
  char v187; // [rsp+60h] [rbp-A0h]
  KIRQL v188; // [rsp+60h] [rbp-A0h]
  BOOLEAN v189; // [rsp+60h] [rbp-A0h]
  KIRQL v190; // [rsp+60h] [rbp-A0h]
  char v191; // [rsp+61h] [rbp-9Fh] BYREF
  char MajorFunction; // [rsp+62h] [rbp-9Eh] BYREF
  char v193; // [rsp+63h] [rbp-9Dh]
  unsigned __int16 v194; // [rsp+64h] [rbp-9Ch]
  char v195; // [rsp+66h] [rbp-9Ah] BYREF
  ULONG v196; // [rsp+68h] [rbp-98h]
  unsigned int v197; // [rsp+6Ch] [rbp-94h]
  int v198; // [rsp+70h] [rbp-90h]
  PIRP Irp; // [rsp+78h] [rbp-88h]
  __int64 QuadPart; // [rsp+80h] [rbp-80h]
  __int64 v201; // [rsp+88h] [rbp-78h]
  unsigned int v202; // [rsp+90h] [rbp-70h]
  char *MasterIrp; // [rsp+98h] [rbp-68h]
  _IRP *v204; // [rsp+A0h] [rbp-60h]
  unsigned int v205; // [rsp+A8h] [rbp-58h]
  _SLIST_HEADER *NVMePrpListBufferEntry; // [rsp+B0h] [rbp-50h]
  PIRP v207; // [rsp+B8h] [rbp-48h]
  __int64 v208; // [rsp+C0h] [rbp-40h]
  __int64 v209; // [rsp+C8h] [rbp-38h]
  _MDL *v210; // [rsp+D0h] [rbp-30h] BYREF
  int i; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v212; // [rsp+DCh] [rbp-24h]
  _SLIST_HEADER *v213; // [rsp+E0h] [rbp-20h]
  __int16 v214[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int16 v215; // [rsp+ECh] [rbp-14h] BYREF
  unsigned __int64 v216; // [rsp+F0h] [rbp-10h]
  _DWORD *v217; // [rsp+F8h] [rbp-8h]
  PVOID OpaqueHandle; // [rsp+100h] [rbp+0h] BYREF
  int v219; // [rsp+108h] [rbp+8h] BYREF
  PVOID IoAttributionHandle; // [rsp+110h] [rbp+10h] BYREF
  __int64 v221; // [rsp+118h] [rbp+18h] BYREF
  __int64 v222; // [rsp+120h] [rbp+20h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+128h] [rbp+28h] BYREF

  v3 = *(_QWORD *)(a1 + 1104);
  v4 = a3;
  v196 = a3;
  v6 = 0;
  v213 = a2;
  v197 = 0;
  v7 = *(_QWORD *)(8LL * a3 + v3);
  v207 = (PIRP)(8LL * a3);
  v8 = *(_DWORD *)(v7 + 64);
  v9 = *(_DWORD *)(a1 + 656);
  v217 = g_CpuInfo;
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
                  (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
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
          v4 = v196;
          v15 = NvmeNamespaceProcessRequest(*(_QWORD *)(v11 + 24), Irp, v196);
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
        NVMePrpListBufferEntry = v213;
        v43 = v39;
        v195 = 0;
        v44 = 0;
        v45 = *(char **)(v41 + 16);
        v6 = 0;
        v214[0] = 0;
        v15 = 0;
        CurrentStackLocation = v43->Tail.Overlay.CurrentStackLocation;
        v221 = 0LL;
        v219 = 0;
        v47 = HIDWORD(*((_QWORD *)v45 + 17));
        LOBYTE(v47) = v47 & 1;
        v204 = 0LL;
        QuadPart = 0LL;
        v194 = 0;
        SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
        MasterIrp = v45;
        v49 = (unsigned int)SecurityContext;
        v201 = v41;
        OpaqueHandle = CurrentStackLocation;
        v187 = 0;
        v205 = 0;
        v209 = v47;
        v191 = 0;
        v210 = (_MDL *)SecurityContext;
        v198 = (int)SecurityContext;
        if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0x8765432100000003LL )
        {
          QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
        }
        else if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0xFEDCBA9000000000LL )
        {
          v42 = (_IRP *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
          v204 = v42;
          v198 = 0;
        }
        v50 = *(_DWORD *)(v41 + 96);
        if ( v50 == 5 || v50 == 6 )
        {
          v51 = QuadPart;
          v15 = -1073741810;
          v195 = 1;
          Irp = v43;
          if ( QuadPart )
          {
            v4 = v196;
            goto LABEL_97;
          }
          goto LABEL_150;
        }
        v127 = CurrentStackLocation->MajorFunction == 3;
        MajorFunction = CurrentStackLocation->MajorFunction;
        v193 = v127;
        v202 = *(_DWORD *)(*((_QWORD *)MasterIrp + 16) + 200LL);
        v51 = QuadPart;
        if ( QuadPart )
        {
          v4 = v196;
LABEL_78:
          v208 = v51;
          v52 = v51;
          while ( 2 )
          {
            if ( v52 )
            {
LABEL_80:
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v52 + 104), 4, 3) != 3 )
              {
                if ( !(_BYTE)v209 )
                {
                  if ( *(_DWORD *)(v52 + 104) == 1 )
                  {
                    LOWORD(v44) = v44 + 1;
                    v205 = v44;
                  }
LABEL_91:
                  v52 = *(_QWORD *)(v52 + 96);
                  v51 = QuadPart;
                  v208 = v52;
                  if ( !(_WORD)v44 )
                  {
                    continue;
                  }
                  if ( !v52 )
                  {
                    v44 = 0;
                    v205 = 0;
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
                      (bool *)&v195,
                      &v221,
                      &v219,
                      v214,
                      v187);
              v15 = v53;
              if ( v53 == 259 )
              {
                v41 = v201;
                ++v194;
                v6 = 1;
                NVMePrpListBufferEntry = 0LL;
                v52 = v208;
                v187 = v194 % (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v201 + 16) + 1730LL) == 0;
              }
              else
              {
                if ( v53 == -2147483631 )
                {
                  v54 = v208;
                  _InterlockedCompareExchange((volatile signed __int32 *)(v208 + 104), 3, 4);
                  NvmeNamespaceQueueIo(v201, *(_IRP **)(v54 + 24), v4);
                  goto LABEL_144;
                }
                v52 = v208;
                v41 = v201;
                if ( !*(_WORD *)(v208 + 34) )
                {
                  v195 = 1;
LABEL_95:
                  v51 = QuadPart;
                  break;
                }
                if ( v195 )
                {
                  goto LABEL_95;
                }
              }
              v44 = v205;
              goto LABEL_91;
            }
            break;
          }
          v42 = v204;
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
            MasterIrp = (char *)v42->AssociatedIrp.MasterIrp;
            if ( MasterIrp )
            {
              v88 = BYTE6(v42->Tail.CompletionKey) & 1;
              v89 = *(_QWORD *)(*(_QWORD *)(v41 + 16) + 128LL);
              v90 = KfRaiseIrql(2u);
              v91 = *(_QWORD *)(v89 + 1160);
              LOBYTE(v194) = v90;
              (*(void (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)(v91 + 8) + 96LL))(
                v91,
                MasterIrp,
                (unsigned __int8)v88 ^ 1u);
              if ( (unsigned __int8)v194 < 2u )
              {
                KeLowerIrql(v194);
              }
              v42 = v204;
              v41 = v201;
              v4 = v196;
            }
            UserApcRoutine = v42->Overlay.AsynchronousParameters.UserApcRoutine;
            v93 = v207;
            if ( UserApcRoutine )
            {
              v94 = *(_QWORD *)(v41 + 16);
              *((_QWORD *)UserApcRoutine + 11) = 0LL;
              *((_DWORD *)UserApcRoutine + 27) = 0;
              *((_DWORD *)UserApcRoutine + 26) = 0;
              ExpInterlockedPushEntrySList(
                *(PSLIST_HEADER *)((char *)&v93->Type + *(_QWORD *)(v94 + 888)),
                (PSLIST_ENTRY)UserApcRoutine);
              v41 = v201;
            }
            FreeNVMeSGLBufferContext(*(_QWORD *)(v41 + 16), v204, 1);
            v95 = Irp;
            Irp->IoStatus.Status = v15;
            IofCompleteRequest(v95, 0);
            v96 = *(_QWORD *)(v201 + 128);
            if ( *(_BYTE *)v96
              || _InterlockedExchangeAdd(
                   *(volatile signed __int32 **)((char *)&v93->Type + *(_QWORD *)(v96 + 24)),
                   0xFFFFFFFF) != 1 )
            {
              goto LABEL_144;
            }
            v97 = v201;
            MasterIrp = *(char **)(*(_QWORD *)(v201 + 16) + 128LL);
            if ( NvmeNamespaceCheckAndAcquirePoFx(v201) )
            {
LABEL_161:
              PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v97 + 128) + 8LL), 0, 2u);
              NvmeNamespaceReleasePoFx(v97);
            }
LABEL_162:
            v87 = *((_QWORD *)MasterIrp + 20);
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
            if ( !v195 )
            {
              goto LABEL_144;
            }
            FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v41 + 16), v51);
            FreeNVMeChainedIoSplitContext(*(_QWORD *)(v201 + 16), v4, QuadPart, v43);
            v43->IoStatus.Status = v15;
            IofCompleteRequest(v43, 0);
            v97 = v201;
            v108 = *(_QWORD *)(v201 + 128);
            if ( *(_BYTE *)v108
              || _InterlockedExchangeAdd(
                   *(volatile signed __int32 **)((char *)&v207->Type + *(_QWORD *)(v108 + 24)),
                   0xFFFFFFFF) != 1 )
            {
              goto LABEL_144;
            }
            MasterIrp = *(char **)(*(_QWORD *)(v97 + 16) + 128LL);
            if ( NvmeNamespaceCheckAndAcquirePoFx(v97) )
            {
              goto LABEL_161;
            }
            goto LABEL_162;
          }
LABEL_138:
          v43->IoStatus.Status = v15;
          IofCompleteRequest(v43, 0);
          v85 = v201;
          v86 = *(_QWORD *)(v201 + 128);
          if ( *(_BYTE *)v86
            || _InterlockedExchangeAdd(
                 *(volatile signed __int32 **)((char *)&v207->Type + *(_QWORD *)(v86 + 24)),
                 0xFFFFFFFF) != 1 )
          {
            goto LABEL_144;
          }
          MasterIrp = *(char **)(*(_QWORD *)(v85 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v85) )
          {
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v85 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v85);
          }
          v87 = *((_QWORD *)MasterIrp + 20);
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
            UserApcContext = (unsigned __int64)v42->Overlay.AsynchronousParameters.UserApcContext;
            SecurityContext = (_IO_SECURITY_CONTEXT *)HIDWORD(v42->UserBuffer);
            v42->UserIosb = (_IO_STATUS_BLOCK *)v213;
            *(_QWORD *)&v42->RequestorMode = 0LL;
            goto LABEL_147;
          }
          v56 = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
          NVMePrpListBufferEntry = (_SLIST_HEADER *)v56;
          if ( v49 )
          {
            v57 = *(unsigned int *)(v41 + 64);
            if ( !(v49 % (unsigned int)v57) )
            {
              v209 = v56 / v57;
              v58 = v56 / v57;
              if ( !(v56 % v57) )
              {
                v59 = *(_QWORD *)(v41 + 424);
                LODWORD(v208) = v49 / (unsigned int)v57;
                if ( v58 < v59 && v59 - v58 >= v49 / (unsigned int)v57 )
                {
                  v60 = *(_QWORD *)(v41 + 16);
                  MasterIrp = (char *)v60;
                  if ( v49 <= v202 )
                  {
                    v61 = *(_DWORD *)(v41 + 420);
                    if ( !v61 )
                    {
LABEL_118:
                      v4 = v196;
                      NVMeSGLBufferContext = GetNVMeSGLBufferContext(v60, v196);
                      v204 = (_IRP *)NVMeSGLBufferContext;
                      v65 = NVMeSGLBufferContext;
                      if ( NVMeSGLBufferContext )
                      {
                        v66 = v201;
                        v127 = MajorFunction == 3;
                        *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v43;
                        v67 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
                        v65[2].Next = (_SLIST_ENTRY *)v66;
                        v68 = v67 | v127;
                        v65[4].Next = 0LL;
                        v65[6].Next = (_SLIST_ENTRY *)NVMePrpListBufferEntry;
                        *((_QWORD *)&v65[6].Next + 1) = v209;
                        LODWORD(v65[7].Next) = v208;
                        HIDWORD(v65[7].Next) = v198;
                        v69 = v213;
                        *((_BYTE *)&v65[7].Next + 14) = v68;
                        v70 = OpaqueHandle;
                        *((_QWORD *)&v65[4].Next + 1) = v69;
                        *((_QWORD *)&v65[3].Next + 1) = v70[3];
                        v71 = (_SLIST_ENTRY *)v70[1];
                        v70[3] = v65;
                        v65[3].Next = v71;
                        v70[1] = 0xFEDCBA9000000000uLL;
                        Next = v65[1].Next;
                        MasterIrp = (char *)v43->MdlAddress->StartVa + v43->MdlAddress->ByteOffset;
                        v65[5].Next = (_SLIST_ENTRY *)MasterIrp;
                        MdlAddress = v43->MdlAddress;
                        v74 = *((unsigned __int16 *)&v65[7].Next + 6);
                        v210 = MdlAddress;
                        NVMePrpListBufferEntry = *(_SLIST_HEADER **)(v66 + 16);
                        v75 = KfRaiseIrql(2u);
                        v185 = v74;
                        v76 = v198;
                        Alignment = NVMePrpListBufferEntry[8].Alignment;
                        v184 = Next;
                        v78 = MasterIrp;
                        LOBYTE(v183) = MajorFunction != 3;
                        v79 = *(_QWORD *)(Alignment + 1160);
                        v80 = *(_QWORD *)(Alignment + 8);
                        v188 = v75;
                        v81 = *(_QWORD *)(v79 + 8);
                        LOBYTE(v194) = MajorFunction != 3;
                        v15 = (*(__int64 (__fastcall **)(__int64, __int64, _MDL *, char *, int, void (__fastcall *)(__int64, __int64, __int64, __int64), _SLIST_ENTRY *, int, _SLIST_ENTRY *, int))(v81 + 112))(
                                v79,
                                v80,
                                v210,
                                MasterIrp,
                                v198,
                                NvmeContinueScatterGatherProcessIO,
                                v65,
                                v183,
                                v184,
                                v185);
                        if ( v15 == -1073741789 )
                        {
                          LOBYTE(v183) = v194;
                          v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, char *, int, void (__fastcall *)(__int64, __int64, __int64, __int64), _IRP *, int))(*(_QWORD *)(*(_QWORD *)(NVMePrpListBufferEntry[8].Alignment + 1160) + 8LL) + 88LL))(
                                  *(_QWORD *)(NVMePrpListBufferEntry[8].Alignment + 1160),
                                  *(_QWORD *)(NVMePrpListBufferEntry[8].Alignment + 8),
                                  v210,
                                  v78,
                                  v76,
                                  NvmeContinueScatterGatherProcessIO,
                                  v204,
                                  v183);
                        }
                        if ( v188 < 2u )
                        {
                          KeLowerIrql(v188);
                        }
                        v43 = Irp;
                        v4 = v196;
                        v41 = v201;
                        if ( v15 >= 0 )
                        {
                          v15 = 259;
                        }
                        v51 = QuadPart;
                        v42 = v204;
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
                        v41 = v201;
                      }
                      if ( v63 <= 1 )
                      {
                        v60 = (__int64)MasterIrp;
                        goto LABEL_118;
                      }
                      v56 = (unsigned __int64)NVMePrpListBufferEntry;
                    }
                  }
                  v4 = v196;
                  v82 = NvmeSplitIoParallel(v41, v43, v193, v49, v56, v202, v196, v213, 0LL, &v191);
LABEL_130:
                  v6 = v191;
                  v15 = v82;
LABEL_132:
                  Irp = v43;
                  goto LABEL_135;
                }
              }
            }
            v15 = -1073741811;
          }
          v4 = v196;
          goto LABEL_138;
        }
        UserApcContext = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
        Irp = (PIRP)UserApcContext;
        if ( MajorFunction != 3 )
        {
LABEL_147:
          v210 = (_MDL *)SecurityContext;
          Irp = (PIRP)UserApcContext;
        }
        if ( !(_DWORD)SecurityContext )
        {
          Irp = v43;
LABEL_150:
          v4 = v196;
          goto LABEL_151;
        }
        v98 = *(unsigned int *)(v41 + 64);
        if ( (unsigned int)SecurityContext % (unsigned int)v98
          || (v209 = UserApcContext / v98, v99 = UserApcContext / v98, UserApcContext % v98)
          || (v100 = *(_QWORD *)(v41 + 424),
              LODWORD(v208) = (unsigned int)SecurityContext / (unsigned int)v98,
              v99 >= v100)
          || v100 - v99 < (unsigned int)SecurityContext / (unsigned int)v98 )
        {
          v51 = QuadPart;
          v15 = -1073741811;
          Irp = v43;
          goto LABEL_150;
        }
        v101 = *(_QWORD *)(v41 + 16);
        MasterIrp = (char *)v101;
        if ( (unsigned int)SecurityContext <= *(_DWORD *)(*(_QWORD *)(v101 + 128) + 200LL) )
        {
          v102 = *(_DWORD *)(v41 + 420);
          if ( !v102 )
          {
LABEL_176:
            v105 = v43->MdlAddress;
            v83 = 0LL;
            v4 = v196;
            NVMePrpListBufferEntry = 0LL;
            if ( (((unsigned int)SecurityContext + ((LODWORD(v105->StartVa) + v105->ByteOffset) & 0xFFF) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
            {
              NVMePrpListBufferEntry = (_SLIST_HEADER *)GetNVMePrpListBufferEntry(v101, v196);
              v83 = NVMePrpListBufferEntry;
              if ( NVMePrpListBufferEntry )
              {
                v41 = v201;
              }
              else
              {
                v106 = v201;
                NVMePrpListBufferEntry = (_SLIST_HEADER *)AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v201 + 16), v4);
                v83 = NVMePrpListBufferEntry;
                if ( !NVMePrpListBufferEntry )
                {
                  NvmeNamespaceQueueIo(v106, v43, v4);
                  v15 = -2147483631;
                  goto LABEL_132;
                }
                v41 = v106;
              }
              UserApcContext = (unsigned __int64)Irp;
              LODWORD(SecurityContext) = (_DWORD)v210;
            }
            v107 = *(_QWORD *)(v41 + 16);
            Irp = v43;
            if ( (*(_BYTE *)(v107 + 136) & 2) != 0 )
            {
              v84 = *(_QWORD *)(v107 + 728) + 192LL * v4;
            }
            else
            {
              v83 = NVMePrpListBufferEntry;
              v84 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v107 + 872) + 2LL * v4) + *(_QWORD *)(v107 + 728) - 192LL;
            }
            LOBYTE(v182) = 0;
            v15 = NvmeSubmitIoToSQ(
                    v41,
                    v43,
                    v84,
                    (__int64)v83,
                    v4,
                    v182,
                    (unsigned int)SecurityContext,
                    UserApcContext,
                    v209,
                    v208,
                    v193,
                    0LL);
LABEL_135:
            v41 = v201;
            v42 = v204;
            v51 = QuadPart;
            goto LABEL_98;
          }
          if ( (unsigned int)SecurityContext <= v102 )
          {
            v103 = *(_BYTE *)(v41 + 419);
            if ( v103 )
            {
              v104 = ((unsigned __int64)(unsigned int)SecurityContext >> v103)
                   + ((((unsigned int)UserApcContext & (v102 - 1))
                     + v102
                     + (unsigned __int64)((unsigned int)SecurityContext & (v102 - 1))
                     - 1) >> v103);
            }
            else
            {
              v104 = (unsigned int)SecurityContext / v102
                   + ((unsigned int)SecurityContext % v102 - 1LL + v102 + UserApcContext % v102) / v102;
              LODWORD(SecurityContext) = (_DWORD)v210;
            }
            if ( v104 <= 1 )
            {
              v101 = (__int64)MasterIrp;
              goto LABEL_176;
            }
          }
        }
        v4 = v196;
        v82 = NvmeSplitIoParallel(
                v41,
                v43,
                v193,
                (unsigned int)SecurityContext,
                UserApcContext,
                v202,
                v196,
                v213,
                0LL,
                &v191);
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
    v4 = v196;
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
  v17 = v217;
  *(_DWORD *)(v7 + 64) = v8;
  if ( v17[3] )
  {
    v18 = v197;
    v19 = v217;
    while ( v18 == v4 )
    {
LABEL_25:
      v197 = ++v18;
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
            v181 = *(_QWORD *)(v24 + 24);
            if ( *(_BYTE *)(*(_QWORD *)(v24 + 16) + 20LL) == 1 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v181 + 956));
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v181 + 16) + 952LL));
            }
          }
          KeLowerIrql(v27);
          v115 = -2147483622;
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
        v207 = (PIRP)_InterlockedExchange64((volatile __int64 *)(8 * v28 + *(_QWORD *)(v24 + 56)), 0LL);
      }
      while ( !v207 );
      if ( !*(_DWORD *)(*(_QWORD *)(v24 + 16) + 16LL)
        && (*(_DWORD *)v24 == 2
         || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v24 + 32) + 16LL * *(unsigned int *)(v24 + 8)))) )
      {
        if ( *(_DWORD *)(v24 + 48) == *(_DWORD *)(v24 + 52)
          || ((v109 = *(_DWORD *)(v24 + 48), v110 = *(_DWORD *)(v24 + 52), v109 != v110)
            ? (v109 <= v110
             ? ((v112 = *(_QWORD *)(v24 + 24), *(_BYTE *)(*(_QWORD *)(v24 + 16) + 20LL))
              ? (v113 = *(_QWORD *)(v112 + 1024))
              : (v113 = *(_QWORD *)(v112 + 256)),
                v111 = *(_DWORD *)(v113 + 4) - v110 + v109)
             : (v111 = v109 - v110))
            : (v111 = 0),
              v111 <= *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8LL)) )
        {
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v24 + 16) + 16LL), 1, 0) )
          {
            v114 = *(_QWORD *)(v24 + 24);
            if ( *(_BYTE *)(*(_QWORD *)(v24 + 16) + 20LL) )
            {
              IoQueueWorkItem(
                *(PIO_WORKITEM *)(v114 + 1032),
                (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
                DelayedWorkQueue,
                *(PVOID *)(v24 + 24));
            }
            else
            {
              KeSetEvent((PRKEVENT)(v114 + 472), 0, 0);
            }
          }
        }
      }
      KeLowerIrql(v27);
      if ( v26 )
      {
        v115 = NvmeNamespaceProcessRequest(*(_QWORD *)(v24 + 24), v207, v197);
        goto LABEL_274;
      }
      v116 = v207;
      if ( IoGetIoAttributionHandle(v207, &OpaqueHandle) >= 0 )
      {
        v117 = OpaqueHandle;
        memset(&AttributionInformation, 0, sizeof(AttributionInformation));
        AttributionInformation.Version = 1;
        AttributionInformation.Flags.AllFlags = v116->Tail.Overlay.CurrentStackLocation->MajorFunction | 0x200;
        AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
        IoRecordIoAttribution(v117, &AttributionInformation);
      }
      v118 = *(_QWORD *)(v24 + 24);
      v115 = 0;
      v119 = v116->Tail.Overlay.CurrentStackLocation;
      v6 = 0;
      v215 = 0;
      v120 = 0;
      v222 = 0LL;
      v121 = 0LL;
      LODWORD(v210) = 0;
      v209 = (__int64)v213;
      v122 = *(_IRP **)(v118 + 16);
      MajorFunction = 0;
      ProviderId = v119->Parameters.WMI.ProviderId;
      v204 = v122;
      v124 = (unsigned __int64)v122->Tail.Overlay.DriverContext[2] >> 32;
      LOBYTE(v124) = v124 & 1;
      Irp = 0LL;
      QuadPart = 0LL;
      v198 = 0;
      v212 = 0;
      v125 = ProviderId;
      v201 = v118;
      v216 = (unsigned __int64)v119;
      LOBYTE(v194) = 0;
      v202 = 0;
      MasterIrp = (char *)v124;
      v191 = 0;
      v207 = (PIRP)ProviderId;
      v205 = ProviderId;
      if ( ProviderId == 0x8765432100000003uLL )
      {
        QuadPart = v119->Parameters.Read.ByteOffset.QuadPart;
      }
      else if ( ProviderId == 0xFEDCBA9000000000uLL )
      {
        v121 = (PIRP)v119->Parameters.Read.ByteOffset.QuadPart;
        Irp = v121;
        v205 = 0;
      }
      v126 = *(_DWORD *)(v118 + 96);
      if ( v126 == 5 || v126 == 6 )
      {
        v128 = QuadPart;
        v115 = -1073741810;
        MajorFunction = 1;
        v198 = -1073741810;
        if ( QuadPart )
        {
          goto LABEL_246;
        }
        goto LABEL_249;
      }
      v127 = v119->MajorFunction == 3;
      v193 = v119->MajorFunction;
      v189 = v127;
      LODWORD(v208) = v204->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink[12].Blink;
      v128 = QuadPart;
      if ( !QuadPart )
      {
        if ( !(_BYTE)v124 )
        {
          if ( v121 )
          {
            v143 = v213;
            v144 = (unsigned __int64)v121->Overlay.AsynchronousParameters.UserApcContext;
            ProviderId = HIDWORD(v121->UserBuffer);
            *(_QWORD *)&v121->RequestorMode = 0LL;
            v121->UserIosb = (_IO_STATUS_BLOCK *)v143;
            goto LABEL_304;
          }
          v145 = v119->Parameters.Read.ByteOffset.QuadPart;
          if ( !(_DWORD)ProviderId )
          {
            v115 = 0;
            goto LABEL_268;
          }
          v148 = *(unsigned int *)(v118 + 64);
          if ( (unsigned int)ProviderId % (unsigned int)v148
            || (v209 = v145 / v148, v149 = v145 / v148, v145 % v148)
            || (v150 = *(_QWORD *)(v118 + 424), v202 = (unsigned int)ProviderId / (unsigned int)v148, v149 >= v150)
            || v150 - v149 < (unsigned int)ProviderId / (unsigned int)v148 )
          {
            v115 = -1073741811;
          }
          else
          {
            v151 = *(_QWORD *)(v118 + 16);
            MasterIrp = (char *)v151;
            if ( (unsigned int)ProviderId > (unsigned int)v208 )
            {
              goto LABEL_301;
            }
            v152 = *(_DWORD *)(v118 + 420);
            if ( !v152 )
            {
              goto LABEL_292;
            }
            if ( (unsigned int)ProviderId > v152
              || ((v153 = *(_BYTE *)(v118 + 419)) == 0
                ? (v155 = (unsigned int)ProviderId,
                   LODWORD(ProviderId) = (unsigned int)ProviderId / v152,
                   v125 = v205,
                   v154 = (v155 % v152 + v152 + v145 % v152 - 1) / v152)
                : (v154 = (((unsigned int)v145 & (v152 - 1))
                         + v152
                         + (unsigned __int64)((unsigned int)ProviderId & (v152 - 1))
                         - 1) >> v153,
                   ProviderId = (unsigned __int64)(unsigned int)ProviderId >> *(_BYTE *)(v118 + 419)),
                  (unsigned int)(ProviderId + v154) > 1) )
            {
LABEL_301:
              v168 = NvmeSplitIoParallel(v118, v116, v127, v125, v145, v208, v197, v213, 0LL, &v191);
              v6 = v191;
              v115 = v168;
              v121 = Irp;
              v198 = v168;
              v128 = QuadPart;
              goto LABEL_247;
            }
            v151 = (__int64)MasterIrp;
LABEL_292:
            v156 = GetNVMeSGLBufferContext(v151, v197);
            Irp = (PIRP)v156;
            v157 = v156;
            if ( v156 )
            {
              v127 = v193 == 3;
              *((_QWORD *)&v156[2].Next + 1) = v116;
              v158 = *((_BYTE *)&v156[7].Next + 14) & 0xFE;
              v157[2].Next = (_SLIST_ENTRY *)v118;
              v157[6].Next = (_SLIST_ENTRY *)v145;
              *((_QWORD *)&v157[6].Next + 1) = v209;
              LODWORD(v157[7].Next) = v202;
              HIDWORD(v157[7].Next) = v205;
              v157[4].Next = 0LL;
              *((_QWORD *)&v157[4].Next + 1) = v213;
              *((_BYTE *)&v157[7].Next + 14) = v158 | v127;
              v159 = (_IRP *)v216;
              *((_QWORD *)&v157[3].Next + 1) = *(_QWORD *)(v216 + 24);
              v160 = (_SLIST_ENTRY *)v159->MdlAddress;
              v159->AssociatedIrp.MasterIrp = (_IRP *)v157;
              v157[3].Next = v160;
              v159->MdlAddress = (_MDL *)0xFEDCBA9000000000LL;
              v161 = *((unsigned __int16 *)&v157[7].Next + 6);
              v162 = v157[1].Next;
              v209 = (__int64)v116->MdlAddress->StartVa + v116->MdlAddress->ByteOffset;
              v157[5].Next = (_SLIST_ENTRY *)v209;
              v207 = (PIRP)v116->MdlAddress;
              MasterIrp = *(char **)(v201 + 16);
              v163 = KfRaiseIrql(2u);
              v186 = v161;
              v164 = v205;
              v165 = *((_QWORD *)MasterIrp + 16);
              LOBYTE(v183) = v193 != 3;
              v190 = v163;
              v166 = *(_QWORD *)(v165 + 1160);
              v167 = *(_QWORD *)(v165 + 8);
              LOBYTE(v194) = v193 != 3;
              v115 = (*(__int64 (__fastcall **)(__int64, __int64, PIRP, __int64, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), PIRP, int, _SLIST_ENTRY *, int))(*(_QWORD *)(v166 + 8) + 112LL))(
                       v166,
                       v167,
                       v207,
                       v209,
                       v205,
                       NvmeContinueScatterGatherProcessIO,
                       Irp,
                       v183,
                       v162,
                       v186);
              if ( v115 == -1073741789 )
              {
                LOBYTE(v183) = v194;
                v115 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PIRP, __int64, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), PIRP, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)MasterIrp + 16) + 1160LL) + 8LL) + 88LL))(
                         *(_QWORD *)(*((_QWORD *)MasterIrp + 16) + 1160LL),
                         *(_QWORD *)(*((_QWORD *)MasterIrp + 16) + 8LL),
                         v207,
                         v209,
                         v164,
                         NvmeContinueScatterGatherProcessIO,
                         Irp,
                         v183);
              }
              if ( v190 < 2u )
              {
                KeLowerIrql(v190);
              }
              v118 = v201;
              v121 = Irp;
              if ( v115 >= 0 )
              {
                v115 = 259;
              }
              v128 = QuadPart;
              v198 = v115;
              goto LABEL_247;
            }
            v115 = -1073741670;
          }
LABEL_268:
          v116->IoStatus.Status = v115;
          IofCompleteRequest(v116, 0);
          v146 = *(_QWORD *)(v118 + 128);
          if ( *(_BYTE *)v146
            || _InterlockedExchangeAdd(
                 *(volatile signed __int32 **)((char *)&NVMePrpListBufferEntry->Alignment + *(_QWORD *)(v146 + 24)),
                 0xFFFFFFFF) != 1 )
          {
            goto LABEL_274;
          }
          v147 = *(_QWORD *)(*(_QWORD *)(v118 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v118) )
          {
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v118 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v118);
          }
          v141 = *(_QWORD *)(v147 + 160);
          if ( *(_BYTE *)v141 != 1 )
          {
            goto LABEL_274;
          }
LABEL_273:
          PoFxIdleComponent(**(POHANDLE **)(v141 + 8), 0, 2u);
          goto LABEL_274;
        }
        v144 = v119->Parameters.Read.ByteOffset.QuadPart;
        if ( v193 != 3 )
        {
LABEL_304:
          v207 = (PIRP)ProviderId;
        }
        if ( !(_DWORD)ProviderId )
        {
          v115 = 0;
          v198 = 0;
          goto LABEL_249;
        }
        v169 = *(unsigned int *)(v118 + 64);
        if ( (unsigned int)ProviderId % (unsigned int)v169
          || (v209 = v144 / v169, v170 = v144 / v169, v144 % v169)
          || (v171 = *(_QWORD *)(v118 + 424), v202 = (unsigned int)ProviderId / (unsigned int)v169, v170 >= v171)
          || v171 - v170 < (unsigned int)ProviderId / (unsigned int)v169 )
        {
          v128 = QuadPart;
          v115 = -1073741811;
          v198 = -1073741811;
          goto LABEL_249;
        }
        v172 = *(_QWORD *)(v118 + 16);
        MasterIrp = (char *)v172;
        if ( (unsigned int)ProviderId > *(_DWORD *)(*(_QWORD *)(v172 + 128) + 200LL) )
        {
          goto LABEL_329;
        }
        v173 = *(_DWORD *)(v118 + 420);
        if ( !v173 )
        {
          goto LABEL_319;
        }
        if ( (unsigned int)ProviderId > v173
          || ((v174 = *(_BYTE *)(v118 + 419), v216 = (unsigned int)ProviderId, !v174)
            ? (v175 = (unsigned int)ProviderId / v173
                    + ((unsigned int)ProviderId % v173 - 1LL + v173 + v144 % v173) / v173)
            : (v175 = (v216 >> v174)
                    + ((((v173 - 1) & (unsigned int)v144)
                      + v173
                      + (unsigned __int64)((v173 - 1) & (unsigned int)ProviderId)
                      - 1) >> v174)),
              v175 > 1) )
        {
LABEL_329:
          v179 = NvmeSplitIoParallel(v118, v116, v127, ProviderId, v144, v208, v197, v213, 0LL, &v191);
          v6 = v191;
          v115 = v179;
          v121 = Irp;
          v198 = v179;
          v128 = QuadPart;
          goto LABEL_247;
        }
        v172 = (__int64)MasterIrp;
LABEL_319:
        NewNVMePrpListBufferEntry = 0LL;
        if ( (((unsigned int)ProviderId
             + ((LODWORD(v116->MdlAddress->StartVa) + v116->MdlAddress->ByteOffset) & 0xFFF)
             + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
        {
          NewNVMePrpListBufferEntry = GetNVMePrpListBufferEntry(v172, v197);
          if ( !NewNVMePrpListBufferEntry )
          {
            NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v118 + 16), v197);
            if ( !NewNVMePrpListBufferEntry )
            {
              NvmeNamespaceQueueIo(v118, v116, v197);
              v115 = -2147483631;
LABEL_328:
              v121 = Irp;
              v128 = QuadPart;
              v198 = v115;
              goto LABEL_247;
            }
          }
          LODWORD(ProviderId) = (_DWORD)v207;
        }
        v177 = *(_QWORD *)(v118 + 16);
        if ( (*(_BYTE *)(v177 + 136) & 2) != 0 )
        {
          v178 = *(_QWORD *)(v177 + 728) + 192LL * v197;
        }
        else
        {
          v178 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v177 + 872) + 2LL * v197) - 192 + *(_QWORD *)(v177 + 728);
        }
        LOBYTE(v182) = 0;
        v115 = NvmeSubmitIoToSQ(
                 v118,
                 v116,
                 v178,
                 (__int64)NewNVMePrpListBufferEntry,
                 v197,
                 v182,
                 ProviderId,
                 v144,
                 v209,
                 v202,
                 v189,
                 0LL);
        goto LABEL_328;
      }
LABEL_227:
      v204 = (_IRP *)v128;
      v129 = (_IRP *)v128;
LABEL_228:
      if ( v129 )
      {
        while ( 1 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)&v129->CancelRoutine, 4, 3) == 3 )
          {
            goto LABEL_234;
          }
          if ( !(_BYTE)v124 )
          {
            if ( LODWORD(v129->CancelRoutine) == 1 )
            {
              LOWORD(v120) = v120 + 1;
              v202 = v120;
            }
            goto LABEL_240;
          }
          if ( _InterlockedCompareExchange((volatile signed __int32 *)&v129->CancelRoutine, 4, 1) == 1 )
          {
LABEL_234:
            v115 = NvmeSendSplitIo(
                     (__int64)v129,
                     v197,
                     v209,
                     0LL,
                     (bool *)&MajorFunction,
                     &v222,
                     (int *)&v210,
                     &v215,
                     v194);
            v198 = v115;
            if ( v115 == 259 )
            {
              v130 = *(_QWORD *)(v118 + 16);
              ++v212;
              v6 = 1;
              v209 = 0LL;
              v131 = *(unsigned __int8 *)(v130 + 1730);
              v129 = v204;
              LOBYTE(v194) = v212 % v131 == 0;
            }
            else
            {
              if ( v115 == -2147483631 )
              {
                v142 = v204;
                _InterlockedCompareExchange((volatile signed __int32 *)&v204->CancelRoutine, 3, 4);
                NvmeNamespaceQueueIo(v118, v142->AssociatedIrp.MasterIrp, v197);
                goto LABEL_274;
              }
              v129 = v204;
              if ( !WORD1(v204->ThreadListEntry.Flink) )
              {
                MajorFunction = 1;
LABEL_244:
                v128 = QuadPart;
                break;
              }
              if ( MajorFunction )
              {
                goto LABEL_244;
              }
            }
            LOBYTE(v124) = (_BYTE)MasterIrp;
            v120 = v202;
          }
LABEL_240:
          v129 = (_IRP *)v129->Overlay.AsynchronousParameters.UserApcContext;
          v128 = QuadPart;
          v204 = v129;
          if ( !(_WORD)v120 )
          {
            goto LABEL_228;
          }
          if ( !v129 )
          {
            v120 = 0;
            v202 = 0;
            goto LABEL_227;
          }
        }
      }
      v121 = Irp;
LABEL_246:
      _interlockedbittestandreset((volatile signed __int32 *)(v128 + 108), 0);
LABEL_247:
      if ( v115 == -2147483631 || v115 >= 1 )
      {
        goto LABEL_274;
      }
LABEL_249:
      if ( v121 )
      {
        v216 = (unsigned __int64)v121->AssociatedIrp.MasterIrp;
        if ( v216 )
        {
          v132 = BYTE6(v121->Tail.CompletionKey) & 1;
          v133 = *(_QWORD *)(*(_QWORD *)(v118 + 16) + 128LL);
          v134 = KfRaiseIrql(2u);
          v135 = *(_QWORD *)(v133 + 1160);
          LOBYTE(v194) = v134;
          (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)(v135 + 8) + 96LL))(
            v135,
            v216,
            (unsigned __int8)v132 ^ 1u);
          if ( (unsigned __int8)v194 < 2u )
          {
            KeLowerIrql(v194);
          }
          v121 = Irp;
          v115 = v198;
          v118 = v201;
        }
        v136 = v121->Overlay.AsynchronousParameters.UserApcRoutine;
        if ( v136 )
        {
          v137 = *(_QWORD *)(v118 + 16);
          v138 = NVMePrpListBufferEntry;
          *((_QWORD *)v136 + 11) = 0LL;
          *((_DWORD *)v136 + 27) = 0;
          *((_DWORD *)v136 + 26) = 0;
          ExpInterlockedPushEntrySList(
            *(PSLIST_HEADER *)((char *)&v138->Alignment + *(_QWORD *)(v137 + 888)),
            (PSLIST_ENTRY)v136);
        }
        FreeNVMeSGLBufferContext(*(_QWORD *)(v118 + 16), Irp, 1);
        v116->IoStatus.Status = v115;
        IofCompleteRequest(v116, 0);
        v139 = *(_QWORD *)(v118 + 128);
        if ( !*(_BYTE *)v139
          && _InterlockedExchangeAdd(
               *(volatile signed __int32 **)((char *)&NVMePrpListBufferEntry->Alignment + *(_QWORD *)(v139 + 24)),
               0xFFFFFFFF) == 1 )
        {
          v140 = *(_QWORD *)(*(_QWORD *)(v118 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v118) )
          {
            goto LABEL_259;
          }
          goto LABEL_260;
        }
        goto LABEL_274;
      }
      if ( !v128 )
      {
        goto LABEL_268;
      }
      if ( MajorFunction )
      {
        FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v118 + 16), v128);
        FreeNVMeChainedIoSplitContext(*(_QWORD *)(v118 + 16), v197, QuadPart, v116);
        v116->IoStatus.Status = v115;
        IofCompleteRequest(v116, 0);
        v180 = *(_QWORD *)(v118 + 128);
        if ( !*(_BYTE *)v180
          && _InterlockedExchangeAdd(
               *(volatile signed __int32 **)((char *)&NVMePrpListBufferEntry->Alignment + *(_QWORD *)(v180 + 24)),
               0xFFFFFFFF) == 1 )
        {
          v140 = *(_QWORD *)(*(_QWORD *)(v118 + 16) + 128LL);
          if ( NvmeNamespaceCheckAndAcquirePoFx(v118) )
          {
LABEL_259:
            PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v118 + 128) + 8LL), 0, 2u);
            NvmeNamespaceReleasePoFx(v118);
          }
LABEL_260:
          v141 = *(_QWORD *)(v140 + 160);
          if ( *(_BYTE *)v141 == 1 )
          {
            goto LABEL_273;
          }
        }
      }
LABEL_274:
      if ( v115 == 259 )
      {
        goto LABEL_275;
      }
LABEL_344:
      if ( v6 )
      {
        goto LABEL_275;
      }
      if ( v115 == -2147483631 )
      {
        return 1;
      }
      if ( v115 != -2147483622 )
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
          v4 = v196;
          v18 = v197;
          v19 = v217;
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
