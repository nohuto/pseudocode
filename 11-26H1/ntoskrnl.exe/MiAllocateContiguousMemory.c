/*
 * XREFs of MiAllocateContiguousMemory
 * Callers:
 *     HalpAllocateCommonBufferDmaThin
 *     MmAllocateContiguousMemory
 *     MmAllocateContiguousMemoryEx
 *     MmAllocateContiguousNodeMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTraceContAllocationEvent
 *     ExAllocateContiguousHeapPool
 *     ExFreePoolWithTag
 *     ExInsertPoolTag
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFindContiguousPagesEx
 *     MiFreeContiguousPages
 *     MiLogPerfMemoryRangeEvent
 *     MiMapContiguousMemory
 *     MiProtectionToCacheAttribute
 *     MiUnmapContiguousMemory
 *     VfPtIsAptEnabledOnKernel
 *     VfPtMiscPoolNotification
 */

void *__fastcall MiAllocateContiguousMemory(
        __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int a6,
        ULONG_PTR *a7,
        int a8,
        int a9)
{
  unsigned int v10; // esi
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v14; // r9
  void *v15; // r13
  __int16 v16; // r8
  __int64 QuadPart; // rdi
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r9
  int v23; // r10d
  int v24; // r11d
  unsigned int v25; // edx
  unsigned int v26; // ebx
  _DWORD *v27; // r14
  int *v28; // rax
  int v29; // r15d
  __int64 v30; // rsi
  __int64 *v31; // rbx
  unsigned __int8 v32; // r14
  int v34; // r15d
  int *v35; // rsi
  __int64 v36; // r13
  int *v37; // rbx
  int ContiguousPages; // r14d
  ULONG_PTR v39; // rbx
  __int64 v40; // rax
  int v41; // edx
  __int64 v42; // r9
  unsigned __int64 v43; // r14
  __int64 v44; // rbx
  unsigned __int8 CurrentIrql; // r15
  unsigned __int64 v46; // r13
  unsigned __int8 v47; // cl
  unsigned __int64 v48; // rdx
  __int64 v49; // [rsp+20h] [rbp-E0h]
  int v50[2]; // [rsp+28h] [rbp-D8h]
  int v51; // [rsp+58h] [rbp-A8h]
  int v52; // [rsp+74h] [rbp-8Ch]
  int v53; // [rsp+78h] [rbp-88h]
  BOOL v54; // [rsp+7Ch] [rbp-84h] BYREF
  int v55; // [rsp+80h] [rbp-80h]
  unsigned __int64 ContiguousHeapPool; // [rsp+88h] [rbp-78h]
  unsigned __int64 v57; // [rsp+90h] [rbp-70h]
  unsigned __int64 v58; // [rsp+98h] [rbp-68h]
  int *v59; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v60; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int64 *v61; // [rsp+B0h] [rbp-50h]
  __int64 v62; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v63; // [rsp+C0h] [rbp-40h]
  __int64 *v64; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v65; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER v66; // [rsp+D8h] [rbp-28h]
  int v67; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v68; // [rsp+E4h] [rbp-1Ch]
  int v69; // [rsp+ECh] [rbp-14h]
  __int64 v70; // [rsp+F0h] [rbp-10h]

  v10 = a5;
  v63 = a2;
  v57 = a3;
  v64 = a1;
  v62 = a4;
  v53 = a5;
  v61 = (volatile signed __int64 *)a7;
  memset_0(&v67, 0, 0x58uLL);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v14 = *a1;
  v15 = 0LL;
  v66 = PerformanceCounter;
  v16 = v14;
  QuadPart = PerformanceCounter.QuadPart;
  v60 = -1LL;
  v18 = v14 >> 12;
  ContiguousHeapPool = 0LL;
  v19 = v16 & 0xFFF;
  v54 = MmProtectFreedNonPagedPool != 0;
  v58 = v19;
  v65 = v18;
  v20 = v18 + (v19 != 0);
  if ( (a5 & 2) != 0 && (MiFlags & 0x20000) != 0 )
  {
    v10 = a5 & 0xFFFFFFFD;
    v53 = a5 & 0xFFFFFFFD;
  }
  if ( a4 && v20 > a4 || a2 > v57 || a2 + v20 <= a2 || a2 + v18 + (v19 != 0) - 1LL > v57 )
  {
    v52 = a6;
    goto LABEL_24;
  }
  v55 = MiProtectionToCacheAttribute(v10);
  v24 = v55;
  if ( (unsigned __int16)KeNumberNodes > 1u )
  {
    v25 = a6;
    v52 = a6;
    if ( a6 == 0x80000000 )
    {
      v26 = *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 192) + 138LL);
      goto LABEL_10;
    }
  }
  else
  {
    v25 = 0;
  }
  v52 = v25;
  if ( v25 >= (unsigned __int16)KeNumberNodes )
  {
    goto LABEL_24;
  }
  v26 = v25;
LABEL_10:
  v27 = (_DWORD *)(qword_140E2DA50 + 4LL * v26 * (unsigned __int16)KeNumberNodes);
  v28 = &v27[(unsigned __int16)KeNumberNodes];
  if ( v52 != 0x80000000 )
  {
    v28 = v27 + 1;
  }
  v59 = v28;
  if ( (v10 & 2) == 0 && a7 == &MiSystemPartition && !v23 && v55 == 1 && v20 <= 0x200 )
  {
    v29 = 1953394499;
    if ( a8 != 1416523587 )
    {
      v29 = a8;
    }
    v30 = v20 << 12;
    while ( 1 )
    {
      v50[0] = v29;
      LODWORD(v49) = *v27;
      ContiguousHeapPool = ExAllocateContiguousHeapPool(v63, v57, v62, v30, v49, *(_QWORD *)v50);
      v15 = (void *)ContiguousHeapPool;
      if ( ContiguousHeapPool )
      {
        break;
      }
      if ( ++v27 == v59 )
      {
        v21 = v58;
        v22 = v65;
        v24 = v55;
        goto LABEL_23;
      }
    }
    v32 = 1;
    goto LABEL_28;
  }
LABEL_23:
  if ( (a9 & 1) != 0 )
  {
LABEL_24:
    v31 = v64;
    v32 = 0;
    v30 = *v64;
    goto LABEL_31;
  }
  v34 = 135266304;
  v58 = 0LL;
  v35 = (int *)(qword_140E2DA50 + 4LL * v26 * (unsigned __int16)KeNumberNodes);
  v36 = ~(v22 + (v21 != 0) - 1LL);
  while ( 1 )
  {
    v37 = 0LL;
    if ( v62 == v20 && (v20 == 16 || v20 == 512 || v20 == 0x40000) )
    {
      v68 = 0LL;
      v37 = &v67;
      v70 = qword_140E2DB60 & v36;
      v69 = 0;
      v67 = 8;
    }
    ContiguousPages = MiFindContiguousPagesEx(
                        (__int64)v61,
                        v63,
                        v57,
                        v62,
                        v49,
                        v20,
                        v24,
                        *v35,
                        255,
                        v34,
                        2,
                        0LL,
                        (__int64)v37,
                        (__int64 *)&v60);
    if ( v37 && v37 != &v67 )
    {
      ExFreePoolWithTag(v37, 0);
    }
    if ( ContiguousPages >= 0 )
    {
      break;
    }
    if ( ++v35 == v59 )
    {
      v15 = (void *)ContiguousHeapPool;
LABEL_68:
      if ( v60 != -1LL )
      {
        MiFreeContiguousPages(v60, v58, 0);
      }
      goto LABEL_24;
    }
    v24 = v55;
    v34 &= ~0x8000000u;
  }
  v39 = v60;
  v30 = v20 << 12;
  v58 = v20;
  v40 = MiMapContiguousMemory(v60 << 12, v20 << 12, v20 << 12, v53, v54);
  ContiguousHeapPool = v40;
  v43 = v40;
  if ( v40 && !(unsigned int)ExInsertPoolTag(a8, v40, v20 << 12, v42, v54) )
  {
    v48 = v30 + 4096;
    if ( !v54 )
    {
      v48 = v20 << 12;
    }
    MiUnmapContiguousMemory(v43, v48, 1);
    v43 = 0LL;
    ContiguousHeapPool = 0LL;
  }
  v44 = 48 * v39 - 0x220000000000LL;
  if ( v43 )
  {
    v43 = ((v43 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v41) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v41);
  }
  v46 = 0LL;
  if ( v20 )
  {
    do
    {
      v54 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v44 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v54);
        }
        while ( *(__int64 *)(v44 + 24) < 0 );
      }
      *(_QWORD *)(v44 + 8) = v43;
      _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (++v46 & 0x3F) == 0 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v47 = KeGetCurrentIrql();
        if ( v47 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v41) = 2;
          KiRaiseIrqlProcessIrqlFlags(v47, v41);
        }
      }
      v44 += 48LL;
      if ( v43 )
      {
        v43 += 8LL;
      }
    }
    while ( v46 < v20 );
    QuadPart = v66.QuadPart;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v15 = (void *)ContiguousHeapPool;
  if ( !ContiguousHeapPool )
  {
    goto LABEL_68;
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogPerfMemoryRangeEvent(ContiguousHeapPool, 0LL, 0xDuLL, v20);
  }
  v32 = 0;
LABEL_28:
  if ( !v32 )
  {
    _InterlockedAdd64(v61 + 2937, v20);
  }
  v31 = v64;
  *v64 = v30;
LABEL_31:
  if ( VfPtIsAptEnabledOnKernel() )
  {
    VfPtMiscPoolNotification((__int64)v15, v30, a8, 0);
  }
  EtwTraceContAllocationEvent(v15, *v31, v63, v57, v62, v53, v52, *(unsigned __int16 *)v61, a8, a9, v32, v51, QuadPart);
  return v15;
}
