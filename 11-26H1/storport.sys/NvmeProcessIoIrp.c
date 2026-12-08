/*
 * XREFs of NvmeProcessIoIrp
 * Callers:
 *     NvmeNamespaceIoIrp
 *     RaDriverIoIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeNVMeSGLBufferContext
 *     GetNVMeSGLBufferContext
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeNamespaceQueueIo
 *     NvmeNamespaceReleasePoFx
 *     NvmeSplitIoParallel
 *     NvmeSubmitIoToSQ
 *     StorPushRequestToDeviceQueue
 */

__int64 __fastcall NvmeProcessIoIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int v5; // esi
  __int64 CurrentProcessorNumber; // r14
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbp
  void *NewNVMePrpListBufferEntry; // r9
  __int64 v10; // rdi
  unsigned __int64 Length; // rbp
  unsigned __int64 QuadPart; // r11
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rcx
  unsigned int v16; // r12d
  unsigned int v17; // r10d
  unsigned __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v20; // r8
  unsigned int v21; // eax
  bool v23; // di
  __int64 v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v27; // rcx
  __int64 v28; // rbp
  __int64 v29; // rcx
  __int64 v30; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v31; // rcx
  ULONG v32; // r8d
  char v33; // cl
  unsigned int v34; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  _SLIST_ENTRY *v36; // rdx
  char v37; // di
  char v38; // al
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  _MDL *MdlAddress; // r13
  int v41; // edi
  _SLIST_ENTRY *Next; // rsi
  KIRQL v43; // r12
  __int64 v44; // rax
  __int64 v45; // rdi
  __int64 v46; // rcx
  _IO_STACK_LOCATION *v47; // rax
  PVOID v48; // rbx
  __int64 v49; // [rsp+28h] [rbp-C0h]
  int v50; // [rsp+38h] [rbp-B0h]
  bool v51; // [rsp+60h] [rbp-88h]
  unsigned __int64 v52; // [rsp+68h] [rbp-80h]
  _SLIST_ENTRY *v53; // [rsp+68h] [rbp-80h]
  PVOID IoAttributionHandle; // [rsp+70h] [rbp-78h] BYREF
  __int64 v55; // [rsp+78h] [rbp-70h]
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+80h] [rbp-68h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 259;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v7 = *(_QWORD *)(a1 + 128);
  if ( *(_BYTE *)v7
    || _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v7 + 24) + 8 * CurrentProcessorNumber)) != 1 )
  {
    goto LABEL_3;
  }
  if ( KeGetCurrentIrql() < 2u && (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 80LL) & 6) == 0 )
  {
    v23 = 1;
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
    v25 = *(_QWORD *)(v24 + 160);
    if ( *(_BYTE *)v25 == 1 )
    {
      PoFxActivateComponent(**(POHANDLE **)(v25 + 8), 0, 1u);
      v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v24 + 160) + 8LL) + 64LL) == 1;
    }
    v26 = *(_QWORD *)(a1 + 128);
    if ( !v26 )
    {
      goto LABEL_34;
    }
    if ( !*(_QWORD *)(v26 + 8) )
    {
      goto LABEL_34;
    }
    v27 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v26 + 40);
    if ( !v27 || !ExAcquireRundownProtectionCacheAware(v27) )
    {
      goto LABEL_34;
    }
    v32 = 5;
    if ( !*(_DWORD *)(a1 + 264) )
    {
      v32 = 1;
    }
LABEL_60:
    PoFxActivateComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, v32);
    v37 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 64LL);
    NvmeNamespaceReleasePoFx(a1);
    v23 = v37 == 1;
    goto LABEL_34;
  }
  v23 = 1;
  v28 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
  v29 = *(_QWORD *)(v28 + 160);
  if ( *(_BYTE *)v29 == 1 )
  {
    PoFxActivateComponent(**(POHANDLE **)(v29 + 8), 0, 2u);
    v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v28 + 160) + 8LL) + 64LL) == 1;
  }
  v30 = *(_QWORD *)(a1 + 128);
  if ( v30 )
  {
    if ( *(_QWORD *)(v30 + 8) )
    {
      v31 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v30 + 40);
      if ( v31 )
      {
        if ( ExAcquireRundownProtectionCacheAware(v31) )
        {
          v32 = 2;
          goto LABEL_60;
        }
      }
    }
  }
LABEL_34:
  if ( !v23 )
  {
    NvmeNamespaceProcessIoForDeviceIdle(a1, a2, CurrentProcessorNumber);
    return v5;
  }
LABEL_3:
  v8 = *(volatile signed __int32 **)(a1 + 256);
  NewNVMePrpListBufferEntry = 0LL;
  v10 = *(_QWORD *)(a1 + 16);
  IoAttributionHandle = 0LL;
  if ( !*v8 && !**(_DWORD **)&v8[2 * CurrentProcessorNumber + 6] )
  {
    if ( !*(_DWORD *)(v10 + 948) )
    {
      Length = CurrentStackLocation->Parameters.Read.Length;
      QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v51 = CurrentStackLocation->MajorFunction == 3;
      v52 = QuadPart;
      if ( (_DWORD)Length )
      {
        v13 = *(unsigned int *)(a1 + 64);
        if ( (unsigned int)Length % (unsigned int)v13
          || (v14 = QuadPart / v13, QuadPart % v13)
          || (v15 = *(_QWORD *)(a1 + 424), v16 = (unsigned int)Length / (unsigned int)v13, v14 >= v15)
          || v15 - v14 < (unsigned int)Length / (unsigned int)v13 )
        {
          v5 = -1073741811;
        }
        else
        {
          v17 = *(_DWORD *)(*(_QWORD *)(v10 + 128) + 200LL);
          if ( (unsigned int)Length > v17
            || (v18 = *(unsigned int *)(a1 + 420), (_DWORD)v18)
            && ((unsigned int)Length > (unsigned int)v18
             || ((v33 = *(_BYTE *)(a1 + 419), IoAttributionHandle = (PVOID)*(unsigned int *)(a1 + 420), !v33)
               ? (v34 = Length / v18 + ((unsigned int)(Length % v18) + v18 + (unsigned int)(QuadPart % v18) - 1LL) / v18)
               : (v34 = (Length >> v33)
                      + (((unsigned __int64)IoAttributionHandle
                        + ((unsigned int)QuadPart & ((_DWORD)v18 - 1))
                        + ((unsigned int)Length & ((_DWORD)v18 - 1))
                        - 1) >> v33)),
                 NewNVMePrpListBufferEntry = 0LL,
                 v34 > 1)) )
          {
            v21 = NvmeSplitIoParallel(a1, a2, v51, Length, QuadPart, v17, CurrentProcessorNumber, 0LL, 0LL, 0LL);
            goto LABEL_20;
          }
          if ( _bittest64((const signed __int64 *)(v10 + 136), 0x20u) )
          {
            if ( ((Length + 4095 + ((LODWORD(a2->MdlAddress->StartVa) + a2->MdlAddress->ByteOffset) & 0xFFF)) & 0xFFFFFFFFFFFFF000uLL) > 0x2000 )
            {
              NewNVMePrpListBufferEntry = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v10 + 880)
                                                                                       + 8 * CurrentProcessorNumber));
              if ( !NewNVMePrpListBufferEntry )
              {
                NewNVMePrpListBufferEntry = AllocateNewNVMePrpListBufferEntry(
                                              *(_QWORD *)(a1 + 16),
                                              CurrentProcessorNumber);
                if ( !NewNVMePrpListBufferEntry )
                {
                  NvmeNamespaceQueueIo(a1, a2, CurrentProcessorNumber);
                  v5 = -2147483631;
                  goto LABEL_21;
                }
              }
              QuadPart = v52;
            }
            v19 = *(_QWORD *)(a1 + 16);
            if ( (*(_BYTE *)(v19 + 136) & 2) != 0 )
            {
              v20 = *(_QWORD *)(v19 + 728) + 192 * CurrentProcessorNumber;
            }
            else
            {
              v20 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v19 + 872) + 2 * CurrentProcessorNumber)
                  + *(_QWORD *)(v19 + 728)
                  - 192LL;
            }
            LOBYTE(v49) = 0;
            v21 = NvmeSubmitIoToSQ(
                    a1,
                    a2,
                    v20,
                    (__int64)NewNVMePrpListBufferEntry,
                    CurrentProcessorNumber,
                    v49,
                    Length,
                    QuadPart,
                    v14,
                    v16,
                    v51,
                    0LL);
LABEL_20:
            v5 = v21;
LABEL_21:
            if ( v5 == -2147483631 )
            {
              return 259;
            }
            if ( v5 == 259 )
            {
              return v5;
            }
            goto LABEL_70;
          }
          NVMeSGLBufferContext = GetNVMeSGLBufferContext(v10, CurrentProcessorNumber);
          IoAttributionHandle = NVMeSGLBufferContext;
          v36 = NVMeSGLBufferContext;
          if ( NVMeSGLBufferContext )
          {
            *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = a2;
            v38 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
            *((_QWORD *)&v36[6].Next + 1) = v14;
            *((_BYTE *)&v36[7].Next + 14) = v51 | v38 & 0xFE;
            v36[6].Next = (_SLIST_ENTRY *)v52;
            v36[2].Next = (_SLIST_ENTRY *)a1;
            LODWORD(v36[7].Next) = v16;
            HIDWORD(v36[7].Next) = Length;
            v36[4].Next = 0LL;
            *((_QWORD *)&v36[4].Next + 1) = 0LL;
            *((_QWORD *)&v36[3].Next + 1) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
            SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
            CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = (__int64)v36;
            v36[3].Next = (_SLIST_ENTRY *)SecurityContext;
            v36[5].Next = (_SLIST_ENTRY *)((char *)a2->MdlAddress->StartVa + a2->MdlAddress->ByteOffset);
            CurrentStackLocation->Parameters.WMI.ProviderId = 0xFEDCBA9000000000uLL;
            MdlAddress = a2->MdlAddress;
            v41 = *((unsigned __int16 *)&v36[7].Next + 6);
            Next = v36[1].Next;
            v53 = v36[5].Next;
            v55 = *(_QWORD *)(a1 + 16);
            v43 = KfRaiseIrql(2u);
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _SLIST_ENTRY *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), PVOID, bool, _SLIST_ENTRY *, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 128) + 1160LL) + 8LL) + 112LL))(
                   *(_QWORD *)(*(_QWORD *)(v55 + 128) + 1160LL),
                   *(_QWORD *)(*(_QWORD *)(v55 + 128) + 8LL),
                   MdlAddress,
                   v53,
                   Length,
                   NvmeContinueScatterGatherProcessIO,
                   IoAttributionHandle,
                   !v51,
                   Next,
                   v41);
            if ( v5 == -1073741789 )
            {
              LOBYTE(v50) = !v51;
              v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _SLIST_ENTRY *, _DWORD, void (__fastcall *)(__int64, __int64, __int64, __int64), PVOID, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 128) + 1160LL) + 8LL) + 88LL))(
                     *(_QWORD *)(*(_QWORD *)(v55 + 128) + 1160LL),
                     *(_QWORD *)(*(_QWORD *)(v55 + 128) + 8LL),
                     MdlAddress,
                     v53,
                     Length,
                     NvmeContinueScatterGatherProcessIO,
                     IoAttributionHandle,
                     v50);
            }
            if ( v43 < 2u )
            {
              KeLowerIrql(v43);
            }
            if ( (v5 & 0x80000000) == 0 )
            {
              return 259;
            }
            FreeNVMeSGLBufferContext(*(_QWORD *)(a1 + 16), (_IRP *)IoAttributionHandle, 1);
            goto LABEL_21;
          }
          v5 = -1073741670;
        }
      }
      else
      {
        v5 = 0;
      }
LABEL_70:
      v44 = *(_QWORD *)(a1 + 128);
      if ( !*(_BYTE *)v44
        && _InterlockedExchangeAdd(
             *(volatile signed __int32 **)(*(_QWORD *)(v44 + 24) + 8 * CurrentProcessorNumber),
             0xFFFFFFFF) == 1 )
      {
        v45 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
        {
          PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
          NvmeNamespaceReleasePoFx(a1);
        }
        v46 = *(_QWORD *)(v45 + 160);
        if ( *(_BYTE *)v46 == 1 )
        {
          PoFxIdleComponent(**(POHANDLE **)(v46 + 8), 0, 2u);
        }
      }
      return v5;
    }
    _interlockedbittestandset(v8, 2u);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
  {
    v47 = a2->Tail.Overlay.CurrentStackLocation;
    v48 = IoAttributionHandle;
    memset(&AttributionInformation, 0, sizeof(AttributionInformation));
    AttributionInformation.Version = 1;
    AttributionInformation.Flags.AllFlags = v47->MajorFunction | 0x300;
    AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
    IoRecordIoAttribution(v48, &AttributionInformation);
  }
  StorPushRequestToDeviceQueue((__int64)v8, CurrentProcessorNumber, a2);
  if ( !_InterlockedCompareExchange(*(volatile signed __int32 **)&v8[2 * CurrentProcessorNumber + 6], 1, 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 952));
  }
  return v5;
}
