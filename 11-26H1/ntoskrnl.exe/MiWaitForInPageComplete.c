/*
 * XREFs of MiWaitForInPageComplete
 * Callers:
 *     MiIssueHardFault
 *     MiPfCompleteInPageSupport
 * Callees:
 *     EtwTraceSiloTimedEvent
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCopyPage
 *     MiDeleteControlArea
 *     MiExceptionForMappedVa
 *     MiFindContiguousPagesEx
 *     MiFlushAllFilesystemPages
 *     MiGetPfnSlabType
 *     MiGetSystemRegionType
 *     MiIsRetryIoStatus
 *     MiMakeDemandZeroPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageToNode
 *     MiPrefetchRestOfCluster
 *     MiPteHasShadow
 *     MiRetardMdl
 *     MiStoreFaultComplete
 *     MiUnmapPageInHyperSpaceWorker
 *     MiValidateInPage
 *     MiValidatePagefilePageHash
 *     MiZeroPhysicalPage
 *     MmIsAddressValidEx
 *     MmUnmapLockedPages
 *     PfLogEvent
 *     PsDereferencePartition
 */

void __fastcall MiWaitForInPageComplete(__int64 a1, ULONG_PTR a2, int *a3)
{
  __int64 v3; // r8
  __int64 v4; // rdi
  int v5; // ebx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // r14
  ULONG_PTR v11; // rsi
  __int64 v12; // rax
  ULONG_PTR v13; // r9
  __int64 v14; // rcx
  int v15; // r15d
  __int64 v16; // rax
  __int64 v17; // r15
  NTSTATUS v18; // r12d
  int v19; // r13d
  int *v20; // r8
  int v21; // edx
  _QWORD *v22; // r15
  bool v23; // zf
  _KPROCESS *Process; // rdi
  __int64 Blink; // rdi
  signed __int64 v26; // rax
  signed __int64 v27; // rtt
  __int64 v28; // rcx
  int v29; // edi
  ULONG_PTR v30; // r15
  int v31; // edi
  BOOL IsRetryIoStatus; // r14d
  __int64 v33; // rdi
  _DWORD *v34; // rcx
  __int16 v35; // dx
  unsigned __int64 v36; // rcx
  unsigned int v37; // r15d
  void *v38; // rdi
  _KPROCESS *v39; // rdx
  unsigned __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r10
  unsigned __int64 v44; // rdi
  __int64 *v45; // r14
  __int64 v46; // rsi
  unsigned __int64 v47; // rdx
  __int64 v48; // rax
  unsigned __int64 DemandZeroPte; // rax
  unsigned __int8 CurrentIrql; // r14
  volatile signed __int32 *v51; // r15
  _QWORD *v52; // rax
  ULONG_PTR v53; // rbx
  _KPROCESS *v54; // rax
  ULONG_PTR v55; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v57; // rcx
  int v58; // r12d
  unsigned __int64 v59; // r13
  int v60; // ecx
  int v61; // eax
  int Timeout; // [rsp+20h] [rbp-F8h]
  int v63; // [rsp+28h] [rbp-F0h]
  unsigned int v64; // [rsp+70h] [rbp-A8h]
  ULONG_PTR BugCheckParameter4; // [rsp+78h] [rbp-A0h]
  __int64 v66; // [rsp+80h] [rbp-98h] BYREF
  __int64 v67; // [rsp+88h] [rbp-90h]
  unsigned __int64 v68; // [rsp+90h] [rbp-88h]
  _KPROCESS *v69; // [rsp+98h] [rbp-80h]
  ULONG_PTR BugCheckParameter1; // [rsp+A0h] [rbp-78h]
  _DWORD v71[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v72; // [rsp+B0h] [rbp-68h]
  __int64 v73; // [rsp+B8h] [rbp-60h]
  __int64 v74; // [rsp+C0h] [rbp-58h]
  __int64 v75; // [rsp+C8h] [rbp-50h]
  unsigned __int8 v76; // [rsp+120h] [rbp+8h] BYREF
  __int64 v77; // [rsp+128h] [rbp+10h] BYREF
  int *v78; // [rsp+130h] [rbp+18h]
  unsigned __int64 v79; // [rsp+138h] [rbp+20h] BYREF

  v78 = a3;
  v3 = *(_QWORD *)(a2 + 256);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = 0;
  LODWORD(v79) = 0;
  v76 = 0;
  BugCheckParameter1 = *(_QWORD *)(a2 + 240);
  BugCheckParameter4 = *(_QWORD *)(a2 + 232);
  v8 = *(_DWORD *)(a2 + 188);
  v67 = v3;
  if ( (v8 & 0x400000) != 0 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 208);
  }
  v10 = a2 + 272;
  if ( v9 )
  {
    v10 = v9;
  }
  v11 = -1LL;
  v66 = -1LL;
  if ( *(__int64 *)(v3 + 8) > 0
    && (*(_QWORD *)(v3 + 40) & 0x10000000000LL) == 0
    && (unsigned int)MiGetPfnSlabType(v3) == 9 )
  {
    v58 = 1073872896;
    v59 = ((unsigned __int64)((unsigned __int128)((v41 - v42) * (__int128)v43) >> 64) >> 63)
        + ((__int64)((unsigned __int128)((v41 - v42) * (__int128)v43) >> 64) >> 3);
    v23 = (*(_DWORD *)(a1 + 80) & 0x100) == 0;
    v60 = *(_DWORD *)(a1 + 80) & 0x100;
    v77 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v41 + 40) >> 43) & 0x3FFLL));
    if ( !v23 )
    {
      v58 = 0x40000000;
    }
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)&KeSwapProcessOrStackThread )
    {
      v58 = 1073872904;
      if ( v60 )
      {
        v58 = 1073741832;
      }
    }
    v61 = MiPageToNode(
            ((unsigned __int64)((unsigned __int128)((v41 - v42) * (__int128)v43) >> 64) >> 63)
          + ((__int64)((unsigned __int128)((v41 - v42) * (__int128)v43) >> 64) >> 3));
    MiFindContiguousPagesEx(
      v77,
      v59 + 1,
      qword_140E2DB60,
      0LL,
      0,
      1uLL,
      (*(_DWORD *)(v67 + 32) >> 22) & 3,
      v61,
      255,
      v58,
      0,
      0LL,
      0LL,
      &v66);
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( (v12 & 1) != 0 && *(_BYTE *)(v12 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && v4 && !*(_DWORD *)(a2 + 36) )
  {
    MiPrefetchRestOfCluster(a2, (_QWORD *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL), v4);
  }
  KeWaitForSingleObject((PVOID)(a2 + 32), WrPageIn, 0, 0, 0LL);
  v13 = *(_QWORD *)(a2 + 264);
  if ( v13 )
  {
    KeBugCheckEx(0x1Au, 0x61947uLL, a2, v13, 0LL);
  }
  if ( v4 && (HIBYTE(*(_DWORD *)(v4 + 184)) & 0x30) == 0x30 )
  {
    v52 = &unk_140E37BE0;
    if ( (*(_DWORD *)(v4 + 184) & 0xF) != 1 )
    {
      v52 = (_QWORD *)(v4 + 224);
    }
    if ( !*v52 )
    {
      KiUnstackDetachProcess(a2 + 104, 0);
    }
  }
  if ( (*(_WORD *)(v10 + 10) & 0x200) != 0 )
  {
    MiRetardMdl(v10);
    *(_DWORD *)(a2 + 80) = -1073741670;
    *(_QWORD *)(a2 + 88) = 0LL;
  }
  v14 = *(unsigned int *)(v10 + 40);
  v15 = *(_DWORD *)(a2 + 188);
  v64 = *(_DWORD *)(a2 + 184);
  v16 = (*(_DWORD *)(v10 + 32) + *(_DWORD *)(v10 + 44)) & 0xFFF;
  LODWORD(v77) = 0;
  v68 = v10 + 8 * (((unsigned __int64)(v14 + v16 + 4095) >> 12) + 5);
  if ( (v15 & 0x400000) != 0 )
  {
    if ( (v15 & 0x400) != 0 )
    {
      MiStoreFaultComplete(a2, (int *)&v79);
      v5 = v79;
    }
    if ( *(int *)(a2 + 80) >= 0 && (v15 & 0x800000) != 0 )
    {
      LODWORD(v77) = MiValidatePagefilePageHash(a2);
    }
  }
  else
  {
    v17 = *(_QWORD *)(a2 + 192);
    if ( v17 )
    {
      if ( *(int *)(a2 + 80) >= 0 )
      {
        LODWORD(v77) = MiValidateInPage(a2);
        if ( (_DWORD)v77 == -1073740748 )
        {
          *(_DWORD *)(a2 + 188) |= 0x200000u;
        }
      }
      v34 = *(_DWORD **)v17;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v17 + 112LL), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        MiDeleteControlArea(v34);
      }
    }
  }
  v18 = *(_DWORD *)(a2 + 80);
  v19 = v5 & 1;
  LODWORD(v79) = v19;
  if ( (v5 & 1) == 0 )
  {
    __incgsdword(0x2F24u);
    __addgsdword(0x2F20u, ((v64 & 0xFFF) != 0) + (v64 >> 12));
    if ( v4 )
    {
      if ( (*(_DWORD *)(a2 + 188) & 0x20) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 168));
      }
    }
  }
  v20 = v78;
  v21 = 2 * v19;
  v22 = *(_QWORD **)v78;
  if ( !*(_QWORD *)v78 )
  {
    goto LABEL_23;
  }
  v23 = *v22 == 0LL;
  Process = KeGetCurrentThread()->Process;
  v69 = Process;
  if ( !v23 || v22[1] )
  {
    if ( (v5 & 1) == 0 )
    {
      goto LABEL_51;
    }
    if ( v21 == 1 )
    {
      v35 = 626;
      goto LABEL_52;
    }
    if ( v21 == 2 )
    {
      v35 = 627;
    }
    else
    {
LABEL_51:
      v35 = 544;
    }
LABEL_52:
    EtwTraceSiloTimedEvent(
      Process[3].ActiveGroupsMask.Masks[0],
      v35,
      (__int64)v78,
      (__int64)(v22 + 4),
      Timeout,
      v63,
      (__int64)v22);
    v20 = v78;
    v21 = 2 * v19;
  }
  Blink = (__int64)Process[4].ThreadListHead.Blink;
  _m_prefetchw((const void *)(Blink + 40));
  v26 = *(_QWORD *)(Blink + 40);
  while ( (unsigned __int64)(v26 + 1) > 1 )
  {
    v27 = v26;
    v26 = _InterlockedCompareExchange64((volatile signed __int64 *)(Blink + 40), v26 + 1, v26);
    if ( v27 == v26 )
    {
      v28 = *(_QWORD *)(Blink + 32);
      if ( v28 && *(_DWORD *)(v28 + 608) < *(_DWORD *)(v28 + 612) && v22[8] && v21 != 2 )
      {
        v39 = v69;
        v40 = SharedUserData.TickCountQuad - v22[8];
        v22[8] = v40;
        v71[0] = 2 * v40;
        v71[1] = xmmword_140F14668;
        v74 = v22[6];
        v72 = (unsigned int)(v22[4] >> 9);
        v75 = ((__int64)v39[1].Header.WaitListHead.Flink ^ (__int64)v39[1].ThreadListHead.Flink) & 0x1FFFFFFFFFFFFFFFLL;
        v73 = v22[5];
        PfLogEvent(v28, 29, SharedUserData.TickCount.LowPart, v71, 0x28u);
      }
      PsDereferencePartition(Blink, 1951426128LL);
      v20 = v78;
      v21 = 2 * v19;
      goto LABEL_23;
    }
  }
  if ( v26 )
  {
    __fastfail(0xEu);
  }
LABEL_23:
  v23 = (*(_BYTE *)(v10 + 10) & 1) == 0;
  *v20 = v21;
  if ( !v23 )
  {
    MmUnmapLockedPages(*(PVOID *)(v10 + 24), (PMDL)v10);
  }
  *(_DWORD *)(a2 + 116) = -1;
  v29 = *(_DWORD *)(a2 + 188);
  if ( v18 >= 0 )
  {
    v30 = *(_QWORD *)(a2 + 88);
    if ( v30 != v64 )
    {
      if ( v30 || (v29 & 0x20) == 0 )
      {
        if ( (v29 & 0x400000) != 0 && !(_DWORD)v79 )
        {
          KeBugCheckEx(0x7Au, 4uLL, v30, a2, BugCheckParameter4);
        }
        v36 = (v30
             + ((*(_DWORD *)(v10 + 32) + *(_DWORD *)(v10 + 44)) & 0xFFF)
             - (unsigned __int64)(v64 - *(_DWORD *)(v10 + 40))
             + 4095) >> 12;
        v79 = v36;
        v37 = v30 & 0xFFF;
        if ( v37 )
        {
          v38 = (void *)(MiMapPageInHyperSpaceWorker(*(_QWORD *)(v10 + 8 * v36 + 40), &v76, 0x80000000LL) + v37);
          memset_0(v38, 0, 4096 - v37);
          MiUnmapPageInHyperSpaceWorker((__int64)v38, v76, 0x80000000);
          v36 = v79;
        }
        if ( v10 + 8 * (v36 + 6) <= v68 )
        {
          *(_DWORD *)(a2 + 116) = ((__int64)(8 * v36 - 8) >> 3) + 1;
        }
      }
      else
      {
        v18 = STATUS_NO_MEMORY;
      }
    }
    v31 = v77;
    IsRetryIoStatus = 0;
    if ( (_DWORD)v77 != -1073741761 )
    {
      goto LABEL_28;
    }
LABEL_102:
    if ( BugCheckParameter4 >= 0x7FFFFFFF0000LL
      && (unsigned int)MiGetSystemRegionType(BugCheckParameter4) != 7
      && !(unsigned int)MiExceptionForMappedVa(BugCheckParameter4) )
    {
      if ( !IsRetryIoStatus )
      {
        v53 = BugCheckParameter1;
        if ( MmIsAddressValidEx(BugCheckParameter1) )
        {
          v11 = *(_QWORD *)v53;
          if ( v53 >= 0xFFFFF6FB7DBED000uLL
            && v53 <= 0xFFFFF6FB7DBED7F8uLL
            && (v11 & 1) != 0
            && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
          {
            v54 = MiPteHasShadow();
            if ( v54 )
            {
              KernelWaitTime = v54[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v57 = *(_QWORD *)(KernelWaitTime + 8 * ((v53 >> 3) & 0x1FF));
                if ( (v57 & 0x20) != 0 )
                {
                  v55 |= 0x20uLL;
                }
                v11 = v55 | 0x42;
                if ( (v57 & 0x42) == 0 )
                {
                  v11 = v55;
                }
              }
            }
          }
        }
        MiFlushAllFilesystemPages(1LL);
        if ( v31 >= 0 )
        {
          v31 = v18;
        }
        KeBugCheckEx(0x7Au, v53, v31, v11, BugCheckParameter4);
      }
      if ( v31 != -1073741761 )
      {
        v18 = STATUS_NO_MEMORY;
      }
    }
    goto LABEL_28;
  }
  if ( v18 != STATUS_END_OF_FILE )
  {
    if ( v18 == STATUS_VERIFY_REQUIRED )
    {
      goto LABEL_28;
    }
    IsRetryIoStatus = MiIsRetryIoStatus(v18, *(unsigned int *)(v10 + 40));
    if ( IsRetryIoStatus && !dword_140E36318 && ((v5 & 1) == 0 || (v5 & 2) != 0) )
    {
      dword_140E36318 = 32;
    }
    if ( (v29 & 0x20) != 0 )
    {
      v18 = STATUS_NO_MEMORY;
      goto LABEL_28;
    }
    v31 = v77;
    goto LABEL_102;
  }
  if ( (v29 & 0x400000) != 0 )
  {
    KeBugCheckEx(0x7Au, 3uLL, 0xFFFFFFFFC0000011uLL, a2, BugCheckParameter4);
  }
  v44 = v68;
  v45 = (__int64 *)(v10 + 48);
  if ( (unsigned __int64)v45 <= v68 )
  {
    do
    {
      MiZeroPhysicalPage(0LL, *v45, 1, (*(_DWORD *)(48 * *v45 - 0x21FFFFFFFFE0LL) >> 22) & 3);
      ++v45;
    }
    while ( (unsigned __int64)v45 <= v44 );
  }
  v18 = 0;
LABEL_28:
  if ( v66 == -1 )
  {
    v33 = 0LL;
  }
  else
  {
    MiCopyPage(v66, (v67 + 0x220000000000LL) / 48, 1LL);
    v46 = 6 * v66;
    v33 = 48 * v66 - 0x220000000000LL;
    v47 = 0xFFFFDE0000000010uLL;
    *(_QWORD *)(8 * v46 - 0x21FFFFFFFFF0LL) = 0LL;
    v48 = *(_QWORD *)(8 * v46 - 0x21FFFFFFFFF0LL);
    if ( v48 )
    {
      DemandZeroPte = v48 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(4);
    }
    *(_QWORD *)(v47 + 8 * v46) = DemandZeroPte;
    if ( ((*(_QWORD *)(v33 + 40) >> 60) & 7) == 3 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v47) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v47);
      }
      LODWORD(v77) = 0;
      v51 = (volatile signed __int32 *)(8 * v46 - 0x21FFFFFFFFE8LL);
      while ( _interlockedbittestandset64(v51, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v77);
        }
        while ( *(__int64 *)(8 * v46 - 0x21FFFFFFFFE8LL) < 0 );
      }
      *(_QWORD *)(8 * v46 - 0x21FFFFFFFFF8LL) = *(_QWORD *)(v67 + 8);
      _InterlockedAnd64((volatile signed __int64 *)v51, 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
  }
  *(_DWORD *)(a2 + 80) = v18;
  *(_QWORD *)(a2 + 104) = v33;
  *(_DWORD *)(a2 + 112) = v5;
}
