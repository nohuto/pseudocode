/*
 * XREFs of NvmeNamespaceProcessIoForDeviceIdle
 * Callers:
 *     NvmeProcessIoIrp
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
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSendSplitIo
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorPopRequestFromDeviceQueue
 *     StorPushRequestToDeviceQueue
 */

void __fastcall NvmeNamespaceProcessIoForDeviceIdle(__int64 a1, _IRP *a2, unsigned int a3)
{
  __int64 v3; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PVOID v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  _IRP *v10; // r12
  PVOID v11; // rdi
  unsigned __int8 *v12; // rax
  __int64 v13; // r10
  _IO_STACK_LOCATION *v14; // rdx
  __int64 QuadPart; // rcx
  unsigned int v16; // r9d
  __int64 v17; // r13
  int v18; // r14d
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  unsigned int v20; // edi
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // r10d
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int8 v28; // di
  __int64 v29; // rbx
  KIRQL v30; // al
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rcx
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r14
  unsigned __int64 v41; // rdx
  unsigned int v42; // edx
  char v43; // al
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // r10
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  __int64 v47; // rax
  __int64 v48; // rbx
  bool v49; // zf
  char v50; // al
  char v51; // cl
  unsigned int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rax
  int v55; // ebx
  unsigned __int16 *v56; // rdi
  __int64 v57; // r14
  KIRQL v58; // al
  unsigned int v59; // ebx
  __int64 v60; // rdx
  __int64 v61; // rdi
  __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned int v64; // r9d
  int v65; // eax
  unsigned __int64 v66; // r8
  unsigned __int64 v67; // r14
  unsigned __int64 v68; // rdx
  __int16 v69; // r11
  __int64 v70; // r8
  unsigned int v71; // edx
  char v72; // al
  unsigned int v73; // eax
  void *NVMePrpListBufferEntry; // r9
  __int64 v75; // r8
  __int64 v76; // r10
  __int64 v77; // r8
  __int64 v78; // rax
  signed __int32 v79[8]; // [rsp+0h] [rbp-B9h] BYREF
  unsigned __int64 v80; // [rsp+20h] [rbp-99h]
  __int64 v81; // [rsp+28h] [rbp-91h]
  __int64 v82; // [rsp+30h] [rbp-89h]
  _SLIST_HEADER *v83; // [rsp+38h] [rbp-81h]
  unsigned __int16 *v84; // [rsp+40h] [rbp-79h]
  _BYTE *v85; // [rsp+48h] [rbp-71h]
  KIRQL MajorFunction; // [rsp+60h] [rbp-59h]
  char v87; // [rsp+61h] [rbp-58h] BYREF
  bool v88; // [rsp+62h] [rbp-57h]
  bool v89; // [rsp+63h] [rbp-56h]
  unsigned int v90; // [rsp+64h] [rbp-55h]
  unsigned int v91; // [rsp+68h] [rbp-51h]
  __int64 v92; // [rsp+70h] [rbp-49h]
  __int16 v93; // [rsp+78h] [rbp-41h]
  unsigned int v94; // [rsp+7Ch] [rbp-3Dh]
  __int16 v95; // [rsp+80h] [rbp-39h] BYREF
  __int64 MdlAddress; // [rsp+88h] [rbp-31h]
  __int64 v97; // [rsp+90h] [rbp-29h]
  int v98; // [rsp+98h] [rbp-21h] BYREF
  PVOID IoAttributionHandle; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v100; // [rsp+A8h] [rbp-11h]
  __int64 v101; // [rsp+B0h] [rbp-9h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+B8h] [rbp-1h] BYREF

  v3 = a3;
  IoAttributionHandle = 0LL;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    v7 = IoAttributionHandle;
    memset(&AttributionInformation, 0, sizeof(AttributionInformation));
    AttributionInformation.Version = 1;
    AttributionInformation.Flags.AllFlags = CurrentStackLocation->MajorFunction | 0x300;
    AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
    IoRecordIoAttribution(v7, &AttributionInformation);
  }
  StorPushRequestToDeviceQueue(*(_QWORD *)(a1 + 256), v3, (signed __int64)a2);
  _InterlockedOr(v79, 0);
  v8 = *(_QWORD *)(a1 + 128);
  if ( *(_BYTE *)(v8 + 1) == 1 && !*(_BYTE *)(*(_QWORD *)(v8 + 8) + 64LL) )
  {
    return;
  }
  v9 = StorPopRequestFromDeviceQueue(*(_QWORD *)(a1 + 256), v3);
  v10 = (_IRP *)v9;
  if ( !v9 )
  {
    return;
  }
  v11 = IoAttributionHandle;
  if ( IoAttributionHandle )
  {
    v12 = *(unsigned __int8 **)(v9 + 184);
    memset(&AttributionInformation, 0, sizeof(AttributionInformation));
    AttributionInformation.Version = 1;
    AttributionInformation.Flags.AllFlags = *v12 | 0x200;
    AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
    IoRecordIoAttribution(v11, &AttributionInformation);
  }
  v13 = *(_QWORD *)(a1 + 16);
  v14 = v10->Tail.Overlay.CurrentStackLocation;
  QuadPart = 0LL;
  v87 = 0;
  v95 = 0;
  v16 = 0;
  v101 = 0LL;
  v17 = 0LL;
  v98 = 0;
  v18 = 0;
  SecurityContext = v14->Parameters.Create.SecurityContext;
  v20 = (unsigned int)SecurityContext;
  v21 = HIDWORD(*(_QWORD *)(v13 + 136));
  LOBYTE(v21) = v21 & 1;
  MdlAddress = (__int64)v14;
  v92 = 0LL;
  v88 = 0;
  v93 = 0;
  v91 = 0;
  v100 = v13;
  v97 = v21;
  v90 = (unsigned int)SecurityContext;
  if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0x8765432100000003LL )
  {
    QuadPart = v14->Parameters.Read.ByteOffset.QuadPart;
    v92 = QuadPart;
  }
  else if ( SecurityContext == (_IO_SECURITY_CONTEXT *)0xFEDCBA9000000000LL )
  {
    v17 = v14->Parameters.Read.ByteOffset.QuadPart;
    v90 = 0;
  }
  v22 = *(_DWORD *)(a1 + 96);
  if ( v22 == 5 || v22 == 6 )
  {
    v87 = 1;
    v18 = -1073741810;
    if ( !QuadPart )
    {
      goto LABEL_36;
    }
    goto LABEL_33;
  }
  v23 = *(_QWORD *)(v13 + 128);
  MajorFunction = v14->MajorFunction;
  v89 = MajorFunction == 3;
  v24 = *(_DWORD *)(v23 + 200);
  v94 = v24;
  if ( !QuadPart )
  {
    if ( (_BYTE)v21 )
    {
      v37 = v14->Parameters.Read.ByteOffset.QuadPart;
LABEL_87:
      if ( !(_DWORD)SecurityContext )
      {
        v18 = 0;
        goto LABEL_36;
      }
      v66 = *(unsigned int *)(a1 + 64);
      if ( !((unsigned int)SecurityContext % (unsigned int)v66) )
      {
        v67 = v37 / v66;
        if ( !(v37 % v66) )
        {
          v68 = *(_QWORD *)(a1 + 424);
          v69 = (unsigned int)SecurityContext / (unsigned int)v66;
          v90 = (unsigned int)SecurityContext / (unsigned int)v66;
          if ( v67 >= v68 || v68 - v67 < (unsigned int)SecurityContext / (unsigned int)v66 )
          {
            QuadPart = v92;
            v18 = -1073741811;
            goto LABEL_36;
          }
          v70 = *(_QWORD *)(a1 + 16);
          MdlAddress = v70;
          if ( (unsigned int)SecurityContext <= *(_DWORD *)(*(_QWORD *)(v70 + 128) + 200LL) )
          {
            v71 = *(_DWORD *)(a1 + 420);
            if ( !v71 )
            {
LABEL_101:
              NVMePrpListBufferEntry = 0LL;
              if ( (((unsigned int)SecurityContext
                   + ((LODWORD(v10->MdlAddress->StartVa) + v10->MdlAddress->ByteOffset) & 0xFFF)
                   + 4095LL) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
              {
                NVMePrpListBufferEntry = GetNVMePrpListBufferEntry(v70, v3, v70, 0LL);
                if ( !NVMePrpListBufferEntry )
                {
                  NVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(a1 + 16), v3, v75, 0LL);
                  if ( !NVMePrpListBufferEntry )
                  {
                    NvmeNamespaceQueueIo(a1, v10, v3);
                    v18 = -2147483631;
                    goto LABEL_84;
                  }
                }
                v69 = v90;
              }
              v76 = *(_QWORD *)(a1 + 16);
              if ( (*(_BYTE *)(v76 + 136) & 2) != 0 )
              {
                v77 = *(_QWORD *)(v76 + 728) + 192 * v3;
              }
              else
              {
                v77 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v76 + 872) + 2 * v3) + *(_QWORD *)(v76 + 728) - 192LL;
              }
              LOBYTE(v81) = 0;
              v65 = NvmeSubmitIoToSQ(
                      a1,
                      v10,
                      v77,
                      (__int64)NVMePrpListBufferEntry,
                      v3,
                      v81,
                      (unsigned int)SecurityContext,
                      v37,
                      v67,
                      v69,
                      v89,
                      0LL);
LABEL_83:
              v18 = v65;
LABEL_84:
              QuadPart = v92;
              goto LABEL_34;
            }
            if ( (unsigned int)SecurityContext <= v71 )
            {
              v72 = *(_BYTE *)(a1 + 419);
              if ( v72 )
              {
                v73 = ((unsigned __int64)(unsigned int)SecurityContext >> v72)
                    + ((((unsigned int)v37 & (v71 - 1))
                      + ((unsigned int)SecurityContext & (v71 - 1))
                      + (unsigned __int64)v71
                      - 1) >> v72);
              }
              else
              {
                v73 = (unsigned int)SecurityContext / v71
                    + ((unsigned int)SecurityContext % v71 - 1LL + v71 + v37 % v71) / v71;
              }
              if ( v73 <= 1 )
              {
                v70 = MdlAddress;
                v69 = v90;
                goto LABEL_101;
              }
              v24 = v94;
            }
          }
          v64 = (unsigned int)SecurityContext;
          v85 = 0LL;
          v84 = 0LL;
          v83 = 0LL;
          LODWORD(v82) = v3;
          LODWORD(v81) = v24;
          v80 = v37;
LABEL_82:
          v65 = NvmeSplitIoParallel(a1, v10, v89, v64, v80, v81, v82, v83, v84, v85);
          goto LABEL_83;
        }
        QuadPart = v92;
      }
      v18 = -1073741811;
      goto LABEL_36;
    }
    if ( v17 )
    {
      v37 = *(_QWORD *)(v17 + 96);
      LODWORD(SecurityContext) = *(_DWORD *)(v17 + 116);
      *(_QWORD *)(v17 + 64) = 0LL;
      *(_QWORD *)(v17 + 72) = 0LL;
      goto LABEL_87;
    }
    v38 = v14->Parameters.Read.ByteOffset.QuadPart;
    if ( !v20 )
    {
      goto LABEL_66;
    }
    v39 = *(unsigned int *)(a1 + 64);
    if ( v20 % (unsigned int)v39
      || (v40 = v38 / v39, v38 % v39)
      || (v41 = *(_QWORD *)(a1 + 424), v91 = v20 / (unsigned int)v39, v40 >= v41)
      || v41 - v40 < v20 / (unsigned int)v39 )
    {
      v18 = -1073741811;
      goto LABEL_66;
    }
    if ( v20 <= v24 )
    {
      v42 = *(_DWORD *)(a1 + 420);
      if ( !v42 )
      {
LABEL_64:
        NVMeSGLBufferContext = GetNVMeSGLBufferContext(v100, v3);
        v17 = (__int64)NVMeSGLBufferContext;
        if ( !NVMeSGLBufferContext )
        {
          v18 = -1073741670;
          goto LABEL_66;
        }
        v49 = MajorFunction == 3;
        *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = v10;
        v50 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
        *(_QWORD *)(v17 + 96) = v38;
        v51 = v50 & 0xFE | v49;
        *(_DWORD *)(v17 + 116) = v20;
        v52 = v91;
        *(_BYTE *)(v17 + 126) = v51;
        v53 = MdlAddress;
        *(_DWORD *)(v17 + 112) = v52;
        *(_QWORD *)(v17 + 64) = 0LL;
        *(_QWORD *)(v17 + 72) = 0LL;
        *(_QWORD *)(v17 + 32) = a1;
        *(_QWORD *)(v17 + 104) = v40;
        *(_QWORD *)(v17 + 56) = *(_QWORD *)(v53 + 24);
        v54 = *(_QWORD *)(v53 + 8);
        *(_QWORD *)(v53 + 24) = v17;
        *(_QWORD *)(v17 + 48) = v54;
        *(_QWORD *)(v53 + 8) = 0xFEDCBA9000000000uLL;
        v55 = *(unsigned __int16 *)(v17 + 124);
        v56 = *(unsigned __int16 **)(v17 + 16);
        v57 = (__int64)v10->MdlAddress->StartVa + v10->MdlAddress->ByteOffset;
        *(_QWORD *)(v17 + 80) = v57;
        MdlAddress = (__int64)v10->MdlAddress;
        v97 = *(_QWORD *)(a1 + 16);
        v100 = v57;
        v58 = KfRaiseIrql(2u);
        LODWORD(v85) = v55;
        v59 = v90;
        v84 = v56;
        v60 = *(_QWORD *)(v97 + 128);
        v61 = MdlAddress;
        LOBYTE(v83) = MajorFunction != 3;
        v88 = v58;
        v62 = *(_QWORD *)(v60 + 1160);
        v63 = *(_QWORD *)(v60 + 8);
        v82 = v17;
        MajorFunction = MajorFunction != 3;
        v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int, __int64 (__fastcall *)(), __int64, _DWORD, unsigned __int16 *, _DWORD))(*(_QWORD *)(v62 + 8) + 112LL))(
                v62,
                v63,
                MdlAddress,
                v57,
                v90,
                NvmeContinueScatterGatherProcessIO,
                v17,
                (_DWORD)v83,
                v84,
                (_DWORD)v85);
        if ( v18 == -1073741789 )
        {
          LOBYTE(v83) = MajorFunction;
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, unsigned int, __int64 (__fastcall *)(), __int64, _DWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 128) + 1160LL) + 8LL) + 88LL))(
                  *(_QWORD *)(*(_QWORD *)(v97 + 128) + 1160LL),
                  *(_QWORD *)(*(_QWORD *)(v97 + 128) + 8LL),
                  v61,
                  v100,
                  v59,
                  NvmeContinueScatterGatherProcessIO,
                  v17,
                  (_DWORD)v83);
        }
        if ( (unsigned __int8)v88 < 2u )
        {
          KeLowerIrql(v88);
        }
        QuadPart = v92;
        if ( v18 >= 0 )
        {
          v18 = 259;
        }
        goto LABEL_34;
      }
      if ( v20 <= v42 )
      {
        v43 = *(_BYTE *)(a1 + 419);
        if ( v43 )
        {
          v44 = ((v20 & (v42 - 1)) + ((v42 - 1) & (unsigned int)v38) + (unsigned __int64)v42 - 1) >> v43;
          v45 = (unsigned __int64)v20 >> *(_BYTE *)(a1 + 419);
        }
        else
        {
          LODWORD(v45) = v20 / v42;
          v44 = (v20 % v42 + v42 + v38 % v42 - 1) / v42;
        }
        if ( (unsigned int)(v45 + v44) <= 1 )
        {
          goto LABEL_64;
        }
        v24 = v94;
      }
    }
    v64 = v20;
    v85 = 0LL;
    v84 = 0LL;
    v83 = 0LL;
    LODWORD(v82) = v3;
    LODWORD(v81) = v24;
    v80 = v38;
    goto LABEL_82;
  }
LABEL_15:
  v25 = QuadPart;
LABEL_16:
  if ( v25 )
  {
    while ( 1 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 104), 4, 3) == 3 )
      {
        goto LABEL_22;
      }
      if ( !(_BYTE)v21 )
      {
        if ( *(_DWORD *)(v25 + 104) == 1 )
        {
          LOWORD(v16) = v16 + 1;
          v91 = v16;
        }
        goto LABEL_28;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 104), 4, 1) == 1 )
      {
LABEL_22:
        v26 = NvmeSendSplitIo(v25, v3, 0LL, 0LL, (bool *)&v87, &v101, &v98, &v95, v88);
        v18 = v26;
        if ( v26 == 259 )
        {
          v27 = *(_QWORD *)(a1 + 16);
          v88 = (unsigned __int16)++v93 % (unsigned int)*(unsigned __int8 *)(v27 + 1730) == 0;
        }
        else
        {
          if ( v26 == -2147483631 )
          {
            _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 104), 3, 4);
            NvmeNamespaceQueueIo(a1, *(_IRP **)(v25 + 24), v3);
            return;
          }
          if ( !*(_WORD *)(v25 + 34) )
          {
            v87 = 1;
LABEL_32:
            QuadPart = v92;
            break;
          }
          if ( v87 )
          {
            goto LABEL_32;
          }
        }
        v16 = v91;
        LOBYTE(v21) = v97;
        QuadPart = v92;
      }
LABEL_28:
      v25 = *(_QWORD *)(v25 + 96);
      if ( !(_WORD)v16 )
      {
        goto LABEL_16;
      }
      if ( !v25 )
      {
        v16 = 0;
        v91 = 0;
        goto LABEL_15;
      }
    }
  }
LABEL_33:
  _interlockedbittestandreset((volatile signed __int32 *)(QuadPart + 108), 0);
LABEL_34:
  if ( v18 == -2147483631 || v18 >= 1 )
  {
    return;
  }
LABEL_36:
  if ( v17 )
  {
    MdlAddress = *(_QWORD *)(v17 + 24);
    if ( MdlAddress )
    {
      v28 = *(_BYTE *)(v17 + 126) & 1;
      v29 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      v30 = KfRaiseIrql(2u);
      v31 = *(_QWORD *)(v29 + 1160);
      MajorFunction = v30;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(v31 + 8) + 96LL))(v31, MdlAddress, v28 ^ 1u);
      if ( MajorFunction < 2u )
      {
        KeLowerIrql(MajorFunction);
      }
    }
    v32 = *(_QWORD *)(v17 + 88);
    if ( v32 )
    {
      v33 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v32 + 88) = 0LL;
      *(_DWORD *)(v32 + 108) = 0;
      *(_DWORD *)(v32 + 104) = 0;
      ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v33 + 888) + 8 * v3), (PSLIST_ENTRY)v32);
    }
    FreeNVMeSGLBufferContext(*(_QWORD *)(a1 + 16), v17, 1);
    v10->IoStatus.Status = v18;
    IofCompleteRequest(v10, 0);
    v34 = *(_QWORD *)(a1 + 128);
    if ( !*(_BYTE *)v34
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v34 + 24) + 8 * v3), 0xFFFFFFFF) == 1 )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      if ( !NvmeNamespaceCheckAndAcquirePoFx(a1) )
      {
        goto LABEL_46;
      }
      goto LABEL_45;
    }
    return;
  }
  if ( !QuadPart )
  {
LABEL_66:
    v10->IoStatus.Status = v18;
    IofCompleteRequest(v10, 0);
    v47 = *(_QWORD *)(a1 + 128);
    if ( !*(_BYTE *)v47
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v47 + 24) + 8 * v3), 0xFFFFFFFF) == 1 )
    {
      v48 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
      {
        PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
        NvmeNamespaceReleasePoFx(a1);
      }
      v36 = *(_QWORD *)(v48 + 160);
      if ( *(_BYTE *)v36 == 1 )
      {
LABEL_71:
        PoFxIdleComponent(**(POHANDLE **)(v36 + 8), 0, 2u);
        return;
      }
    }
    return;
  }
  if ( v87 )
  {
    FreeAllSglAndContextInChainedSplitIoContext(*(_QWORD *)(a1 + 16), QuadPart);
    FreeNVMeChainedIoSplitContext(*(_QWORD *)(a1 + 16), v3, v92, (__int64)v10);
    v10->IoStatus.Status = v18;
    IofCompleteRequest(v10, 0);
    v78 = *(_QWORD *)(a1 + 128);
    if ( !*(_BYTE *)v78
      && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v78 + 24) + 8 * v3), 0xFFFFFFFF) == 1 )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      if ( !NvmeNamespaceCheckAndAcquirePoFx(a1) )
      {
LABEL_46:
        v36 = *(_QWORD *)(v35 + 160);
        if ( *(_BYTE *)v36 != 1 )
        {
          return;
        }
        goto LABEL_71;
      }
LABEL_45:
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
      NvmeNamespaceReleasePoFx(a1);
      goto LABEL_46;
    }
  }
}
