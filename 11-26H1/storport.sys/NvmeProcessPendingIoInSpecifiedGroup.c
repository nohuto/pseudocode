/*
 * XREFs of NvmeProcessPendingIoInSpecifiedGroup
 * Callers:
 *     NvmePendingIoDpcRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeAllSglAndContextInChainedSplitIoContext
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMeSGLBufferContext
 *     GetNVMePrpListBufferEntry
 *     GetNVMeSGLBufferContext
 *     IsFreeCommandIdAvailableInSubmissionQueue
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceProcessRequest
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorCheckDpcWatchdogTimerExpire
 *     StorRefillShadowQueue
 */

char __fastcall NvmeProcessPendingIoInSpecifiedGroup(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 v3; // rbx
  __int64 v4; // rax
  int v5; // r14d
  __int64 v6; // r9
  _SLIST_HEADER *v7; // r8
  unsigned int v8; // r13d
  unsigned int v9; // r12d
  unsigned int v10; // edx
  __int64 v11; // rdi
  unsigned int v12; // eax
  int v13; // ebx
  KIRQL v14; // r14
  __int64 v15; // r9
  signed __int32 v16; // r8d
  _IRP *v17; // rsi
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // r15d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PVOID v26; // rbx
  __int64 v27; // r14
  char v28; // r11
  _IO_STACK_LOCATION *v29; // rdi
  __int64 v30; // r8
  unsigned int v31; // ecx
  __int64 v32; // r10
  __int64 QuadPart; // r9
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  unsigned int v35; // r13d
  unsigned __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rax
  ULONG v39; // edi
  __int64 v40; // rbx
  __int64 v41; // rax
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rbx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r9
  unsigned __int64 v46; // rcx
  unsigned int v47; // r8d
  char v48; // al
  unsigned int v49; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  _SLIST_ENTRY *v51; // r15
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rcx
  char v55; // al
  _IO_SECURITY_CONTEXT *v56; // rax
  int v57; // ebx
  _SLIST_ENTRY *Next; // rdi
  KIRQL v59; // al
  _SLIST_ENTRY *v60; // rbx
  __int64 v61; // rdx
  _MDL *v62; // rdi
  int v63; // eax
  unsigned __int64 v64; // r9
  unsigned __int64 v65; // r15
  unsigned __int64 v66; // rdx
  unsigned int v67; // r13d
  unsigned int v68; // edx
  char v69; // al
  __int64 v70; // r10
  unsigned int v71; // edx
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // r9
  void *NVMePrpListBufferEntry; // r9
  __int64 v75; // r8
  __int64 v76; // r10
  __int64 v77; // r8
  int v78; // eax
  __int64 v79; // r13
  unsigned __int8 v80; // di
  __int64 v81; // rbx
  __int64 v82; // rdx
  __int64 v83; // rdi
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rbx
  __int64 v87; // rax
  __int64 v88; // rax
  bool v89; // al
  char v91; // si
  unsigned int v92; // r15d
  unsigned int v93; // edi
  __int64 v94; // rbx
  USHORT DepthSList; // ax
  unsigned int v96; // edx
  unsigned int v97; // r8d
  unsigned int v98; // edx
  __int64 v99; // rax
  __int64 v100; // rcx
  unsigned int v101; // eax
  __int64 v102; // rcx
  _DWORD *v103; // rax
  __int64 v104; // [rsp+28h] [rbp-D8h]
  int v105; // [rsp+38h] [rbp-C8h]
  __int64 v106; // [rsp+38h] [rbp-C8h]
  _SLIST_ENTRY *v107; // [rsp+40h] [rbp-C0h]
  int v108; // [rsp+48h] [rbp-B8h]
  unsigned __int8 MajorFunction; // [rsp+60h] [rbp-A0h]
  bool v110; // [rsp+60h] [rbp-A0h]
  KIRQL v111; // [rsp+60h] [rbp-A0h]
  char v112; // [rsp+61h] [rbp-9Fh] BYREF
  KIRQL v113; // [rsp+62h] [rbp-9Eh]
  unsigned int v114; // [rsp+64h] [rbp-9Ch]
  bool v115; // [rsp+68h] [rbp-98h]
  __int64 v116; // [rsp+70h] [rbp-90h]
  unsigned int v117; // [rsp+78h] [rbp-88h]
  __int64 v118; // [rsp+80h] [rbp-80h]
  __int16 v119; // [rsp+88h] [rbp-78h]
  __int64 v120; // [rsp+90h] [rbp-70h]
  __int16 v121[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v122; // [rsp+9Ch] [rbp-64h]
  int v123; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v124; // [rsp+A8h] [rbp-58h]
  _MDL *MdlAddress; // [rsp+B0h] [rbp-50h]
  int v126; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v127; // [rsp+C0h] [rbp-40h]
  _SLIST_ENTRY *v128; // [rsp+C8h] [rbp-38h]
  unsigned int v129; // [rsp+D0h] [rbp-30h]
  PVOID IoAttributionHandle; // [rsp+D8h] [rbp-28h] BYREF
  _SLIST_HEADER *v131; // [rsp+E0h] [rbp-20h]
  __int64 v132; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v133; // [rsp+F0h] [rbp-10h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+F8h] [rbp-8h] BYREF

  v2 = (*(_BYTE *)(a1 + 136) & 2) == 0;
  v3 = a1;
  v4 = *(_QWORD *)(a1 + 1104);
  v5 = *(_DWORD *)(a1 + 656);
  v114 = a2;
  v133 = a1;
  v123 = v5;
  v6 = *(_QWORD *)(8LL * a2 + v4);
  v120 = v6;
  v127 = 8LL * a2;
  if ( v2 )
  {
    v7 = (_SLIST_HEADER *)(192LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 872) + 2LL * a2)
                         + *(_QWORD *)(a1 + 728)
                         - 192LL);
  }
  else
  {
    v7 = (_SLIST_HEADER *)(*(_QWORD *)(a1 + 728) + 192LL * a2);
  }
  v8 = *(_DWORD *)(v6 + 64);
  v9 = 0;
  v122 = v8;
  v129 = v8;
  v131 = v7;
  while ( 2 )
  {
    v10 = v8;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v6 + 8LL * v8 + 264);
      if ( v11 )
      {
        if ( **(_DWORD **)(v11 + 16) )
        {
          return 0;
        }
        if ( *(_DWORD *)v11 || *(_DWORD *)(v11 + 48) != *(_DWORD *)(v11 + 52) )
        {
          break;
        }
      }
      if ( v5 != 1 )
      {
        v12 = v8 + 1;
        v8 = 0;
        if ( v12 < *(_DWORD *)(v6 + 4) )
        {
          v8 = v12;
        }
        v122 = v8;
        if ( v10 != v8 )
        {
          continue;
        }
      }
LABEL_178:
      v91 = 0;
      goto LABEL_179;
    }
    if ( !IsFreeCommandIdAvailableInSubmissionQueue(v7) )
    {
      v6 = v120;
      v91 = 1;
LABEL_179:
      v92 = v129;
      v93 = v129;
      while ( 1 )
      {
        v94 = *(_QWORD *)(v6 + 8LL * v93 + 264);
        if ( v94 )
        {
          if ( *(_DWORD *)v94 == 2
            || (DepthSList = ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v94 + 32) + 16LL * *(unsigned int *)(v94 + 8))),
                v6 = v120,
                DepthSList) )
          {
            if ( *(_DWORD *)(v94 + 48) == *(_DWORD *)(v94 + 52)
              || ((v96 = *(_DWORD *)(v94 + 48), v97 = *(_DWORD *)(v94 + 52), v96 != v97)
                ? (v96 <= v97
                 ? ((v99 = *(_QWORD *)(v94 + 24), *(_BYTE *)(*(_QWORD *)(v94 + 16) + 20LL))
                  ? (v100 = *(_QWORD *)(v99 + 1024))
                  : (v100 = *(_QWORD *)(v99 + 256)),
                    v98 = *(_DWORD *)(v100 + 4) - v97 + v96)
                 : (v98 = v96 - v97))
                : (v98 = 0),
                  v98 <= *(_DWORD *)(*(_QWORD *)(v94 + 16) + 8LL)) )
            {
              v91 = 1;
              if ( (unsigned int)StorRefillShadowQueue(*(_QWORD *)(v94 + 16), v93, 0) == 4 )
              {
                return v91;
              }
              v6 = v120;
            }
          }
        }
        if ( v5 == 1 )
        {
          break;
        }
        v101 = v93 + 1;
        v93 = 0;
        if ( v101 < *(_DWORD *)(v6 + 4) )
        {
          v93 = v101;
        }
        if ( v92 == v93 )
        {
          break;
        }
        if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
        {
          return 1;
        }
        v6 = v120;
      }
      if ( !v91 )
      {
        while ( v9 < *(_DWORD *)(v6 + 4) )
        {
          v102 = 8LL * v9 + 264;
          if ( *(_QWORD *)(v102 + v6) )
          {
            v103 = *(_DWORD **)(v102 + v6);
            if ( *v103 || v103[12] != v103[13] )
            {
              return 1;
            }
          }
          ++v9;
        }
      }
      return v91;
    }
    v13 = *(_DWORD *)(v3 + 136) & 2;
    IoAttributionHandle = 0LL;
    v14 = KfRaiseIrql(2u);
    do
    {
      v15 = *(unsigned int *)(v11 + 52);
      if ( (_DWORD)v15 == *(_DWORD *)(v11 + 48) )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)v11, 0, 1) == 1 )
        {
          v88 = *(_QWORD *)(v11 + 24);
          if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL) == 1 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v88 + 956));
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v88 + 16) + 952LL));
          }
        }
        KeLowerIrql(v14);
        goto LABEL_168;
      }
      v16 = 0;
      if ( (unsigned int)(v15 + 1) < *(_DWORD *)(*(_QWORD *)(v11 + 16) + 4LL) )
      {
        v16 = v15 + 1;
      }
    }
    while ( (_DWORD)v15 != _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 52), v16, v15) );
    do
    {
      v17 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(8 * v15 + *(_QWORD *)(v11 + 56)), 0LL);
    }
    while ( !v17 );
    if ( !*(_DWORD *)(*(_QWORD *)(v11 + 16) + 16LL)
      && (*(_DWORD *)v11 == 2
       || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v11 + 32) + 16LL * *(unsigned int *)(v11 + 8)))) )
    {
      if ( *(_DWORD *)(v11 + 48) == *(_DWORD *)(v11 + 52)
        || ((v18 = *(_DWORD *)(v11 + 48), v19 = *(_DWORD *)(v11 + 52), v18 != v19)
          ? (v18 <= v19
           ? ((v21 = *(_QWORD *)(v11 + 24), *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL))
            ? (v22 = *(_QWORD *)(v21 + 1024))
            : (v22 = *(_QWORD *)(v21 + 256)),
              v20 = *(_DWORD *)(v22 + 4) - v19 + v18)
           : (v20 = v18 - v19))
          : (v20 = 0),
            v20 <= *(_DWORD *)(*(_QWORD *)(v11 + 16) + 8LL)) )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v11 + 16) + 16LL), 1, 0) )
        {
          v23 = *(_QWORD *)(v11 + 24);
          if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 20LL) )
          {
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v23 + 1032),
              (PIO_WORKITEM_ROUTINE)NvmeControllerRefillShadowQueueRoutine,
              DelayedWorkQueue,
              *(PVOID *)(v11 + 24));
          }
          else
          {
            KeSetEvent((PRKEVENT)(v23 + 472), 0, 0);
          }
        }
      }
    }
    KeLowerIrql(v14);
    if ( v13 )
    {
      v24 = NvmeNamespaceProcessRequest(*(_QWORD *)(v11 + 24), (__int64)v17, v114);
      goto LABEL_96;
    }
    if ( IoGetIoAttributionHandle(v17, &IoAttributionHandle) >= 0 )
    {
      CurrentStackLocation = v17->Tail.Overlay.CurrentStackLocation;
      v26 = IoAttributionHandle;
      memset(&AttributionInformation, 0, sizeof(AttributionInformation));
      AttributionInformation.Version = 1;
      AttributionInformation.Flags.AllFlags = CurrentStackLocation->MajorFunction | 0x200;
      AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
      IoRecordIoAttribution(v26, &AttributionInformation);
    }
    v27 = *(_QWORD *)(v11 + 24);
    v28 = 0;
    v29 = v17->Tail.Overlay.CurrentStackLocation;
    v30 = 0LL;
    v112 = 0;
    v121[0] = 0;
    v31 = 0;
    v32 = *(_QWORD *)(v27 + 16);
    QuadPart = 0LL;
    v132 = 0LL;
    v24 = 0;
    v126 = 0;
    SecurityContext = v29->Parameters.Create.SecurityContext;
    v35 = (unsigned int)SecurityContext;
    v36 = HIDWORD(*(_QWORD *)(v32 + 136));
    LOBYTE(v36) = v36 & 1;
    v118 = 0LL;
    v116 = 0LL;
    v113 = 0;
    v119 = 0;
    v117 = 0;
    v128 = (_SLIST_ENTRY *)v32;
    v124 = v36;
    if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0x8765432100000003LL )
    {
      QuadPart = v29->Parameters.Read.ByteOffset.QuadPart;
      v116 = QuadPart;
    }
    else if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0xFEDCBA9000000000LL )
    {
      v30 = v29->Parameters.Read.ByteOffset.QuadPart;
      v118 = v30;
    }
    v37 = *(_DWORD *)(v27 + 96);
    if ( v37 == 5 || v37 == 6 )
    {
      v112 = 1;
      v24 = -1073741810;
      if ( QuadPart )
      {
        v39 = v114;
        goto LABEL_152;
      }
      goto LABEL_136;
    }
    v38 = *(_QWORD *)(v32 + 128);
    MajorFunction = v29->MajorFunction;
    v115 = v29->MajorFunction == 3;
    LODWORD(MdlAddress) = *(_DWORD *)(v38 + 200);
    if ( !v116 )
    {
      if ( (_BYTE)v36 )
      {
        v42 = v29->Parameters.Read.ByteOffset.QuadPart;
        goto LABEL_113;
      }
      if ( v30 )
      {
        v42 = *(_QWORD *)(v30 + 96);
        LODWORD(SecurityContext) = *(_DWORD *)(v30 + 116);
        *(_QWORD *)(v30 + 64) = 0LL;
        *(_QWORD *)(v30 + 72) = 0LL;
LABEL_113:
        if ( (_DWORD)SecurityContext )
        {
          v64 = *(unsigned int *)(v27 + 64);
          if ( !((unsigned int)SecurityContext % (unsigned int)v64) )
          {
            v65 = v42 / v64;
            if ( !(v42 % v64) )
            {
              v66 = *(_QWORD *)(v27 + 424);
              v67 = (unsigned int)SecurityContext / (unsigned int)v64;
              if ( v65 < v66 && v66 - v65 >= (unsigned int)SecurityContext / (unsigned int)v64 )
              {
                if ( (unsigned int)SecurityContext > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 16) + 128LL) + 200LL) )
                {
                  goto LABEL_133;
                }
                v68 = *(_DWORD *)(v27 + 420);
                if ( v68 )
                {
                  if ( (unsigned int)SecurityContext > v68 )
                  {
                    goto LABEL_133;
                  }
                  v69 = *(_BYTE *)(v27 + 419);
                  v70 = v68;
                  if ( v69 )
                  {
                    v71 = v68 - 1;
                    v30 = (unsigned int)v42 & v71;
                    v72 = ((unsigned __int64)((unsigned int)SecurityContext & v71) + v70 + v30 - 1) >> v69;
                    v73 = (unsigned __int64)(unsigned int)SecurityContext >> *(_BYTE *)(v27 + 419);
                  }
                  else
                  {
                    v30 = (unsigned int)SecurityContext % (unsigned __int64)v68;
                    LODWORD(v73) = (unsigned int)SecurityContext / v68;
                    v72 = ((unsigned int)v30 - 1LL + v68 + v42 % v68) / v68;
                  }
                  if ( (unsigned int)(v73 + v72) > 1 )
                  {
LABEL_133:
                    v78 = NvmeSplitIoParallel(
                            v27,
                            v17,
                            v115,
                            (unsigned int)SecurityContext,
                            v42,
                            (unsigned int)MdlAddress,
                            v114,
                            0LL,
                            0LL,
                            0LL);
                    v30 = v118;
                    v24 = v78;
                    QuadPart = v116;
                    v39 = v114;
                    goto LABEL_153;
                  }
                }
                NVMePrpListBufferEntry = 0LL;
                if ( (((unsigned int)SecurityContext
                     + ((LODWORD(v17->MdlAddress->StartVa) + v17->MdlAddress->ByteOffset) & 0xFFF)
                     + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
                {
                  NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(*(_QWORD *)(v27 + 16), v114, v30, 0LL);
                  if ( !NVMePrpListBufferEntry )
                  {
                    NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v27 + 16), v114, v75, 0LL);
                    if ( !NVMePrpListBufferEntry )
                    {
                      v39 = v114;
                      NvmeNamespaceQueueIo(v27, v17, v114);
                      v24 = -2147483631;
                      goto LABEL_110;
                    }
                  }
                }
                v76 = *(_QWORD *)(v27 + 16);
                if ( (*(_BYTE *)(v76 + 136) & 2) != 0 )
                {
                  v77 = *(_QWORD *)(v76 + 728) + 192LL * v114;
                }
                else
                {
                  v77 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v76 + 872) + 2LL * v114)
                      + *(_QWORD *)(v76 + 728)
                      - 192LL;
                }
                v106 = v42;
                v39 = v114;
                LOBYTE(v104) = 0;
                v63 = NvmeSubmitIoToSQ(
                        v27,
                        v17,
                        v77,
                        (__int64)NVMePrpListBufferEntry,
                        v114,
                        v104,
                        (unsigned int)SecurityContext,
                        v106,
                        v65,
                        v67,
                        v115,
                        0LL);
LABEL_109:
                v24 = v63;
LABEL_110:
                v30 = v118;
                QuadPart = v116;
                goto LABEL_153;
              }
            }
          }
          v24 = -1073741811;
        }
        QuadPart = v116;
LABEL_136:
        v39 = v114;
        goto LABEL_137;
      }
      v43 = v29->Parameters.Read.ByteOffset.QuadPart;
      if ( !v35 )
      {
LABEL_89:
        v17->IoStatus.Status = v24;
        IofCompleteRequest(v17, 0);
        v52 = *(_QWORD *)(v27 + 128);
        if ( *(_BYTE *)v52
          || _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v52 + 24) + v127), 0xFFFFFFFF) != 1 )
        {
          goto LABEL_95;
        }
        v53 = *(_QWORD *)(*(_QWORD *)(v27 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(v27) )
        {
          PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v27 + 128) + 8LL), 0, 2u);
          NvmeNamespaceReleasePoFx(v27);
        }
        v54 = *(_QWORD *)(v53 + 160);
        if ( *(_BYTE *)v54 != 1 )
        {
          goto LABEL_95;
        }
        goto LABEL_94;
      }
      v44 = *(unsigned int *)(v27 + 64);
      if ( v35 % (unsigned int)v44
        || (v124 = v43 / v44, v45 = v43 / v44, v43 % v44)
        || (v46 = *(_QWORD *)(v27 + 424), v117 = v35 / (unsigned int)v44, v45 >= v46)
        || v46 - v45 < v35 / (unsigned int)v44 )
      {
        v24 = -1073741811;
        goto LABEL_89;
      }
      if ( v35 <= (unsigned int)MdlAddress )
      {
        v47 = *(_DWORD *)(v27 + 420);
        if ( !v47 )
        {
LABEL_87:
          NVMeSGLBufferContext = GetNVMeSGLBufferContext(v32, v114);
          v118 = (__int64)NVMeSGLBufferContext;
          v51 = NVMeSGLBufferContext;
          if ( NVMeSGLBufferContext )
          {
            *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v17;
            v55 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14) & 0xFE;
            v51[6].Next = (_SLIST_ENTRY *)v43;
            v51[2].Next = (_SLIST_ENTRY *)v27;
            *((_QWORD *)&v51[6].Next + 1) = v124;
            LODWORD(v51[7].Next) = v117;
            *((_BYTE *)&v51[7].Next + 14) = v55 | (MajorFunction == 3);
            HIDWORD(v51[7].Next) = v35;
            v51[4].Next = 0LL;
            *((_QWORD *)&v51[4].Next + 1) = 0LL;
            *((_QWORD *)&v51[3].Next + 1) = v29->Parameters.Read.ByteOffset.QuadPart;
            v56 = v29->Parameters.Create.SecurityContext;
            v29->Parameters.Read.ByteOffset.QuadPart = (__int64)v51;
            v51[3].Next = (_SLIST_ENTRY *)v56;
            v29->Parameters.WMI.ProviderId = 0xFEDCBA9000000000uLL;
            v57 = *((unsigned __int16 *)&v51[7].Next + 6);
            Next = v51[1].Next;
            v128 = (_SLIST_ENTRY *)((char *)v17->MdlAddress->StartVa + v17->MdlAddress->ByteOffset);
            v51[5].Next = v128;
            MdlAddress = v17->MdlAddress;
            v124 = *(_QWORD *)(v27 + 16);
            v59 = KfRaiseIrql(2u);
            v108 = v57;
            v60 = v128;
            v107 = Next;
            v61 = *(_QWORD *)(v124 + 128);
            v62 = MdlAddress;
            v113 = v59;
            v110 = MajorFunction != 3;
            LOBYTE(v105) = v110;
            v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _SLIST_ENTRY *, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), _SLIST_ENTRY *, int, _SLIST_ENTRY *, int))(*(_QWORD *)(*(_QWORD *)(v61 + 1160) + 8LL) + 112LL))(
                    *(_QWORD *)(v61 + 1160),
                    *(_QWORD *)(v61 + 8),
                    MdlAddress,
                    v128,
                    v35,
                    NvmeContinueScatterGatherProcessIO,
                    v51,
                    v105,
                    v107,
                    v108);
            if ( v24 == -1073741789 )
            {
              LOBYTE(v105) = v110;
              v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _SLIST_ENTRY *, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v124 + 128) + 1160LL) + 8LL) + 88LL))(
                      *(_QWORD *)(*(_QWORD *)(v124 + 128) + 1160LL),
                      *(_QWORD *)(*(_QWORD *)(v124 + 128) + 8LL),
                      v62,
                      v60,
                      v35,
                      NvmeContinueScatterGatherProcessIO,
                      v118,
                      v105);
            }
            if ( v113 < 2u )
            {
              KeLowerIrql(v113);
            }
            v30 = v118;
            QuadPart = v116;
            v39 = v114;
            if ( v24 >= 0 )
            {
              v24 = 259;
            }
            goto LABEL_153;
          }
          v24 = -1073741670;
          goto LABEL_89;
        }
        if ( v35 <= v47 )
        {
          v48 = *(_BYTE *)(v27 + 419);
          v49 = v48
              ? ((unsigned __int64)v35 >> v48)
              + ((((v47 - 1) & (unsigned int)v43) - 1LL + v47 + (unsigned __int64)(v35 & (v47 - 1))) >> v48)
              : v35 / v47 + (unsigned int)((v35 % v47 - 1LL + v47 + v43 % v47) / v47);
          if ( v49 <= 1 )
          {
            v32 = (__int64)v128;
            goto LABEL_87;
          }
        }
      }
      v39 = v114;
      v63 = NvmeSplitIoParallel(v27, v17, v115, v35, v43, (unsigned int)MdlAddress, v114, 0LL, 0LL, 0LL);
      goto LABEL_109;
    }
    QuadPart = v116;
    v39 = v114;
LABEL_51:
    v40 = QuadPart;
    while ( 2 )
    {
      if ( v40 )
      {
LABEL_53:
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 104), 4, 3) != 3 )
        {
          if ( !(_BYTE)v36 )
          {
            if ( *(_DWORD *)(v40 + 104) == 1 )
            {
              LOWORD(v31) = v31 + 1;
              v117 = v31;
            }
LABEL_65:
            v40 = *(_QWORD *)(v40 + 96);
            if ( !(_WORD)v31 )
            {
              continue;
            }
            if ( !v40 )
            {
              v31 = 0;
              v117 = 0;
              goto LABEL_51;
            }
            goto LABEL_53;
          }
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 104), 4, 1) != 1 )
          {
            goto LABEL_65;
          }
        }
        v24 = NvmeSendSplitIo(v40, v39, 0LL, 0LL, (bool *)&v112, &v132, &v126, v121, v28);
        if ( v24 == 259 )
        {
          v41 = *(_QWORD *)(v27 + 16);
          v28 = (unsigned __int16)++v119 % (unsigned int)*(unsigned __int8 *)(v41 + 1730) == 0;
          v113 = v28;
        }
        else
        {
          if ( v24 == -2147483631 )
          {
            _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 104), 3, 4);
            NvmeNamespaceQueueIo(v27, *(_IRP **)(v40 + 24), v39);
            goto LABEL_95;
          }
          if ( !*(_WORD *)(v40 + 34) )
          {
            v112 = 1;
LABEL_69:
            v30 = v118;
            QuadPart = v116;
            goto LABEL_152;
          }
          if ( v112 )
          {
            goto LABEL_69;
          }
          v28 = v113;
        }
        QuadPart = v116;
        LOBYTE(v36) = v124;
        v31 = v117;
        goto LABEL_65;
      }
      break;
    }
    v30 = v118;
LABEL_152:
    _interlockedbittestandreset((volatile signed __int32 *)(QuadPart + 108), 0);
LABEL_153:
    if ( v24 == -2147483631 || v24 >= 1 )
    {
      goto LABEL_95;
    }
LABEL_137:
    if ( v30 )
    {
      v79 = *(_QWORD *)(v30 + 24);
      if ( v79 )
      {
        v80 = *(_BYTE *)(v30 + 126) & 1;
        v81 = *(_QWORD *)(*(_QWORD *)(v27 + 16) + 128LL);
        v111 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(v81 + 1160) + 8LL) + 96LL))(
          *(_QWORD *)(v81 + 1160),
          v79,
          v80 ^ 1u);
        if ( v111 < 2u )
        {
          KeLowerIrql(v111);
        }
        v30 = v118;
      }
      v82 = *(_QWORD *)(v30 + 88);
      v83 = v127;
      if ( v82 )
      {
        v84 = *(_QWORD *)(v27 + 16);
        *(_QWORD *)(v82 + 88) = 0LL;
        *(_DWORD *)(v82 + 108) = 0;
        *(_DWORD *)(v82 + 104) = 0;
        ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v84 + 888) + v83), (PSLIST_ENTRY)v82);
      }
      FreeNVMeSGLBufferContext(*(_QWORD *)(v27 + 16), v118, 1);
      v17->IoStatus.Status = v24;
      IofCompleteRequest(v17, 0);
      v85 = *(_QWORD *)(v27 + 128);
      if ( !*(_BYTE *)v85
        && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v85 + 24) + v83), 0xFFFFFFFF) == 1 )
      {
        v86 = *(_QWORD *)(*(_QWORD *)(v27 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(v27) )
        {
          goto LABEL_147;
        }
        goto LABEL_148;
      }
      goto LABEL_95;
    }
    if ( !QuadPart )
    {
      goto LABEL_89;
    }
    if ( v112 )
    {
      FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(v27 + 16), QuadPart);
      FreeNVMeChainedIoSplitContext(*(_QWORD *)(v27 + 16), v39, v116, (__int64)v17);
      v17->IoStatus.Status = v24;
      IofCompleteRequest(v17, 0);
      v87 = *(_QWORD *)(v27 + 128);
      if ( !*(_BYTE *)v87
        && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v87 + 24) + v127), 0xFFFFFFFF) == 1 )
      {
        v86 = *(_QWORD *)(*(_QWORD *)(v27 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(v27) )
        {
LABEL_147:
          PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v27 + 128) + 8LL), 0, 2u);
          NvmeNamespaceReleasePoFx(v27);
        }
LABEL_148:
        v54 = *(_QWORD *)(v86 + 160);
        if ( *(_BYTE *)v54 == 1 )
        {
LABEL_94:
          PoFxIdleComponent(**(POHANDLE **)(v54 + 8), 0, 2u);
        }
      }
    }
LABEL_95:
    v8 = v122;
LABEL_96:
    if ( v24 != 259 )
    {
      if ( v24 == -2147483631 )
      {
        v5 = v123;
      }
      else
      {
        if ( v24 != -2147483622 )
        {
          goto LABEL_99;
        }
LABEL_168:
        v5 = v123;
        if ( v123 != 1 )
        {
LABEL_169:
          if ( ++v8 >= *(_DWORD *)(v120 + 4) )
          {
            v8 = 0;
          }
          v122 = v8;
          goto LABEL_172;
        }
      }
      v6 = v120;
      goto LABEL_178;
    }
LABEL_99:
    v5 = v123;
    if ( v123 != 1 )
    {
      goto LABEL_169;
    }
LABEL_172:
    v89 = StorCheckDpcWatchdogTimerExpire(0xAu, 5u);
    v6 = v120;
    v3 = v133;
    v7 = v131;
    if ( !v89 )
    {
      continue;
    }
    return 1;
  }
}
