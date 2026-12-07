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
  int v4; // esi
  char v5; // r12
  ULONG_PTR v6; // r14
  ULONG_PTR *v8; // r15
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  unsigned int v13; // ebx
  unsigned __int64 v14; // r12
  unsigned int v15; // esi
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
  __int64 v28; // rdx
  unsigned __int8 v29; // al
  bool v30; // zf
  __int64 v31; // r9
  _QWORD *v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  int v35; // ecx
  char v36; // r13
  unsigned int v37; // r8d
  _QWORD *v38; // rcx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rdi
  ULONG_PTR *v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // r12
  __int64 v46; // rdi
  ULONG_PTR *v47; // rcx
  unsigned int v48; // r15d
  int v49; // ebp
  unsigned __int64 result; // rax
  unsigned int v51; // [rsp+30h] [rbp-128h] BYREF
  unsigned int v52; // [rsp+34h] [rbp-124h]
  unsigned int v53; // [rsp+38h] [rbp-120h]
  __int64 v54; // [rsp+40h] [rbp-118h]
  int v55; // [rsp+48h] [rbp-110h]
  unsigned int v56; // [rsp+4Ch] [rbp-10Ch]
  __int64 v57; // [rsp+50h] [rbp-108h]
  __int64 v58; // [rsp+58h] [rbp-100h]
  __int64 v59; // [rsp+60h] [rbp-F8h]
  __int64 v60; // [rsp+68h] [rbp-F0h]
  __int64 v61; // [rsp+70h] [rbp-E8h]
  ULONG_PTR v62; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v63; // [rsp+80h] [rbp-D8h]
  __int64 CurrentIrql; // [rsp+88h] [rbp-D0h]
  ULONG_PTR *v65; // [rsp+90h] [rbp-C8h]
  __int64 v66[12]; // [rsp+A0h] [rbp-B8h] BYREF

  v4 = a2;
  v53 = a2;
  v52 = a3;
  v5 = a3;
  v62 = BugCheckParameter2;
  v6 = BugCheckParameter2;
  memset_0(v66, 0, sizeof(v66));
  MiInitializeLargePfnList((__int64)v66);
  if ( _bittest16((const signed __int16 *)(v6 + 10), 9u) )
  {
    v4 &= ~1u;
    v53 = v4;
    MiRetardMdl(v6);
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
  v54 = 0LL;
  v12 = v10 + v11;
  v59 = 0LL;
  v63 = v12 >> 12;
  if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
  {
    MiLogMdlRangeEvent(a4, (_QWORD *)(v6 + 48), 0x279u, v12 >> 12, 1LL);
  }
  if ( !(v5 & 8 | (unsigned __int64)a4) )
  {
    EtwTraceMdlFreeEvent(v6, v12 & 0xFFFFFFFFFFFFF000uLL, v4);
  }
  v13 = 1;
  v14 = 0LL;
  v15 = v52 & 2;
  CurrentIrql = KeGetCurrentIrql();
  v56 = v15;
  if ( v12 < 0x1000 )
  {
    v46 = 0LL;
    goto LABEL_94;
  }
  v55 = 1;
  v16 = 0;
  do
  {
    if ( *v8 > qword_140E2DB60 || ((*(_QWORD *)(48 * *v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x1237uLL, v6, (ULONG_PTR)v8, *v8);
    }
    v58 = 48 * *v8;
    v17 = v58 - 0x220000000000LL;
    v18 = *(_QWORD *)(v58 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL;
    v57 = v58 - 0x220000000000LL;
    if ( v18 != 0x3FFFFFFFFELL )
    {
      KeBugCheckEx(0x1Au, 0x1236uLL, v6, (ULONG_PTR)v8, *v8);
    }
    v19 = *v8;
    v61 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL));
    v21 = MiPageToNode(v19);
    if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) == 3 )
    {
      if ( (_BYTE)CurrentIrql == 2 )
      {
        LOBYTE(v60) = 17;
        v51 = 0;
        while ( 1 )
        {
          v22 = v58;
          if ( !_interlockedbittestandset64((volatile signed __int32 *)(v58 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            break;
          }
          v23 = v22;
          do
          {
            KeYieldProcessorEx(&v51);
          }
          while ( *(__int64 *)(v23 - 0x21FFFFFFFFE8LL) < 0 );
          v6 = v62;
          v17 = v57;
        }
      }
      else
      {
        v24 = KeGetCurrentIrql();
        v60 = v24;
        if ( (_BYTE)v24 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v20) = 2;
          KiRaiseIrqlProcessIrqlFlags(v24, v20);
        }
        v25 = v58;
        v51 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v51);
          }
          while ( *(__int64 *)(v25 - 0x21FFFFFFFFE8LL) < 0 );
        }
        v6 = v62;
        v17 = v57;
      }
      SecurePageState = MiGetSecurePageState(v17);
      v27 = SecurePageState & 0x10;
      if ( (SecurePageState & 0x10) != 0 && (SecurePageState & 0x20) != 0 )
      {
        KeBugCheckEx(0x1Au, 0x1248uLL, 7uLL, SecurePageState, *v8);
      }
      MiSetPfnIdentity(v57, 0);
      MiInitializeMdlPfnSecureState(v57, 0);
      v28 = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v58 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      v29 = v60;
      if ( (unsigned __int8)v60 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v28) = v60;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
          v29 = v60;
        }
        __writecr8(v29);
      }
      v30 = v27 == 0;
      v17 = v57;
      if ( v30 )
      {
        _InterlockedDecrement64(&qword_140E2DB68);
      }
      else
      {
        _InterlockedDecrement64(&qword_140E2DB70);
      }
    }
    v65 = v8;
    v31 = v58;
    if ( (*(_DWORD *)(v58 - 0x21FFFFFFFFE0LL) & 0xC00000) == 0xC00000 )
    {
      MiChangePageAttribute(v17, 1u, 2);
      v31 = v58;
    }
    if ( !v14 )
    {
      v14 = 1LL;
      v54 = v61;
      v55 = (*(_DWORD *)(v31 - 0x21FFFFFFFFE0LL) >> 22) & 3;
      if ( !qword_140E36940 )
      {
        goto LABEL_52;
      }
      if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) != 1 )
      {
        goto LABEL_52;
      }
      v32 = (_QWORD *)qword_140E36940;
      v33 = v31 / 48;
      if ( !qword_140E36940 )
      {
        goto LABEL_52;
      }
      do
      {
        v34 = v32[3];
        if ( v33 < v34 )
        {
          v32 = (_QWORD *)*v32;
        }
        else
        {
          if ( v33 - v34 < v32[4] )
          {
            break;
          }
          v32 = (_QWORD *)v32[1];
        }
      }
      while ( v32 );
      v30 = v32 == 0LL;
      v35 = 4;
      if ( v30 )
      {
LABEL_52:
        v35 = 0;
      }
      v9 = v54;
      v13 = v13 & 0xFFFFFFFB | v35;
      goto LABEL_89;
    }
    v36 = v13 & 0xFD;
    v37 = v13 & 0xFFFFFFFD | 2;
    if ( v54 == v61 )
    {
      v37 = v13 & 0xFFFFFFFD;
    }
    v51 = v37;
    if ( v54 == v61 )
    {
      if ( qword_140E36940 )
      {
        if ( ((*(_QWORD *)(v57 + 40) >> 60) & 7) == 1 )
        {
          v38 = (_QWORD *)qword_140E36940;
          v39 = v31 / 48;
          if ( qword_140E36940 )
          {
            do
            {
              v40 = v38[3];
              if ( v39 < v40 )
              {
                v38 = (_QWORD *)*v38;
              }
              else
              {
                if ( v39 - v40 < v38[4] )
                {
                  break;
                }
                v38 = (_QWORD *)v38[1];
              }
            }
            while ( v38 );
            if ( v38 )
            {
              goto LABEL_78;
            }
            v37 = v51;
          }
        }
      }
      if ( ((*(_DWORD *)(v31 - 0x21FFFFFFFFE0LL) >> 22) & 3) == v55 && v21 == v16 )
      {
        v41 = *(v8 - 1);
        if ( *v8 == v41 + 1 )
        {
          if ( v14 == 1 || (v13 & 1) != 0 )
          {
            v13 = v37 | 1;
LABEL_73:
            v9 = v54;
            ++v14;
            goto LABEL_90;
          }
        }
        else if ( *v8 == v41 - 1 && (v14 == 1 || (v13 & 1) == 0) )
        {
          v13 = v37 & 0xFFFFFFFE;
          goto LABEL_73;
        }
      }
    }
LABEL_78:
    v42 = v54;
    if ( v54 == v61 )
    {
      v36 = v13;
    }
    if ( (v36 & 1) != 0 )
    {
      v43 = &v8[-v14];
    }
    else
    {
      v43 = v8 - 1;
    }
    MiFreeMdlPageRun(*v43, v14, v53, v52, (__int64)v66);
    v44 = v14 + v59;
    v45 = v61;
    v59 = v44;
    if ( v42 == v61 )
    {
      v9 = v42;
    }
    else
    {
      MiZeroAndReleasePages((__int64)v66, v53, v52);
      if ( !(v36 & 4 | v56) )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v42 + 23488), -v44);
      }
      v59 = 0LL;
      v9 = v45;
      v54 = v45;
    }
    v14 = 1LL;
    v13 = v51;
    v55 = (*(_DWORD *)(v58 - 0x21FFFFFFFFE0LL) >> 22) & 3;
LABEL_89:
    v16 = v21;
LABEL_90:
    ++v8;
    --v63;
  }
  while ( v63 );
  v46 = v59;
  v15 = v56;
  if ( (v13 & 1) == 0 )
  {
    v47 = v65;
    goto LABEL_95;
  }
LABEL_94:
  v47 = &v8[-v14];
LABEL_95:
  v48 = v52;
  v49 = v53;
  MiFreeMdlPageRun(*v47, v14, v53, v52, (__int64)v66);
  result = MiZeroAndReleasePages((__int64)v66, v49, v48);
  if ( !(v13 & 4 | v15) )
  {
    result = -(__int64)(v46 + v14);
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 23488), result);
  }
  *(_WORD *)(v6 + 10) &= ~2u;
  return result;
}
