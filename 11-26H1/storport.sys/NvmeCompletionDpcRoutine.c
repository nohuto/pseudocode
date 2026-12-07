/*
 * XREFs of NvmeCompletionDpcRoutine
 * Callers:
 *     NvmeControllerIoPollingTimerCallback
 *     NvmeInvokeCompletionDpcRoutineAtDispatchLevel
 *     NvmeIoPollingDpcRoutine
 *     NvmeStorMQCompletionDpcRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMePrpListBufferEntry
 *     FreeNVMeSGLBufferContext
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerGetNamespace
 *     NvmeControllerSendNonReadWriteCommand
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 *     NvmeProcessPendingIoInCompletionDpc
 *     StorCheckDpcWatchdogTimerExpire
 *     StorEtwNvmeControllerEvent
 *     StorpTelemetryCollectNvmeErrorData
 *     StorpTelemetryCollectNvmePerfData
 *     StRtlIoStorInfoSetNvmeStatus
 */

void __fastcall NvmeCompletionDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        volatile signed __int32 *SystemArgument1,
        _QWORD **SystemArgument2)
{
  _DWORD *v4; // r13
  volatile signed __int32 *v5; // r15
  char v6; // di
  char v7; // r14
  ULONG CurrentProcessorNumber; // eax
  _OWORD *v9; // r9
  __int64 v10; // r12
  __int16 v11; // di
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // r11
  int v15; // ecx
  int v16; // r10d
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  PIRP v23; // r15
  signed __int32 v24; // edi
  __int64 v25; // r12
  int v26; // ecx
  unsigned int v27; // eax
  __int64 v28; // rcx
  _IRP *v29; // rbx
  bool v30; // si
  __int16 v31; // bx
  unsigned int *v32; // rdi
  unsigned int v33; // ecx
  int v34; // r12d
  _QWORD *Namespace; // rax
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rbx
  int v40; // eax
  __int64 v41; // rsi
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rcx
  _DWORD *v45; // r14
  unsigned __int64 v46; // rcx
  __int64 v47; // rbx
  int v48; // r15d
  __int64 v49; // rdi
  unsigned int v50; // eax
  _IRP *v51; // r8
  bool v52; // zf
  __int64 v53; // rax
  unsigned __int64 v54; // rcx
  __int64 v55; // rdx
  unsigned int v56; // r11d
  _IRP *v57; // rbx
  __int64 v58; // r10
  __int64 v59; // r15
  signed __int32 v60; // r13d
  __int64 v61; // r14
  int v62; // edi
  unsigned __int64 v63; // rax
  __int64 v64; // rax
  _IRP *v65; // rdx
  _IRP *v66; // r14
  unsigned __int64 v67; // rcx
  __int64 v68; // rsi
  int v69; // r8d
  __int64 v70; // r8
  __int64 v71; // rax
  __int64 v72; // rdx
  unsigned int v73; // edx
  unsigned int v74; // ecx
  __int64 v75; // rdx
  unsigned int v76; // ecx
  __int64 v77; // r8
  unsigned int v78; // edx
  __int64 v79; // rsi
  signed __int32 v80; // ecx
  LARGE_INTEGER *v81; // rcx
  __int128 v82; // xmm1
  __int64 v83; // rbx
  _IRP *MasterIrp; // rdi
  unsigned __int8 v85; // si
  KIRQL v86; // al
  __int64 v87; // rcx
  unsigned __int64 v88; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PVOID v90; // rbx
  unsigned int MajorFunction; // ecx
  __int64 v92; // rax
  ULONG64 v93; // rax
  bool v94; // sf
  __int64 v95; // rdx
  __int64 v96; // rcx
  char v97; // al
  unsigned int *Information; // rax
  __int64 v99; // rcx
  __int64 v100; // r10
  unsigned __int8 v101; // bl
  KIRQL v102; // r11
  _BYTE *v103; // rdx
  char v104; // r12
  KIRQL v105; // si
  KIRQL v106; // di
  unsigned __int8 *v107; // rdi
  unsigned int v108; // esi
  unsigned int v109; // r11d
  __int64 v110; // rcx
  unsigned __int64 v111; // r9
  __int64 v112; // r8
  int v113; // ecx
  int v114; // ecx
  __int64 v115; // rcx
  char v116; // r9
  char v117; // al
  char v118; // r8
  KIRQL *v119; // r8
  unsigned int v120; // eax
  unsigned __int64 v121; // rcx
  char v122; // al
  int Status; // eax
  unsigned __int8 v124; // di
  __int64 v125; // rbx
  KIRQL v126; // al
  __int64 v127; // r9
  __int64 v128; // rcx
  __int64 v129; // r14
  __int64 v130; // rax
  __int64 v131; // rbx
  __int64 v132; // rcx
  __int64 v133; // rbx
  unsigned int v134; // eax
  PIRP v135; // r15
  KIRQL v136; // di
  __int64 v137; // r9
  signed __int32 v138; // r8d
  _DWORD *v139; // r14
  unsigned int v140; // edx
  unsigned int v141; // r8d
  unsigned int v142; // edx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rcx
  __int64 v146; // rax
  int v147; // edi
  int v148; // eax
  __int64 v149; // rax
  unsigned int v150; // eax
  bool v151; // al
  __int64 v152; // r9
  signed __int32 v153; // r8d
  unsigned int v154; // edx
  unsigned int v155; // r8d
  unsigned int v156; // edx
  __int64 v157; // rcx
  __int64 v158; // rax
  __int64 v159; // rcx
  __int64 v160; // rax
  int v161; // r12d
  int v162; // eax
  __int64 v163; // rax
  unsigned int v164; // eax
  unsigned int v165; // eax
  signed __int32 v166[8]; // [rsp+0h] [rbp-120h] BYREF
  __int64 v167; // [rsp+20h] [rbp-100h]
  __int64 v168; // [rsp+28h] [rbp-F8h]
  __int64 v169; // [rsp+30h] [rbp-F0h]
  __int64 v170; // [rsp+38h] [rbp-E8h]
  __int64 v171; // [rsp+40h] [rbp-E0h]
  __int64 v172; // [rsp+48h] [rbp-D8h]
  __int64 v173; // [rsp+98h] [rbp-88h]
  KIRQL v174; // [rsp+A0h] [rbp-80h]
  __int64 v175; // [rsp+A8h] [rbp-78h]
  __int64 v176; // [rsp+B0h] [rbp-70h]
  KIRQL v177; // [rsp+B8h] [rbp-68h]
  char v178; // [rsp+B9h] [rbp-67h]
  __int16 v179; // [rsp+BAh] [rbp-66h]
  __int64 v180; // [rsp+C0h] [rbp-60h]
  PIRP Irp; // [rsp+C8h] [rbp-58h]
  _OWORD *v182; // [rsp+D8h] [rbp-48h]
  unsigned int v183; // [rsp+E0h] [rbp-40h] BYREF
  int v184; // [rsp+E4h] [rbp-3Ch]
  unsigned __int16 v185; // [rsp+E8h] [rbp-38h]
  volatile signed __int32 *v186; // [rsp+F0h] [rbp-30h]
  _IRP *QuadPart; // [rsp+F8h] [rbp-28h]
  unsigned int v188; // [rsp+100h] [rbp-20h]
  signed __int32 v189; // [rsp+104h] [rbp-1Ch]
  _QWORD *v190; // [rsp+108h] [rbp-18h]
  _QWORD **v191; // [rsp+110h] [rbp-10h]
  PVOID IoAttributionHandle; // [rsp+118h] [rbp-8h] BYREF
  PVOID v193; // [rsp+120h] [rbp+0h]
  unsigned __int64 QpcTimeStamp; // [rsp+128h] [rbp+8h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+130h] [rbp+10h] BYREF

  v191 = SystemArgument2;
  v186 = SystemArgument1;
  v4 = SystemArgument2;
  v193 = DeferredContext;
  v5 = SystemArgument1;
  v183 = 0;
  v6 = (char)DeferredContext;
  v179 = 0;
  v189 = 0;
  IoAttributionHandle = 0LL;
  v190 = 0LL;
  if ( !SystemArgument2 || !SystemArgument1 )
  {
    return;
  }
  while ( _InterlockedCompareExchange(SystemArgument1 + 10, 1, 0) )
  {
    ;
  }
  if ( _InterlockedCompareExchange(SystemArgument1 + 11, 1, 0) )
  {
    _InterlockedExchange(SystemArgument1 + 10, 0);
    goto LABEL_42;
  }
  _InterlockedOr(v166, 0);
  _InterlockedExchange(SystemArgument1 + 10, 0);
  _InterlockedOr(v166, 0);
  if ( *SystemArgument2[161] == 1LL )
  {
    goto LABEL_100;
  }
  v7 = *((_BYTE *)SystemArgument2 + 1728);
  v182 = (_OWORD *)(16LL * *((unsigned __int16 *)SystemArgument1 + 17) + *(_QWORD *)SystemArgument1);
  v178 = v7;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v9 = v182;
  v188 = CurrentProcessorNumber;
  while ( 1 )
  {
    if ( (*((_WORD *)v9 + 7) & 1) == *((_WORD *)v5 + 18) )
    {
LABEL_40:
      v31 = v179;
      goto LABEL_41;
    }
    v10 = *((unsigned __int16 *)v9 + 5);
    v11 = *((_WORD *)v9 + 4);
    v12 = *((unsigned __int16 *)v9 + 6);
    v13 = *((unsigned __int16 *)v9 + 7);
    v185 = *((_WORD *)v9 + 6);
    v14 = (_WORD)v10 ? 192 * v10 + *((_QWORD *)v4 + 91) - 192LL : *((_QWORD *)v4 + 89);
    v15 = *(_DWORD *)(v14 + 124);
    v176 = v14;
    v16 = v15 - 1;
    LODWORD(v180) = v15 - 1;
    if ( (unsigned int)v12 >= v15 - 1 )
    {
      break;
    }
    v17 = v12 << 7;
    *(_BYTE *)(*(_QWORD *)(v14 + 32) + (v12 << 7) + 60) &= ~1u;
    if ( (*(_BYTE *)((v12 << 7) + *(_QWORD *)(v14 + 32) + 60) & 8) != 0
      || (*(_BYTE *)(v17 + *(_QWORD *)(v14 + 32) + 60) & 2) != 0 )
    {
      Irp = 0LL;
    }
    else
    {
      Irp = *(PIRP *)(v17 + *(_QWORD *)(v14 + 32) + 24);
    }
    v18 = *(_QWORD *)(v14 + 32);
    v19 = *(_QWORD *)(v17 + v18 + 16);
    if ( v19 )
    {
      *(_QWORD *)(v17 + v18 + 16) = 0LL;
      FreeNVMePrpListBufferEntry((__int64)v4, *(unsigned __int16 *)(v17 + *(_QWORD *)(v14 + 32) + 52), v19);
      v16 = v180;
      v14 = v176;
    }
    *(_WORD *)(v14 + 140) = v11;
    if ( (((unsigned int)v13 >> 9) & 7) != 0 )
    {
      if ( (((unsigned int)v13 >> 9) & 7) == 1 )
      {
        switch ( (unsigned __int8)((unsigned int)v13 >> 1) )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 5u:
          case 6u:
          case 7u:
          case 8u:
          case 9u:
          case 0xAu:
          case 0xCu:
          case 0xDu:
          case 0xEu:
          case 0xFu:
          case 0x1Cu:
          case 0x1Fu:
          case 0x20u:
          case 0x21u:
          case 0x22u:
          case 0x80u:
          case 0x81u:
          case 0x83u:
LABEL_125:
            v20 = 3221225488LL;
            break;
          case 0xBu:
          case 0x10u:
          case 0x11u:
            v20 = 2147484086LL;
            break;
          case 0x12u:
          case 0x13u:
          case 0x16u:
          case 0x18u:
          case 0x19u:
          case 0x1Au:
LABEL_130:
            v20 = 3221225860LL;
            break;
          case 0x14u:
            v20 = 3221225496LL;
            break;
          case 0x1Bu:
            v20 = 3221225659LL;
            break;
          case 0x1Eu:
          case 0x82u:
            goto LABEL_122;
          default:
            goto LABEL_121;
        }
      }
      else if ( (((unsigned int)v13 >> 9) & 7) == 2 )
      {
        if ( (unsigned __int8)((unsigned int)v13 >> 1) != 134 )
        {
          JUMPOUT(0x14014BAE6LL);
        }
LABEL_122:
        v20 = 3221225506LL;
      }
      else
      {
LABEL_121:
        v20 = 3221225861LL;
      }
    }
    else if ( (unsigned __int8)((unsigned int)v13 >> 1) )
    {
      switch ( (unsigned __int8)((unsigned int)v13 >> 1) )
      {
        case 1u:
        case 2u:
        case 0xBu:
        case 0xDu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x16u:
        case 0x18u:
        case 0x1Eu:
        case 0x80u:
        case 0x81u:
        case 0x83u:
          goto LABEL_125;
        case 5u:
        case 6u:
        case 0x14u:
          goto LABEL_130;
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0x1Bu:
          v20 = 3221226048LL;
          break;
        case 0xCu:
          v20 = 3221226538LL;
          break;
        case 0x15u:
          goto LABEL_122;
        case 0x19u:
        case 0x1Au:
          v20 = 3221225653LL;
          break;
        case 0x82u:
          v20 = 3221225635LL;
          break;
        default:
          goto LABEL_121;
      }
    }
    else
    {
      v20 = 0LL;
    }
    v21 = *(_QWORD *)(v14 + 32);
    LODWORD(v175) = v20;
    if ( (*(_BYTE *)(v17 + v21 + 61) & 1) != 0
      && !_InterlockedCompareExchange(
            (volatile signed __int32 *)(*(_QWORD *)_InterlockedExchange64(
                                                     (volatile __int64 *)(v17 + *(_QWORD *)(v14 + 32) + 72),
                                                     0LL)
                                      + 4268LL),
            1,
            0) )
    {
      v70 = *((_QWORD *)v4 + 16);
      v71 = *(_QWORD *)(v70 + 160);
      if ( *(_BYTE *)v71 == 1
        && _InterlockedExchangeAdd(
             *(volatile signed __int32 **)(*(_QWORD *)(v71 + 16)
                                         + 8LL * *(unsigned __int16 *)(v17 + *(_QWORD *)(v14 + 32) + 52)),
             0xFFFFFFFF) == 1 )
      {
        PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v70 + 160) + 8LL), 0, 2u);
        v16 = v180;
        v14 = v176;
      }
      v20 = (unsigned int)v175;
    }
    v22 = *(_QWORD *)(v14 + 32);
    if ( *(_QWORD *)(v17 + v22 + 32) )
    {
      (*(void (__fastcall **)(_DWORD *, _QWORD, _OWORD *))(v17 + v22 + 32))(v4, *(_QWORD *)(v17 + v22 + 40), v182);
      v16 = v180;
      v20 = (unsigned int)v175;
      v14 = v176;
    }
    if ( (*(_BYTE *)(v17 + *(_QWORD *)(v14 + 32) + 60) & 0x20) != 0 && !_interlockedbittestandset(v4 + 268, 6u) )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v4 + 130), NvmeControllerRestartRoutine, DelayedWorkQueue, v4);
      v16 = v180;
      v20 = (unsigned int)v175;
      v14 = v176;
    }
    v23 = Irp;
    if ( !Irp )
    {
      v24 = v175;
      v25 = 0LL;
      goto LABEL_25;
    }
    if ( (int)v20 < 0 )
    {
      Irp->IoStatus.Information = 0LL;
      StRtlIoStorInfoSetNvmeStatus((__int64)v23, v13);
      v173 = v13;
      v72 = *(_QWORD *)(*(_QWORD *)(v176 + 24) + 16LL * *(unsigned __int16 *)(v17 + *(_QWORD *)(v176 + 32) + 56));
      StorEtwNvmeControllerEvent(
        (__int64)v4,
        1,
        2,
        (__int64)L"NVMe command failed",
        L"CDW0",
        *(_DWORD *)v72,
        L"NSID",
        *(_DWORD *)(v72 + 4),
        L"CDW10|CDW11",
        *(_QWORD *)(v72 + 40),
        L"CDW12|CDW13",
        *(_QWORD *)(v72 + 48),
        L"CDW14|CDW15",
        *(_QWORD *)(v72 + 56),
        L"SQ ID",
        v10,
        L"Irp",
        (char)v23,
        L"Command status",
        v13);
      v14 = v176;
    }
    else
    {
      Irp->IoStatus.Information = *(unsigned int *)(v17 + *(_QWORD *)(v14 + 32) + 48);
    }
    v32 = *(unsigned int **)(*(_QWORD *)(v14 + 24) + 16LL * *(unsigned __int16 *)(v17 + *(_QWORD *)(v14 + 32) + 56));
    if ( (v4[340] & 2) != 0 )
    {
      v73 = *((_DWORD *)v182 + 1);
      v74 = *(_DWORD *)v182;
      v52 = *v4 == 1314276178;
      *(_DWORD *)((char *)&AttributionInformation.CurrentTime + 2) = 0;
      HIWORD(AttributionInformation.CurrentTime) = 0;
      LOWORD(AttributionInformation.Version) = v10;
      HIWORD(AttributionInformation.Version) = *((_WORD *)v186 + 16);
      AttributionInformation.Flags.AllFlags = *v32;
      *(_QWORD *)&AttributionInformation.Length = v23;
      AttributionInformation.ServiceStartTime = __PAIR64__(v73, v74);
      LOWORD(AttributionInformation.CurrentTime) = v13;
      if ( v52 )
      {
        v75 = *(_QWORD *)(*((_QWORD *)v4 + 171) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
        v76 = *(_DWORD *)(v75 + 12);
        v77 = v75 + 64;
        _InterlockedOr(v166, 0);
        if ( v76 && v75 != -64 )
        {
          v78 = _InterlockedIncrement((volatile signed __int32 *)v75) % v76;
          v79 = v77 + ((unsigned __int64)v78 << 6);
          v80 = v78;
          if ( (v4[334] & 1) != 0 )
          {
            v80 = _InterlockedIncrement(v4 + 352);
          }
          *(_DWORD *)(v79 + 4) = v80;
          *(_WORD *)v79 = 1;
          v81 = (LARGE_INTEGER *)(v79 + 8);
          *(_WORD *)(v79 + 2) = (_WORD)v10 != 0;
          if ( (v4[334] & 2) != 0 )
          {
            KeQuerySystemTimePrecise(v81);
          }
          else
          {
            *v81 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          }
          v82 = *(_OWORD *)&AttributionInformation.ServiceStartTime;
          *(_OWORD *)(v79 + 16) = *(_OWORD *)&AttributionInformation.Version;
          *(_OWORD *)(v79 + 32) = v82;
        }
        v14 = v176;
      }
    }
    v33 = (unsigned __int8)*v32;
    if ( v33 == 2 || v33 <= 0x19 && (v40 = 33554738, _bittest(&v40, v33)) )
    {
      v34 = 1;
    }
    else
    {
      v34 = 0;
      if ( (v33 != 9 || (v32[11] & 4) == 0) && (unsigned __int8)*v32 )
      {
        goto LABEL_55;
      }
    }
    Namespace = NvmeControllerGetNamespace((__int64)v4, *(_DWORD *)(v17 + *(_QWORD *)(v14 + 32) + 80));
    v190 = Namespace;
    v36 = (__int64)Namespace;
    if ( Namespace )
    {
      if ( (*(_DWORD *)(Namespace[76] + 4LL) & 1) != 0 )
      {
        StorpTelemetryCollectNvmePerfData(v17 + *(_QWORD *)(v176 + 32), (int *)v32, (__int64)Namespace, v175, v188);
        v36 = (__int64)v190;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v36 + 608) + 4LL) & 2) != 0 && (v13 & 0x1FE) != 0 )
      {
        StorpTelemetryCollectNvmeErrorData(v17 + *(_QWORD *)(v176 + 32), v36, v32, v182);
      }
    }
    v14 = v176;
LABEL_55:
    if ( *(char *)(v17 + *(_QWORD *)(v14 + 32) + 60) < 0 )
    {
      v83 = *((_QWORD *)v4 + 16);
      QuadPart = (_IRP *)v23->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      MasterIrp = QuadPart->AssociatedIrp.MasterIrp;
      v85 = BYTE6(QuadPart->Tail.CompletionKey) & 1;
      v86 = KfRaiseIrql(2u);
      v87 = *(_QWORD *)(v83 + 1160);
      v174 = v86;
      (*(void (__fastcall **)(__int64, _IRP *, _QWORD))(*(_QWORD *)(v87 + 8) + 96LL))(v87, MasterIrp, v85 ^ 1u);
      if ( v174 < 2u )
      {
        KeLowerIrql(v174);
      }
      FreeNVMeSGLBufferContext((__int64)v4, (__int64)QuadPart, 1);
    }
    if ( IoGetIoAttributionHandle(v23, &IoAttributionHandle) >= 0 )
    {
      v88 = *(_QWORD *)(v17 + *(_QWORD *)(v176 + 32) + 64);
      CurrentStackLocation = v23->Tail.Overlay.CurrentStackLocation;
      v90 = IoAttributionHandle;
      memset(&AttributionInformation, 0, sizeof(AttributionInformation));
      QpcTimeStamp = 0LL;
      AttributionInformation.Version = 1;
      MajorFunction = CurrentStackLocation->MajorFunction;
      AttributionInformation.ServiceStartTime = v88;
      v92 = *(_QWORD *)(v176 + 32);
      AttributionInformation.Flags.AllFlags = MajorFunction;
      AttributionInformation.Length = *(_DWORD *)(v17 + v92 + 48);
      v93 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      v94 = v23->IoStatus.Status < 0;
      AttributionInformation.CurrentTime = v93;
      if ( v94 )
      {
        AttributionInformation.Flags.AllFlags |= 0x400u;
      }
      IoRecordIoAttribution(v90, &AttributionInformation);
    }
    v37 = v188;
    v24 = v175;
    v38 = *(unsigned __int16 *)(v17 + *(_QWORD *)(v176 + 32) + 52);
    if ( (_DWORD)v38 != v188 )
    {
      v39 = *(_QWORD *)(*((_QWORD *)v4 + 138) + 8 * v38);
      v23->IoStatus.Status = v175;
      if ( v34 )
      {
        v23->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = (__int64)v190;
      }
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(v39 + 192),
        (PSLIST_ENTRY)(((unsigned __int64)&v23->Tail.Overlay.DriverContext[1] + 7) & 0xFFFFFFFFFFFFFFF0uLL));
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v39 + 256), 1, 0) )
      {
        KeInsertQueueDpc(*(PRKDPC *)(v39 + 24), (PVOID)v39, 0LL);
      }
      v25 = 0LL;
      goto LABEL_63;
    }
    v23->IoStatus.Status = v175;
    if ( !v34 )
    {
      v52 = StorEtwLoggingEnabled == 0;
      *((_BYTE *)&v23->Tail.CompletionKey + 21) = -84;
      if ( !v52 )
      {
        *(_OWORD *)&AttributionInformation.Version = 0LL;
        IoGetActivityIdIrp(v23, (LPGUID)&AttributionInformation);
        v96 = (__int64)v23->Tail.Overlay.CurrentStackLocation;
        v97 = *(_BYTE *)v96;
        if ( *(_BYTE *)v96 == 15 )
        {
          if ( byte_1401784B1 < 0 )
          {
            v100 = *(_QWORD *)(v96 + 8);
            v101 = 0;
            v102 = 0;
            LOBYTE(v184) = 0;
            v103 = 0LL;
            v174 = 0;
            v104 = 0;
            v105 = 0;
            v106 = 0;
            if ( *(_BYTE *)(v100 + 2) == 40 )
            {
              v107 = 0LL;
              if ( *(_DWORD *)(v100 + 20) )
              {
                goto LABEL_224;
              }
              v108 = *(_DWORD *)(v100 + 56);
              v109 = 0;
              if ( !v108 )
              {
                goto LABEL_224;
              }
              while ( 1 )
              {
                v110 = *(unsigned int *)(v100 + 4LL * v109 + 120);
                if ( (unsigned int)v110 >= 0x80 )
                {
                  v111 = *(unsigned int *)(v100 + 16);
                  if ( (unsigned int)v110 < (unsigned int)v111 )
                  {
                    v112 = (unsigned int)v110;
                    v113 = *(_DWORD *)(v100 + v110);
                    if ( v113 == 64 )
                    {
                      if ( v112 + 40 <= v111 )
                      {
                        if ( !*(_BYTE *)(v100 + v112 + 10) )
                        {
                          goto LABEL_188;
                        }
LABEL_187:
                        v107 = (unsigned __int8 *)(v112 + v100 + 24);
LABEL_188:
                        v103 = *(_BYTE **)(v100 + v112 + 16);
                        goto LABEL_189;
                      }
                    }
                    else
                    {
                      v114 = v113 - 65;
                      if ( v114 )
                      {
                        if ( v114 == 1 && v112 + 40 <= v111 )
                        {
                          if ( *(_DWORD *)(v100 + v112 + 12) )
                          {
                            v107 = (unsigned __int8 *)(v112 + v100 + 32);
                          }
                          v103 = *(_BYTE **)(v100 + v112 + 24);
LABEL_189:
                          v104 = *(_BYTE *)(v100 + v112 + 8);
                          v101 = *(_BYTE *)(v100 + v112 + 9);
LABEL_190:
                          if ( v107 )
                          {
                            v102 = v174;
                            v115 = *v107;
                            v105 = v174;
                            v106 = v174;
                            goto LABEL_198;
                          }
                          goto LABEL_224;
                        }
                      }
                      else if ( v112 + 56 <= v111 )
                      {
                        if ( *(_BYTE *)(v100 + v112 + 10) )
                        {
                          goto LABEL_187;
                        }
                        goto LABEL_188;
                      }
                    }
                  }
                }
                if ( ++v109 >= v108 )
                {
                  goto LABEL_190;
                }
              }
            }
            v115 = *(unsigned __int8 *)(v100 + 72);
            v103 = *(_BYTE **)(v100 + 32);
            v101 = *(_BYTE *)(v100 + 11);
            v104 = *(_BYTE *)(v100 + 4);
            if ( *(_BYTE *)(v100 + 2) )
            {
              goto LABEL_224;
            }
LABEL_198:
            LOBYTE(v115) = v115 - 8;
            if ( (v115 & 0x5D) == 0 )
            {
              v116 = *(_BYTE *)(v100 + 3);
              if ( v116 != 1 && v103 && v101 )
              {
                v117 = *v103 & 0x7F;
                if ( v117 == 114 || v117 == 115 )
                {
                  v118 = 0;
                  if ( v103 + 8 <= &v103[v101] )
                  {
                    v105 = v103[2];
                    v102 = v103[1] & 0xF;
                    v106 = v103[3];
                    goto LABEL_215;
                  }
                }
                else
                {
                  v118 = 0;
                  if ( v103 + 8 <= &v103[v101] )
                  {
                    v119 = v103 + 13;
                    v102 = v103[2] & 0xF;
                    v120 = v101;
                    if ( (unsigned int)(unsigned __int8)v103[7] + 8 <= v101 )
                    {
                      v120 = (unsigned __int8)v103[7] + 8;
                    }
                    v121 = (unsigned __int64)&v103[v120];
                    if ( (unsigned __int64)v119 > v121 )
                    {
                      v105 = 0;
                    }
                    else
                    {
                      v105 = v103[12];
                    }
                    if ( (unsigned __int64)(v103 + 14) > v121 )
                    {
                      v106 = 0;
                    }
                    else
                    {
                      v106 = *v119;
                    }
LABEL_215:
                    v118 = 1;
                  }
                }
                v122 = v184;
                v115 = 1LL;
                if ( v118 )
                {
                  v122 = 1;
                }
              }
              else
              {
                v122 = v184;
              }
              if ( byte_1401784B1 < 0 )
              {
                if ( !v122 )
                {
                  v106 = 0;
                  v105 = 0;
                  v102 = 0;
                }
                Status = v23->IoStatus.Status;
                LOBYTE(v172) = v106;
                LOBYTE(v171) = v105;
                LOBYTE(v170) = v102;
                LOBYTE(v169) = v104;
                LOBYTE(v168) = v116;
                LODWORD(v167) = Status;
                McTemplateK0pduuuuup_EtwWriteTransfer(
                  v115,
                  (__int64)v103,
                  (const GUID *)&AttributionInformation,
                  v23,
                  v167,
                  v168,
                  v169,
                  v170,
                  v171,
                  v172,
                  v23);
              }
            }
LABEL_224:
            v24 = v175;
          }
        }
        else if ( v97 == 14 )
        {
          if ( (byte_1401784B2 & 8) != 0 )
          {
            LODWORD(v167) = v23->IoStatus.Status;
            McTemplateK0pd_EtwWriteTransfer(
              v96,
              &EventNonReadWriteRequestComplete,
              (const GUID *)&AttributionInformation,
              v23,
              v167);
          }
        }
        else if ( v97 == 27 )
        {
          if ( *(_BYTE *)(v96 + 1) != 7 || *(_DWORD *)(v96 + 8) )
          {
            if ( (byte_1401784B2 & 0x20) != 0 )
            {
              LODWORD(v167) = v23->IoStatus.Status;
              McTemplateK0pd_EtwWriteTransfer(
                v96,
                &EventPnpRequestComplete,
                (const GUID *)&AttributionInformation,
                v23,
                v167);
            }
          }
          else if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (unsigned int *)v23->IoStatus.Information;
            v25 = 0LL;
            if ( Information )
            {
              v99 = *Information;
            }
            else
            {
              v99 = 0LL;
            }
            LODWORD(v168) = v23->IoStatus.Status;
            LODWORD(v167) = v99;
            McTemplateK0pqd_EtwWriteTransfer(v99, v95, (const GUID *)&AttributionInformation, v23, v167, v168);
            goto LABEL_226;
          }
        }
      }
      v25 = 0LL;
LABEL_226:
      IofCompleteRequest(v23, 0);
LABEL_63:
      v16 = v180;
      v14 = v176;
      goto LABEL_25;
    }
    IofCompleteRequest(v23, 0);
    v41 = (__int64)v190;
    v42 = v190[16];
    if ( !*(_BYTE *)v42
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v42 + 24) + 8 * v37), 0xFFFFFFFF) == 1 )
    {
      v43 = *(_QWORD *)(*(_QWORD *)(v41 + 16) + 128LL);
      if ( NvmeNamespaceCheckAndAcquirePoFx(v41) )
      {
        PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v41 + 128) + 8LL), 0, 2u);
        NvmeNamespaceReleasePoFx(v41);
      }
      v44 = *(_QWORD *)(v43 + 160);
      if ( *(_BYTE *)v44 == 1 )
      {
        PoFxIdleComponent(**(POHANDLE **)(v44 + 8), 0, 2u);
      }
    }
    v16 = v180;
    v14 = v176;
    v25 = 0LL;
LABEL_25:
    _InterlockedOr(v166, 0);
    v5 = v186;
    while ( _InterlockedCompareExchange(v5 + 10, 1, 0) )
    {
      ;
    }
    v26 = *((unsigned __int16 *)v5 + 17);
    if ( v26 == v16 )
    {
      *((_WORD *)v5 + 18) = *((_WORD *)v5 + 18) != 1;
      *((_WORD *)v5 + 17) = 0;
    }
    else
    {
      *((_WORD *)v5 + 17) = v26 + 1;
    }
    v9 = (_OWORD *)(*(_QWORD *)v5 + 16LL * *((unsigned __int16 *)v5 + 17));
    v182 = v9;
    if ( (*((_WORD *)v9 + 7) & 1) == *((_WORD *)v5 + 18) )
    {
      v27 = *((unsigned __int16 *)v5 + 17) | v183 & 0xFFFF0000;
      v183 = v27;
      if ( v178 == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned int *))(*((_QWORD *)v4 + 16) + 528LL))(
          *((_QWORD *)v4 + 206) + 64LL,
          *((unsigned int *)v5 + 4),
          4LL,
          0LL,
          &v183);
        v14 = v176;
        v9 = v182;
      }
      else
      {
        **((_DWORD **)v5 + 2) = v27;
        _InterlockedOr(v166, 0);
      }
      v189 = _InterlockedCompareExchange(v5 + 11, 0, 1);
    }
    _InterlockedCompareExchange(v5 + 10, 0, 1);
    _InterlockedOr(v166, 0);
    v28 = *(_QWORD *)(v14 + 32);
    ++v179;
    v29 = (_IRP *)(v17 + v28 + 54);
    v52 = v4[237] == 0;
    Irp = v29;
    if ( !v52 )
    {
      if ( **((_DWORD **)v4 + 161) == 1 && !*(_DWORD *)(*((_QWORD *)v4 + 161) + 4LL) )
      {
        goto LABEL_39;
      }
LABEL_109:
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(v14 + 64),
        (PSLIST_ENTRY)(*(_QWORD *)(v14 + 32) + ((unsigned __int64)v185 << 7)));
      v9 = v182;
      goto LABEL_39;
    }
    if ( *(_WORD *)(v14 + 136) )
    {
      v30 = 0;
      if ( (*(_BYTE *)(((unsigned __int64)(unsigned __int16)v29->Type << 7) + v28 + 60) & 8) == 0 )
      {
        goto LABEL_36;
      }
      v53 = *(_QWORD *)(v14 + 32);
      v54 = (unsigned __int64)(unsigned __int16)v29->Type << 7;
      v55 = *(_QWORD *)(v54 + v53 + 40);
      v56 = *(unsigned __int16 *)(v54 + v53 + 52);
      LODWORD(v180) = v56;
      v57 = *(_IRP **)(v55 + 24);
      v58 = *(_QWORD *)(v55 + 16);
      v175 = v58;
      QuadPart = v57;
      v59 = v57->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v60 = *(unsigned __int16 *)(v59 + 32);
      _InterlockedExchange((volatile __int32 *)(v55 + 104), 5);
      *(_DWORD *)(v55 + 112) = v24;
      if ( v24 < 0 )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)(v59 + 112), v24, 0);
      }
      v61 = _InterlockedExchange64((volatile __int64 *)(v55 + 88), 0LL);
      if ( v61 )
      {
        *(_QWORD *)&AttributionInformation.Version = *(_QWORD *)(v61 + 24);
        if ( *(_QWORD *)&AttributionInformation.Version )
        {
          v124 = *(_BYTE *)(v61 + 126) & 1;
          v125 = *(_QWORD *)(*(_QWORD *)(v58 + 16) + 128LL);
          v126 = KfRaiseIrql(2u);
          v127 = *(_QWORD *)(v125 + 1160);
          v177 = v126;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(v127 + 8) + 96LL))(
            v127,
            *(_QWORD *)&AttributionInformation.Version,
            v124 ^ 1u);
          if ( v177 < 2u )
          {
            KeLowerIrql(v177);
          }
          v58 = v175;
          v57 = QuadPart;
        }
        v128 = *(_QWORD *)(v58 + 16);
        *(_QWORD *)(v61 + 24) = 0LL;
        *(_QWORD *)(v61 + 88) = 0LL;
        *(_BYTE *)(v61 + 126) = 0;
        ExpInterlockedPushEntrySList(
          *(PSLIST_HEADER *)(*(_QWORD *)(v128 + 896) + 8LL * *(unsigned int *)(v61 + 120)),
          (PSLIST_ENTRY)v61);
        v58 = v175;
        v56 = v180;
        v9 = v182;
      }
      if ( _InterlockedIncrement((volatile signed __int32 *)(v59 + 116)) < v60 )
      {
        v4 = v191;
        v5 = v186;
        v14 = v176;
LABEL_98:
        v29 = Irp;
LABEL_36:
        if ( v4[238] )
        {
          v30 = NvmeProcessPendingIoInCompletionDpc((__int64)v4, (_SLIST_HEADER *)v14, v20, (unsigned __int16 *)v29);
        }
        else
        {
          if ( !v4[240] )
          {
            goto LABEL_38;
          }
          v64 = *(_QWORD *)(v14 + 32);
          v65 = (_IRP *)g_CpuInfo;
          v66 = Irp;
          v67 = (unsigned __int64)(unsigned __int16)v29->Type << 7;
          QuadPart = (_IRP *)g_CpuInfo;
          v68 = *(unsigned __int16 *)(v67 + v64 + 52);
          v69 = *(unsigned __int16 *)(v67 + v64 + 52);
          LODWORD(v180) = v69;
          while ( 2 )
          {
            while ( 1 )
            {
              v133 = *(_QWORD *)(*((_QWORD *)v4 + 128) + 8 * v68 + 24);
              if ( *(_DWORD *)v133 || *(_DWORD *)(v133 + 48) != *(_DWORD *)(v133 + 52) )
              {
                break;
              }
              v134 = v68 + 1;
              v68 = 0LL;
              if ( v134 < LODWORD(v65->MdlAddress) )
              {
                v68 = v134;
              }
              if ( v69 == (_DWORD)v68 )
              {
                goto LABEL_294;
              }
            }
            v135 = 0LL;
            v136 = KfRaiseIrql(2u);
            do
            {
              v137 = *(unsigned int *)(v133 + 52);
              if ( (_DWORD)v137 == *(_DWORD *)(v133 + 48) )
              {
                if ( _InterlockedCompareExchange((volatile signed __int32 *)v133, 0, 1) == 1 )
                {
                  v149 = *(_QWORD *)(v133 + 24);
                  if ( *(_BYTE *)(*(_QWORD *)(v133 + 16) + 20LL) == 1 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v149 + 956));
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v149 + 16) + 952LL));
                  }
                }
                KeLowerIrql(v136);
                goto LABEL_290;
              }
              v138 = 0;
              if ( (unsigned int)(v137 + 1) < *(_DWORD *)(*(_QWORD *)(v133 + 16) + 4LL) )
              {
                v138 = v137 + 1;
              }
            }
            while ( (_DWORD)v137 != _InterlockedCompareExchange((volatile signed __int32 *)(v133 + 52), v138, v137) );
            do
            {
              v139 = (_DWORD *)_InterlockedExchange64((volatile __int64 *)(8 * v137 + *(_QWORD *)(v133 + 56)), 0LL);
            }
            while ( !v139 );
            if ( !*(_DWORD *)(*(_QWORD *)(v133 + 16) + 16LL)
              && (*(_DWORD *)v133 == 2
               || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v133 + 32) + 16LL * *(unsigned int *)(v133 + 8)))) )
            {
              if ( *(_DWORD *)(v133 + 48) == *(_DWORD *)(v133 + 52)
                || ((v140 = *(_DWORD *)(v133 + 48), v141 = *(_DWORD *)(v133 + 52), v140 != v141)
                  ? (v140 <= v141
                   ? ((v143 = *(_QWORD *)(v133 + 24), *(_BYTE *)(*(_QWORD *)(v133 + 16) + 20LL))
                    ? (v144 = *(_QWORD *)(v143 + 1024))
                    : (v144 = *(_QWORD *)(v143 + 256)),
                      v142 = *(_DWORD *)(v144 + 4) - v141 + v140)
                   : (v142 = v140 - v141))
                  : (v142 = 0),
                    v142 <= *(_DWORD *)(*(_QWORD *)(v133 + 16) + 8LL)) )
              {
                if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v133 + 16) + 16LL), 1, 0) )
                {
                  v145 = *(_QWORD *)(v133 + 24);
                  if ( *(_BYTE *)(*(_QWORD *)(v133 + 16) + 20LL) )
                  {
                    IoQueueWorkItem(
                      *(PIO_WORKITEM *)(v145 + 1032),
                      NvmeControllerRefillShadowQueueRoutine,
                      DelayedWorkQueue,
                      *(PVOID *)(v133 + 24));
                  }
                  else
                  {
                    KeSetEvent((PRKEVENT)(v145 + 472), 0, 0);
                  }
                }
              }
            }
            KeLowerIrql(v136);
            if ( (*(_BYTE *)(*(_QWORD *)(v133 + 24) + 136LL) & 2) != 0 )
            {
              v66 = Irp;
            }
            else
            {
              if ( Irp && (*(_DWORD *)(*(_QWORD *)v139 + 4256LL) & 1) == 0 )
              {
                v135 = Irp;
              }
              v146 = *(_QWORD *)v139;
              v167 = (__int64)v135;
              v147 = *(_DWORD *)(v146 + 4256) & 1;
              v148 = NvmeControllerSendNonReadWriteCommand(
                       *(_QWORD **)(v133 + 24),
                       v139,
                       v68,
                       v176,
                       (unsigned __int16 *)v135);
              v66 = Irp;
              if ( v148 == 259 )
              {
                if ( v135 )
                {
                  v66 = 0LL;
                }
                Irp = v66;
              }
              if ( !(_BYTE)v147 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v133 + 24) + 960LL));
              }
              if ( v148 == 259 )
              {
                goto LABEL_293;
              }
              if ( v148 == -2147483631 )
              {
                break;
              }
              Irp = v66;
              if ( v148 != -2147483622 )
              {
                goto LABEL_293;
              }
            }
LABEL_290:
            v150 = v68 + 1;
            v68 = 0LL;
            if ( v150 < LODWORD(QuadPart->MdlAddress) )
            {
              v68 = v150;
            }
            if ( (_DWORD)v180 == (_DWORD)v68 )
            {
              break;
            }
LABEL_293:
            v151 = StorCheckDpcWatchdogTimerExpire(0xAu, 5u);
            v65 = QuadPart;
            v69 = v180;
            if ( !v151 )
            {
              continue;
            }
            break;
          }
LABEL_294:
          v52 = v66 == 0LL;
LABEL_89:
          v5 = v186;
          v30 = v52;
        }
        v14 = v176;
        v9 = v182;
        goto LABEL_38;
      }
      v62 = *(_DWORD *)(v59 + 112);
      if ( v62 < 0 )
      {
        v63 = 0LL;
      }
      else
      {
        v63 = *(unsigned int *)(v59 + 48);
      }
      v57->IoStatus.Information = v63;
      FreeNVMeChainedIoSplitContext(*(_QWORD *)(v58 + 16), v56, v59, (__int64)v57);
      v57->IoStatus.Status = v62;
      IofCompleteRequest(v57, 0);
      v129 = v175;
      v130 = *(_QWORD *)(v175 + 128);
      if ( !*(_BYTE *)v130
        && _InterlockedExchangeAdd(
             *(volatile signed __int32 **)(*(_QWORD *)(v130 + 24) + 8LL * (unsigned int)v180),
             0xFFFFFFFF) == 1 )
      {
        v131 = *(_QWORD *)(*(_QWORD *)(v129 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(v129) )
        {
          PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v129 + 128) + 8LL), 0, 2u);
          NvmeNamespaceReleasePoFx(v129);
        }
        v132 = *(_QWORD *)(v131 + 160);
        if ( *(_BYTE *)v132 == 1 )
        {
          PoFxIdleComponent(**(POHANDLE **)(v132 + 8), 0, 2u);
        }
      }
      v4 = v191;
      v5 = v186;
      v14 = v176;
      v9 = v182;
      if ( v62 != 259 )
      {
        goto LABEL_98;
      }
      v30 = 1;
    }
    else
    {
      if ( v4[239] )
      {
        v45 = g_CpuInfo;
        v46 = (unsigned __int64)(unsigned __int16)v29->Type << 7;
        v47 = *(unsigned __int16 *)(v46 + *(_QWORD *)(v14 + 32) + 52);
        v48 = *(unsigned __int16 *)(v46 + *(_QWORD *)(v14 + 32) + 52);
        while ( 2 )
        {
          while ( 1 )
          {
            v49 = *(_QWORD *)(*((_QWORD *)v4 + 128) + 8 * v47 + 24);
            if ( *(_DWORD *)v49 || *(_DWORD *)(v49 + 48) != *(_DWORD *)(v49 + 52) )
            {
              break;
            }
            v50 = v47 + 1;
            v47 = 0LL;
            if ( v50 < v45[2] )
            {
              v47 = v50;
            }
            if ( v48 == (_DWORD)v47 )
            {
              goto LABEL_87;
            }
          }
          v180 = 0LL;
          v174 = KfRaiseIrql(2u);
          do
          {
            v152 = *(unsigned int *)(v49 + 52);
            if ( (_DWORD)v152 == *(_DWORD *)(v49 + 48) )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)v49, 0, 1) == 1 )
              {
                v163 = *(_QWORD *)(v49 + 24);
                if ( *(_BYTE *)(*(_QWORD *)(v49 + 16) + 20LL) == 1 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v163 + 956));
                }
                else
                {
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v163 + 16) + 952LL));
                }
              }
              KeLowerIrql(v174);
              goto LABEL_338;
            }
            v153 = 0;
            if ( (unsigned int)(v152 + 1) < *(_DWORD *)(*(_QWORD *)(v49 + 16) + 4LL) )
            {
              v153 = v152 + 1;
            }
          }
          while ( (_DWORD)v152 != _InterlockedCompareExchange((volatile signed __int32 *)(v49 + 52), v153, v152) );
          do
          {
            v25 = _InterlockedExchange64((volatile __int64 *)(8 * v152 + *(_QWORD *)(v49 + 56)), v25);
            *(_QWORD *)&AttributionInformation.Version = v25;
          }
          while ( !v25 );
          if ( !*(_DWORD *)(*(_QWORD *)(v49 + 16) + 16LL)
            && (*(_DWORD *)v49 == 2
             || ExQueryDepthSList((PSLIST_HEADER)(*(_QWORD *)(v49 + 32) + 16LL * *(unsigned int *)(v49 + 8)))) )
          {
            if ( *(_DWORD *)(v49 + 48) == *(_DWORD *)(v49 + 52)
              || ((v154 = *(_DWORD *)(v49 + 48), v155 = *(_DWORD *)(v49 + 52), v154 != v155)
                ? (v154 <= v155
                 ? ((v157 = *(_QWORD *)(v49 + 24), *(_BYTE *)(*(_QWORD *)(v49 + 16) + 20LL))
                  ? (v158 = *(_QWORD *)(v157 + 1024))
                  : (v158 = *(_QWORD *)(v157 + 256)),
                    v156 = *(_DWORD *)(v158 + 4) - v155 + v154)
                 : (v156 = v154 - v155))
                : (v156 = 0),
                  v156 <= *(_DWORD *)(*(_QWORD *)(v49 + 16) + 8LL)) )
            {
              if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v49 + 16) + 16LL), 1, 0) )
              {
                v159 = *(_QWORD *)(v49 + 24);
                if ( *(_BYTE *)(*(_QWORD *)(v49 + 16) + 20LL) )
                {
                  IoQueueWorkItem(
                    *(PIO_WORKITEM *)(v159 + 1032),
                    NvmeControllerRefillShadowQueueRoutine,
                    DelayedWorkQueue,
                    *(PVOID *)(v49 + 24));
                }
                else
                {
                  KeSetEvent((PRKEVENT)(v159 + 472), 0, 0);
                }
              }
            }
          }
          KeLowerIrql(v174);
          if ( (*(_BYTE *)(*(_QWORD *)(v49 + 24) + 136LL) & 2) != 0 )
          {
            v25 = 0LL;
          }
          else
          {
            if ( Irp )
            {
              v160 = v180;
              if ( (*(_DWORD *)(*(_QWORD *)v25 + 4256LL) & 1) != 0 )
              {
                v160 = (__int64)Irp;
              }
              v180 = v160;
            }
            v161 = *(_DWORD *)(*(_QWORD *)v25 + 4256LL) & 1;
            v162 = NvmeControllerSendNonReadWriteCommand(
                     *(_QWORD **)(v49 + 24),
                     *(_DWORD **)&AttributionInformation.Version,
                     v47,
                     v176,
                     (unsigned __int16 *)v180);
            v51 = Irp;
            if ( v162 == 259 )
            {
              if ( v180 )
              {
                v51 = 0LL;
              }
              Irp = v51;
            }
            if ( !(_BYTE)v161 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v49 + 24) + 960LL));
            }
            v25 = 0LL;
            if ( v162 == 259 )
            {
              goto LABEL_341;
            }
            if ( v162 == -2147483631 )
            {
              goto LABEL_88;
            }
            Irp = v51;
            if ( v162 != -2147483622 )
            {
              goto LABEL_341;
            }
          }
LABEL_338:
          v164 = v47 + 1;
          v47 = 0LL;
          if ( v164 < v45[2] )
          {
            v47 = v164;
          }
          if ( v48 == (_DWORD)v47 )
          {
            break;
          }
LABEL_341:
          if ( !StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
          {
            continue;
          }
          break;
        }
LABEL_87:
        v51 = Irp;
LABEL_88:
        v52 = v51 == 0LL;
        goto LABEL_89;
      }
      v30 = 0;
    }
LABEL_38:
    if ( !v30 )
    {
      goto LABEL_109;
    }
LABEL_39:
    if ( v189 )
    {
      goto LABEL_40;
    }
  }
  StorEtwNvmeControllerEvent(
    (__int64)v4,
    1,
    2,
    (__int64)L"Invalid command ID in CQ entry",
    L"CQ ID",
    *((_WORD *)v5 + 16),
    L"CQ Head",
    *((_WORD *)v5 + 17),
    L"CQ entry DW2",
    *((_DWORD *)v182 + 2),
    L"CQ entry DW3",
    *((_DWORD *)v9 + 3),
    L"Queue Depth",
    v15,
    L"SQ Head",
    *(_WORD *)(v14 + 140),
    L"SQ Tail",
    *(_WORD *)(v14 + 142),
    L"Controller state",
    *((_QWORD *)v4 + 121));
  v31 = v179;
  if ( v179 )
  {
    while ( _InterlockedCompareExchange(v5 + 10, 1, 0) )
    {
      ;
    }
    v165 = *((unsigned __int16 *)v5 + 17) | v183 & 0xFFFF0000;
    v183 = v165;
    if ( v178 == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned int *))(*((_QWORD *)v4 + 16) + 528LL))(
        *((_QWORD *)v4 + 206) + 64LL,
        *((unsigned int *)v5 + 4),
        4LL,
        0LL,
        &v183);
    }
    else
    {
      **((_DWORD **)v5 + 2) = v165;
      _InterlockedOr(v166, 0);
    }
    _InterlockedCompareExchange(v5 + 11, 0, 1);
    _InterlockedCompareExchange(v5 + 10, 0, 1);
  }
LABEL_41:
  v6 = (char)v193;
  if ( !v31 )
  {
LABEL_100:
    _InterlockedCompareExchange(v5 + 11, 0, 1);
  }
LABEL_42:
  if ( (v6 & 1) == 0 && v4[226] != 3 )
  {
    *(_DWORD *)(*((_QWORD *)v4 + 115) + 16LL) = 1 << *((_BYTE *)v5 + 24);
    _InterlockedOr(v166, 0);
  }
}
