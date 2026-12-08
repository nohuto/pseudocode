/*
 * XREFs of MiFreePagesFromMdl
 * Callers:
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     DifMmFreePagesFromMdlWrapper
 *     EtwpAllocatePartitionMemory
 *     EtwpAllocateTraceBuffer
 *     EtwpFreePartitionMemory
 *     EtwpFreeTraceBuffer
 *     HalFreeCommonBufferDmarThin
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV3
 *     HalFreeCommonBufferVector
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFreeChildAdapter
 *     HvlpWithdrawPages
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     KiComputeNumaCosts
 *     MiFreeAwePagesFromMdl
 *     MiFreePhysicalPageChain
 *     MiFreeSecureKernelPage
 *     MiFreeZeroCalibrationBuffer
 *     MiMeasureDemandCoalesceTimeBounds
 *     MiPartitionTransferAllocateSmallPages
 *     MiReturnMdlExcess
 *     MmFreeNonChargedSecurePages
 *     MmFreePagesFromMdl
 *     MmFreePagesFromMdlEx
 *     MmFreeSecureKernelPages
 *     NtFreeUserPhysicalPages
 *     PpmHeteroInitializeIntelWpsSupport
 * Callees:
 *     __security_check_cookie
 *     EtwTraceMdlFreeEvent
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiChangePageAttribute
 *     MiFreeMdlPageRun
 *     MiGetSecurePageState
 *     MiInitializeLargePfnList
 *     MiInitializeMdlPfnSecureState
 *     MiLogMdlRangeEvent
 *     MiPageToNode
 *     MiRetardMdl
 *     MiSetPfnIdentity
 *     MiZeroAndReleasePages
 *     MmUnmapLockedPages
 */

unsigned __int64 __fastcall MiFreePagesFromMdl(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        unsigned int a3,
        _KPROCESS *a4)
{
  unsigned int v4; // esi
  char v5; // r12
  ULONG_PTR v6; // r14
  ULONG_PTR *v8; // r15
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  int v13; // ebx
  unsigned __int64 v14; // r12
  int v15; // esi
  int v16; // edi
  __int64 v17; // r13
  __int64 v18; // rax
  ULONG_PTR v19; // rcx
  int v20; // edx
  int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // r8
  __int64 v25; // r13
  unsigned int SecurePageState; // eax
  int v27; // r13d
  unsigned __int8 v28; // al
  bool v29; // zf
  __int64 v30; // r9
  _QWORD *v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // r8
  int v34; // ecx
  char v35; // r13
  unsigned int Value; // r8d
  _QWORD *v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdi
  ULONG_PTR *v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // r12
  __int64 v45; // rdi
  ULONG_PTR *v46; // rcx
  unsigned int AllFlags; // r15d
  int v48; // ebp
  unsigned __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v50; // [rsp+30h] [rbp-128h] BYREF
  unsigned int v51; // [rsp+38h] [rbp-120h]
  __int64 v52; // [rsp+40h] [rbp-118h]
  int v53; // [rsp+48h] [rbp-110h]
  int v54; // [rsp+4Ch] [rbp-10Ch]
  __int64 v55; // [rsp+50h] [rbp-108h]
  __int64 v56; // [rsp+58h] [rbp-100h]
  __int64 v57; // [rsp+60h] [rbp-F8h]
  __int64 v58; // [rsp+68h] [rbp-F0h]
  __int64 v59; // [rsp+70h] [rbp-E8h]
  ULONG_PTR v60; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v61; // [rsp+80h] [rbp-D8h]
  __int64 CurrentIrql; // [rsp+88h] [rbp-D0h]
  ULONG_PTR *v63; // [rsp+90h] [rbp-C8h]
  __int64 v64[12]; // [rsp+A0h] [rbp-B8h] BYREF

  v4 = a2;
  v51 = a2;
  v50.AllFlags = a3;
  v5 = a3;
  v60 = BugCheckParameter2;
  v6 = BugCheckParameter2;
  memset_0(v64, 0, sizeof(v64));
  MiInitializeLargePfnList((__int64)v64);
  if ( _bittest16((const signed __int16 *)(v6 + 10), 9u) )
  {
    v4 &= ~1u;
    v51 = v4;
    MiRetardMdl((struct _MDL *)v6);
  }
  if ( (*(_BYTE *)(v6 + 10) & 1) != 0 )
  {
    MmUnmapLockedPages(*(PVOID *)(v6 + 24), (PMDL)v6);
  }
  if ( (*(_WORD *)(v6 + 10) & 1) != 0 )
  {
    KeBugCheckEx(0x1Au, 0x1238uLL, v6, *(__int16 *)(v6 + 10), 0LL);
  }
  v8 = (ULONG_PTR *)(v6 + 48);
  v9 = 0LL;
  v10 = (*(_DWORD *)(v6 + 32) + *(_DWORD *)(v6 + 44)) & 0xFFF;
  v11 = *(unsigned int *)(v6 + 40) + 4095LL;
  v52 = 0LL;
  v12 = v10 + v11;
  v57 = 0LL;
  v61 = v12 >> 12;
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogMdlRangeEvent(a4, (_QWORD *)(v6 + 48), 0x279u, v12 >> 12, 1LL);
  }
  if ( !(v5 & 8 | (unsigned __int64)a4) )
  {
    EtwTraceMdlFreeEvent(v6, v12 & 0xFFFFFFFFFFFFF000uLL, v4);
  }
  v13 = 1;
  v14 = 0LL;
  v15 = v50.AllFlags & 2;
  CurrentIrql = KeGetCurrentIrql();
  v54 = v15;
  if ( v12 < 0x1000 )
  {
    v45 = 0LL;
    goto LABEL_94;
  }
  v53 = 1;
  v16 = 0;
  do
  {
    if ( *v8 > qword_140E2DB60 || ((*(_QWORD *)(48 * *v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x1237uLL, v6, (ULONG_PTR)v8, *v8);
    }
    v56 = 48 * *v8;
    v17 = v56 - 0x220000000000LL;
    v18 = *(_QWORD *)(v56 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL;
    v55 = v56 - 0x220000000000LL;
    if ( v18 != 0x3FFFFFFFFELL )
    {
      KeBugCheckEx(0x1Au, 0x1236uLL, v6, (ULONG_PTR)v8, *v8);
    }
    v19 = *v8;
    v59 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL));
    v21 = MiPageToNode(v19);
    if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) == 3 )
    {
      if ( (_BYTE)CurrentIrql == 2 )
      {
        LOBYTE(v58) = 17;
        v50.Value = 0;
        while ( 1 )
        {
          v22 = v56;
          if ( !_interlockedbittestandset64((volatile signed __int32 *)(v56 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            break;
          }
          v23 = v22;
          do
          {
            KeYieldProcessorEx(&v50);
          }
          while ( *(__int64 *)(v23 - 0x21FFFFFFFFE8LL) < 0 );
          v6 = v60;
          v17 = v55;
        }
      }
      else
      {
        v24 = KeGetCurrentIrql();
        v58 = v24;
        if ( (_BYTE)v24 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v20) = 2;
          KiRaiseIrqlProcessIrqlFlags(v24, v20);
        }
        v25 = v56;
        v50.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v50);
          }
          while ( *(__int64 *)(v25 - 0x21FFFFFFFFE8LL) < 0 );
        }
        v6 = v60;
        v17 = v55;
      }
      SecurePageState = MiGetSecurePageState(v17);
      v27 = SecurePageState & 0x10;
      if ( (SecurePageState & 0x10) != 0 && (SecurePageState & 0x20) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x1248uLL, 7uLL, SecurePageState, *v8);
      }
      MiSetPfnIdentity(v55, 0);
      MiInitializeMdlPfnSecureState(v55, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v56 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      v28 = v58;
      if ( (unsigned __int8)v58 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v58);
          v28 = v58;
        }
        __writecr8(v28);
      }
      v29 = v27 == 0;
      v17 = v55;
      if ( v29 )
      {
        _InterlockedDecrement64(&qword_140E2DB68);
      }
      else
      {
        _InterlockedDecrement64(&qword_140E2DB70);
      }
    }
    v63 = v8;
    v30 = v56;
    if ( (*(_DWORD *)(v56 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0xC00000 )
    {
      MiChangePageAttribute(v17, 1u, 2);
      v30 = v56;
    }
    if ( !v14 )
    {
      v14 = 1LL;
      v52 = v59;
      v53 = (*(_DWORD *)(v30 - 0x21FFFFFFFFE0LL) >> 22) & 3;
      if ( !qword_140E36940 )
      {
        goto LABEL_52;
      }
      if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) != 1 )
      {
        goto LABEL_52;
      }
      v31 = (_QWORD *)qword_140E36940;
      v32 = v30 / 48;
      if ( !qword_140E36940 )
      {
        goto LABEL_52;
      }
      do
      {
        v33 = v31[3];
        if ( v32 < v33 )
        {
          v31 = (_QWORD *)*v31;
        }
        else
        {
          if ( v32 - v33 < v31[4] )
          {
            break;
          }
          v31 = (_QWORD *)v31[1];
        }
      }
      while ( v31 );
      v29 = v31 == 0LL;
      v34 = 4;
      if ( v29 )
      {
LABEL_52:
        v34 = 0;
      }
      v9 = v52;
      v13 = v13 & 0xFFFFFFFB | v34;
      goto LABEL_89;
    }
    v35 = v13 & 0xFD;
    Value = v13 & 0xFFFFFFFD | 2;
    if ( v52 == v59 )
    {
      Value = v13 & 0xFFFFFFFD;
    }
    v50.Value = Value;
    if ( v52 == v59 )
    {
      if ( qword_140E36940 )
      {
        if ( ((*(_QWORD *)(v55 + 40) >> 60) & 7) == 1 )
        {
          v37 = (_QWORD *)qword_140E36940;
          v38 = v30 / 48;
          if ( qword_140E36940 )
          {
            do
            {
              v39 = v37[3];
              if ( v38 < v39 )
              {
                v37 = (_QWORD *)*v37;
              }
              else
              {
                if ( v38 - v39 < v37[4] )
                {
                  break;
                }
                v37 = (_QWORD *)v37[1];
              }
            }
            while ( v37 );
            if ( v37 )
            {
              goto LABEL_78;
            }
            Value = v50.Value;
          }
        }
      }
      if ( ((*(_DWORD *)(v30 - 0x21FFFFFFFFE0LL) >> 22) & 3) == v53 && v21 == v16 )
      {
        v40 = *(v8 - 1);
        if ( *v8 == v40 + 1 )
        {
          if ( v14 == 1 || (v13 & 1) != 0 )
          {
            v13 = Value | 1;
LABEL_73:
            v9 = v52;
            ++v14;
            goto LABEL_90;
          }
        }
        else if ( *v8 == v40 - 1 && (v14 == 1 || (v13 & 1) == 0) )
        {
          v13 = Value & 0xFFFFFFFE;
          goto LABEL_73;
        }
      }
    }
LABEL_78:
    v41 = v52;
    if ( v52 == v59 )
    {
      v35 = v13;
    }
    if ( (v35 & 1) != 0 )
    {
      v42 = &v8[-v14];
    }
    else
    {
      v42 = v8 - 1;
    }
    MiFreeMdlPageRun(*v42, v14, v51, v50.AllFlags, (__int64)v64);
    v43 = v14 + v57;
    v44 = v59;
    v57 = v43;
    if ( v41 == v59 )
    {
      v9 = v41;
    }
    else
    {
      MiZeroAndReleasePages((__int64)v64, v51, v50.AllFlags);
      if ( !(v35 & 4 | v54) )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v41 + 23488), -v43);
      }
      v57 = 0LL;
      v9 = v44;
      v52 = v44;
    }
    v14 = 1LL;
    v13 = v50.Value;
    v53 = (*(_DWORD *)(v56 - 0x21FFFFFFFFE0LL) >> 22) & 3;
LABEL_89:
    v16 = v21;
LABEL_90:
    ++v8;
    --v61;
  }
  while ( v61 );
  v45 = v57;
  v15 = v54;
  if ( (v13 & 1) == 0 )
  {
    v46 = v63;
    goto LABEL_95;
  }
LABEL_94:
  v46 = &v8[-v14];
LABEL_95:
  AllFlags = v50.AllFlags;
  v48 = v51;
  MiFreeMdlPageRun(*v46, v14, v51, v50.AllFlags, (__int64)v64);
  result = MiZeroAndReleasePages((__int64)v64, v48, AllFlags);
  if ( !(v13 & 4 | v15) )
  {
    result = -(__int64)(v45 + v14);
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 23488), result);
  }
  *(_WORD *)(v6 + 10) &= ~2u;
  return result;
}
