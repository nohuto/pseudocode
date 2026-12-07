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
  __int64 v19; // r8
  __int64 v20; // r10
  __int64 v21; // r8
  unsigned int v22; // eax
  bool v24; // di
  __int64 v25; // rbp
  __int64 v26; // rcx
  __int64 v27; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v28; // rcx
  __int64 v29; // rbp
  __int64 v30; // rcx
  __int64 v31; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v32; // rcx
  ULONG v33; // r8d
  char v34; // cl
  unsigned int v35; // eax
  _SLIST_ENTRY *NVMeSGLBufferContext; // rax
  _SLIST_ENTRY *v37; // rdx
  char v38; // di
  char v39; // al
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  _MDL *MdlAddress; // r13
  int v42; // edi
  _SLIST_ENTRY *Next; // rsi
  KIRQL v44; // r12
  __int64 v45; // rax
  __int64 v46; // rdi
  __int64 v47; // rcx
  _IO_STACK_LOCATION *v48; // rax
  PVOID v49; // rbx
  __int64 v50; // [rsp+28h] [rbp-C0h]
  int v51; // [rsp+38h] [rbp-B0h]
  bool v52; // [rsp+60h] [rbp-88h]
  unsigned __int64 v53; // [rsp+68h] [rbp-80h]
  _SLIST_ENTRY *v54; // [rsp+68h] [rbp-80h]
  PVOID IoAttributionHandle; // [rsp+70h] [rbp-78h] BYREF
  __int64 v56; // [rsp+78h] [rbp-70h]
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
    v24 = 1;
    v25 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
    v26 = *(_QWORD *)(v25 + 160);
    if ( *(_BYTE *)v26 == 1 )
    {
      PoFxActivateComponent(**(POHANDLE **)(v26 + 8), 0, 1u);
      v24 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v25 + 160) + 8LL) + 64LL) == 1;
    }
    v27 = *(_QWORD *)(a1 + 128);
    if ( !v27 )
    {
      goto LABEL_34;
    }
    if ( !*(_QWORD *)(v27 + 8) )
    {
      goto LABEL_34;
    }
    v28 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v27 + 40);
    if ( !v28 || !ExAcquireRundownProtectionCacheAware(v28) )
    {
      goto LABEL_34;
    }
    v33 = 5;
    if ( !*(_DWORD *)(a1 + 264) )
    {
      v33 = 1;
    }
LABEL_60:
    PoFxActivateComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, v33);
    v38 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 64LL);
    NvmeNamespaceReleasePoFx(a1);
    v24 = v38 == 1;
    goto LABEL_34;
  }
  v24 = 1;
  v29 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
  v30 = *(_QWORD *)(v29 + 160);
  if ( *(_BYTE *)v30 == 1 )
  {
    PoFxActivateComponent(**(POHANDLE **)(v30 + 8), 0, 2u);
    v24 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v29 + 160) + 8LL) + 64LL) == 1;
  }
  v31 = *(_QWORD *)(a1 + 128);
  if ( v31 )
  {
    if ( *(_QWORD *)(v31 + 8) )
    {
      v32 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v31 + 40);
      if ( v32 )
      {
        if ( ExAcquireRundownProtectionCacheAware(v32) )
        {
          v33 = 2;
          goto LABEL_60;
        }
      }
    }
  }
LABEL_34:
  if ( !v24 )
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
      v52 = CurrentStackLocation->MajorFunction == 3;
      v53 = QuadPart;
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
             || ((v34 = *(_BYTE *)(a1 + 419), IoAttributionHandle = (PVOID)*(unsigned int *)(a1 + 420), !v34)
               ? (v35 = Length / v18 + ((unsigned int)(Length % v18) + v18 + (unsigned int)(QuadPart % v18) - 1LL) / v18)
               : (v35 = (Length >> v34)
                      + (((unsigned __int64)IoAttributionHandle
                        + ((unsigned int)QuadPart & ((_DWORD)v18 - 1))
                        + ((unsigned int)Length & ((_DWORD)v18 - 1))
                        - 1) >> v34)),
                 NewNVMePrpListBufferEntry = 0LL,
                 v35 > 1)) )
          {
            v22 = NvmeSplitIoParallel(a1, a2, v52, Length, QuadPart, v17, CurrentProcessorNumber, 0LL, 0LL, 0LL);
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
                                              CurrentProcessorNumber,
                                              v19,
                                              0LL);
                if ( !NewNVMePrpListBufferEntry )
                {
                  NvmeNamespaceQueueIo(a1, a2, CurrentProcessorNumber);
                  v5 = -2147483631;
                  goto LABEL_21;
                }
              }
              QuadPart = v53;
            }
            v20 = *(_QWORD *)(a1 + 16);
            if ( (*(_BYTE *)(v20 + 136) & 2) != 0 )
            {
              v21 = *(_QWORD *)(v20 + 728) + 192 * CurrentProcessorNumber;
            }
            else
            {
              v21 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v20 + 872) + 2 * CurrentProcessorNumber)
                  + *(_QWORD *)(v20 + 728)
                  - 192LL;
            }
            LOBYTE(v50) = 0;
            v22 = NvmeSubmitIoToSQ(
                    a1,
                    a2,
                    v21,
                    (__int64)NewNVMePrpListBufferEntry,
                    CurrentProcessorNumber,
                    v50,
                    Length,
                    QuadPart,
                    v14,
                    v16,
                    v52,
                    0LL);
LABEL_20:
            v5 = v22;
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
          v37 = NVMeSGLBufferContext;
          if ( NVMeSGLBufferContext )
          {
            *((_QWORD *)&NVMeSGLBufferContext[2].Next + 1) = a2;
            v39 = *((_BYTE *)&NVMeSGLBufferContext[7].Next + 14);
            *((_QWORD *)&v37[6].Next + 1) = v14;
            *((_BYTE *)&v37[7].Next + 14) = v52 | v39 & 0xFE;
            v37[6].Next = (_SLIST_ENTRY *)v53;
            v37[2].Next = (_SLIST_ENTRY *)a1;
            LODWORD(v37[7].Next) = v16;
            HIDWORD(v37[7].Next) = Length;
            v37[4].Next = 0LL;
            *((_QWORD *)&v37[4].Next + 1) = 0LL;
            *((_QWORD *)&v37[3].Next + 1) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
            SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
            CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = (__int64)v37;
            v37[3].Next = (_SLIST_ENTRY *)SecurityContext;
            v37[5].Next = (_SLIST_ENTRY *)((char *)a2->MdlAddress->StartVa + a2->MdlAddress->ByteOffset);
            CurrentStackLocation->Parameters.WMI.ProviderId = 0xFEDCBA9000000000uLL;
            MdlAddress = a2->MdlAddress;
            v42 = *((unsigned __int16 *)&v37[7].Next + 6);
            Next = v37[1].Next;
            v54 = v37[5].Next;
            v56 = *(_QWORD *)(a1 + 16);
            v44 = KfRaiseIrql(2u);
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _SLIST_ENTRY *, _DWORD, __int64 (__fastcall *)(), PVOID, bool, _SLIST_ENTRY *, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 128) + 1160LL) + 8LL) + 112LL))(
                   *(_QWORD *)(*(_QWORD *)(v56 + 128) + 1160LL),
                   *(_QWORD *)(*(_QWORD *)(v56 + 128) + 8LL),
                   MdlAddress,
                   v54,
                   Length,
                   NvmeContinueScatterGatherProcessIO,
                   IoAttributionHandle,
                   !v52,
                   Next,
                   v42);
            if ( v5 == -1073741789 )
            {
              LOBYTE(v51) = !v52;
              v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _MDL *, _SLIST_ENTRY *, _DWORD, __int64 (__fastcall *)(), PVOID, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 128) + 1160LL) + 8LL) + 88LL))(
                     *(_QWORD *)(*(_QWORD *)(v56 + 128) + 1160LL),
                     *(_QWORD *)(*(_QWORD *)(v56 + 128) + 8LL),
                     MdlAddress,
                     v54,
                     Length,
                     NvmeContinueScatterGatherProcessIO,
                     IoAttributionHandle,
                     v51);
            }
            if ( v44 < 2u )
            {
              KeLowerIrql(v44);
            }
            if ( (v5 & 0x80000000) == 0 )
            {
              return 259;
            }
            FreeNVMeSGLBufferContext(*(_QWORD *)(a1 + 16), (__int64)IoAttributionHandle, 1);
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
      v45 = *(_QWORD *)(a1 + 128);
      if ( !*(_BYTE *)v45
        && _InterlockedExchangeAdd(
             *(volatile signed __int32 **)(*(_QWORD *)(v45 + 24) + 8 * CurrentProcessorNumber),
             0xFFFFFFFF) == 1 )
      {
        v46 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx(a1) )
        {
          PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL), 0, 2u);
          NvmeNamespaceReleasePoFx(a1);
        }
        v47 = *(_QWORD *)(v46 + 160);
        if ( *(_BYTE *)v47 == 1 )
        {
          PoFxIdleComponent(**(POHANDLE **)(v47 + 8), 0, 2u);
        }
      }
      return v5;
    }
    _interlockedbittestandset(v8, 2u);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  if ( IoGetIoAttributionHandle(a2, &IoAttributionHandle) >= 0 )
  {
    v48 = a2->Tail.Overlay.CurrentStackLocation;
    v49 = IoAttributionHandle;
    memset(&AttributionInformation, 0, sizeof(AttributionInformation));
    AttributionInformation.Version = 1;
    AttributionInformation.Flags.AllFlags = v48->MajorFunction | 0x300;
    AttributionInformation.CurrentTime = KeQueryUnbiasedInterruptTimePrecise(&AttributionInformation.CurrentTime);
    IoRecordIoAttribution(v49, &AttributionInformation);
  }
  StorPushRequestToDeviceQueue((__int64)v8, CurrentProcessorNumber, (signed __int64)a2);
  if ( !_InterlockedCompareExchange(*(volatile signed __int32 **)&v8[2 * CurrentProcessorNumber + 6], 1, 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 952));
  }
  return v5;
}
