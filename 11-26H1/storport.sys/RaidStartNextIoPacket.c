/*
 * XREFs of RaidStartNextIoPacket
 * Callers:
 *     RaidLunQueueCheckWaitTimeout
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitCompleteRequest
 *     RaidUnitPendingIrpDpcRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pquuqqd_EtwWriteTransfer
 *     memset_0
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaCallMiniportUnitControl
 *     RaidAdapterRestartGateway
 *     RaidIsUnitControlSupported
 *     RaidNormalizeDeviceQueue
 *     RiFlushDeviceLists
 *     RiNormalizeDeviceQueue
 *     StorIsIoGatewayPaused
 *     StorSubmitIoGatewayItem
 */

__int64 __fastcall RaidStartNextIoPacket(__int64 a1, int a2, int a3)
{
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned int v7; // ebx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // r15
  char v12; // si
  char v13; // r14
  KIRQL v14; // r12
  char v15; // bl
  signed __int64 v16; // rax
  signed __int64 v17; // r8
  unsigned int v18; // r15d
  char v20; // bl
  signed __int64 v21; // rax
  signed __int64 v22; // r8
  signed __int64 v23; // rsi
  signed __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  signed __int64 v27; // rbx
  char v28; // r8
  __int64 v29; // rdx
  signed __int64 v30; // rcx
  signed __int64 v31; // rax
  __int64 v32; // rdi
  ULONG v33; // ecx
  __int64 v34; // rbx
  __int64 v35; // rdi
  int v36; // r9d
  unsigned int v37; // r8d
  __int64 v38; // rax
  int v39; // r14d
  PSLIST_ENTRY IoResource; // rbx
  unsigned int v41; // ecx
  void *v42; // rcx
  size_t v43; // rax
  __int64 v44; // rdi
  __int64 *v45; // rcx
  KIRQL v46; // al
  signed __int64 v47; // rsi
  KIRQL v48; // r14
  signed __int64 v49; // rax
  __int64 v50; // rax
  signed __int64 v51; // rbx
  __int64 v52; // rsi
  char v53; // r8
  __int64 v54; // rdx
  signed __int64 v55; // rcx
  signed __int64 v56; // rax
  signed __int64 v57; // rax
  signed __int64 v58; // rtt
  PSLIST_ENTRY v59; // rax
  __int64 v60; // rdx
  PSLIST_ENTRY v61; // rax
  unsigned int v62; // ebx
  ULONG v63; // r8d
  unsigned int v64; // ecx
  unsigned int v65; // r13d
  PSLIST_ENTRY v66; // rax
  signed __int64 v67; // rax
  signed __int64 v68; // rtt
  __int64 v69; // rcx
  char v70; // dl
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdi
  __int64 v74; // rax
  __int64 **v75; // rcx
  __int64 *v76; // rax
  KIRQL v77; // bl
  __int64 v78; // rcx
  __int64 v79; // rax
  __int16 v80; // cx
  _DWORD *v81; // rcx
  __int64 v82; // rcx
  __int64 *v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rax
  bool v87; // zf
  __int64 v88; // rcx
  char v89; // [rsp+50h] [rbp-59h]
  unsigned int v90; // [rsp+54h] [rbp-55h]
  __int128 v92; // [rsp+60h] [rbp-49h] BYREF
  PSLIST_ENTRY v93; // [rsp+70h] [rbp-39h]
  PSLIST_ENTRY v94; // [rsp+78h] [rbp-31h]
  __int64 v95; // [rsp+80h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-21h] BYREF
  _OWORD v97[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v98; // [rsp+C0h] [rbp+17h]
  __int64 v99; // [rsp+D0h] [rbp+27h]

  v95 = a1;
  v93 = 0LL;
  LODWORD(v94) = 0;
  v90 = 0;
  v4 = a1;
  v92 = 0LL;
  if ( a3 )
  {
    v11 = RaidNormalizeDeviceQueue(a1 + 720);
    goto LABEL_24;
  }
  v89 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 560);
    if ( v6 )
    {
      if ( *(_QWORD *)(v5 + 4960) )
      {
        v7 = 0;
        v8 = -1LL;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( *(_DWORD *)(v6 + 8) )
        {
          do
          {
            v9 = (unsigned __int64)v7 << 6;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + v6 + 104), &LockHandle);
            v10 = v9 + v6 + 64;
            if ( *(_QWORD *)v10 != v10 && *(_QWORD *)(*(_QWORD *)v10 + 40LL) < v8 )
            {
              v8 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            ++v7;
          }
          while ( v7 < *(_DWORD *)(v6 + 8) );
          if ( v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            v89 = KeQueryUnbiasedInterruptTime() - v8 > *(_QWORD *)(*(_QWORD *)(v4 + 24) + 4960LL);
          }
        }
      }
    }
  }
  if ( a2 )
  {
    memset(v97, 0, sizeof(v97));
    v99 = 0LL;
    v98 = 0LL;
    if ( *(_QWORD *)(v4 + 32) )
    {
      if ( RaidIsUnitControlSupported(v4, 31) )
      {
        v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v4 + 32) + 24LL));
        *(_DWORD *)(*(_QWORD *)(v4 + 32) + 80LL) &= ~0x100u;
        v78 = *(_QWORD *)(v4 + 32);
        if ( (*(_DWORD *)(v78 + 80) & 0x1E0) == 0 && *(int *)(v78 + 84) <= 0 )
        {
          *(_QWORD *)&v97[0] = 0x3800000038LL;
          DWORD2(v97[0]) = 3;
          if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
          {
            v79 = *(_QWORD *)(v4 + 24);
            WORD4(v98) = 1;
            HIDWORD(v98) = 4;
            v80 = *(_WORD *)(v79 + 56);
            LOWORD(v99) = *(_WORD *)(v4 + 104);
            BYTE2(v99) = *(_BYTE *)(v4 + 106);
            WORD5(v98) = v80;
          }
          v81 = *(_DWORD **)(v4 + 24);
          if ( *v81 == 1094997074 )
          {
            v82 = (__int64)(v81 + 94);
          }
          else if ( *v81 == 1314275652 )
          {
            v82 = (__int64)(v81 + 42);
          }
          else
          {
            v82 = 0LL;
          }
          RaCallMiniportUnitControl(v82, 31LL, (__int64)v97);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v4 + 32) + 24LL), v77);
      }
    }
  }
  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  v14 = KfRaiseIrql(2u);
  v15 = 0;
  while ( 1 )
  {
    v16 = *(_QWORD *)(v4 + 808);
    while ( 1 )
    {
      if ( (v16 & 1) != 0 )
      {
        goto LABEL_18;
      }
      LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *volatile)v16;
      v17 = v16;
      if ( (unsigned int)(v16 / 0x100000000LL) )
      {
        break;
      }
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v16 - 4, v16);
      if ( v17 == v16 )
      {
        goto LABEL_17;
      }
    }
    if ( v89 )
    {
      break;
    }
    if ( ExQueryDepthSList((PSLIST_HEADER)(v4 + 832)) )
    {
      if ( !v13 && !v12 )
      {
        if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v4 + 800)) )
        {
          goto LABEL_31;
        }
        v12 = 1;
      }
LABEL_95:
      if ( v11 )
      {
        goto LABEL_96;
      }
      v59 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v4 + 832));
      if ( v59 )
      {
        v11 = (__int64)(&v59[-1].Next + 1);
        if ( v59 != (PSLIST_ENTRY)8 )
        {
LABEL_96:
          _InterlockedAdd64((volatile signed __int64 *)(v4 + 808), 0xFFFFFFFF00000000uLL);
          *(_BYTE *)(v11 + 20) &= 0xFCu;
LABEL_17:
          v15 = 1;
          break;
        }
      }
      else
      {
        v11 = 0LL;
      }
    }
    else
    {
      if ( v13 )
      {
        RiFlushDeviceLists((_SLIST_HEADER *)(v4 + 720));
        goto LABEL_95;
      }
      if ( v12 )
      {
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v4 + 800));
        v12 = 0;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 792));
      v13 = 1;
    }
  }
LABEL_18:
  if ( v12 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v4 + 800));
  }
  if ( v13 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 792));
  }
  if ( v15 )
  {
    KeLowerIrql(v14);
    goto LABEL_24;
  }
LABEL_31:
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 792));
  v20 = 0;
  while ( 1 )
  {
    v21 = *(_QWORD *)(v4 + 808);
    while ( 1 )
    {
      if ( (v21 & 1) != 0 )
      {
        goto LABEL_37;
      }
      LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *volatile)v21;
      v22 = v21;
      if ( (unsigned int)(v21 / 0x100000000LL) )
      {
        break;
      }
      v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v21 - 4, v21);
      if ( v22 == v21 )
      {
        goto LABEL_36;
      }
    }
    if ( v89 )
    {
      break;
    }
    if ( !ExQueryDepthSList((PSLIST_HEADER)(v4 + 832)) )
    {
      RiFlushDeviceLists((_SLIST_HEADER *)(v4 + 720));
    }
    if ( v11 )
    {
LABEL_136:
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 808), 0xFFFFFFFF00000000uLL);
      *(_BYTE *)(v11 + 20) &= 0xFCu;
LABEL_36:
      v20 = 1;
      break;
    }
    v61 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v4 + 832));
    if ( v61 )
    {
      v11 = (__int64)(&v61[-1].Next + 1);
      if ( v61 != (PSLIST_ENTRY)8 )
      {
        goto LABEL_136;
      }
    }
    else
    {
      v11 = 0LL;
    }
  }
LABEL_37:
  if ( !v20 )
  {
    v23 = *(_QWORD *)(v4 + 808);
    if ( (v23 & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v4 + 800));
      ExRundownCompleted((PEX_RUNDOWN_REF)(v4 + 800));
      do
      {
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v23 | 1, v23);
        v87 = v23 == v24;
        v23 = v24;
      }
      while ( !v87 && (v24 & 1) == 0 );
    }
    if ( a2 )
    {
      *(_BYTE *)(v4 + 758) = 0;
    }
    v25 = *(_DWORD *)(v4 + 748);
    if ( v25 )
    {
      *(_DWORD *)(v4 + 748) = v25 - 1;
    }
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 808), 0xFFFFFFFFFFFFFFFCuLL);
    if ( (((__int64)*(unsigned int *)(v4 + 808) >> 2) & 0x3FFFFFFF) == 0 && *(_DWORD *)(v4 + 760) )
    {
      KeSetEvent((PRKEVENT)(v4 + 768), 0, 0);
    }
    v26 = RiNormalizeDeviceQueue(v4 + 720, v89);
    v27 = *(_QWORD *)(v4 + 808);
    v11 = v26;
    v28 = 0;
    while ( (v27 & 3) != 0
         && !*(_DWORD *)(v4 + 748)
         && !*(_DWORD *)(v4 + 736)
         && !*(_DWORD *)(v4 + 752)
         && !*(_BYTE *)(v4 + 757)
         && !*(_BYTE *)(v4 + 759)
         && !*(_BYTE *)(v4 + 756)
         && *(int *)(v4 + 744) <= 0
         && !*(_BYTE *)(v4 + 758) )
    {
      v29 = v27;
      if ( (v27 & 1) != 0 )
      {
        if ( !v28 )
        {
          ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v4 + 800));
          v28 = 1;
        }
        v29 = v27 ^ 1;
      }
      v30 = v29 ^ 2;
      if ( (v27 & 2) == 0 )
      {
        v30 = v29;
      }
      v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v30, v27);
      v87 = v27 == v31;
      v27 = v31;
      if ( v87 )
      {
        if ( *(_BYTE *)(v4 + 757) || *(_BYTE *)(v4 + 759) || *(_BYTE *)(v4 + 756) || *(int *)(v4 + 744) > 0 )
        {
          v57 = *(_QWORD *)(v4 + 808);
          if ( (v57 & 3) == 0 )
          {
            do
            {
              v58 = v57;
              v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v57 | 2, v57);
            }
            while ( v58 != v57 && (v57 & 3) == 0 );
          }
        }
        break;
      }
    }
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 792), v14);
LABEL_24:
  if ( !v11 )
  {
    goto LABEL_25;
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( byte_1401784B2 < 0 )
    {
      LockHandle.LockQueue = 0LL;
      IoGetActivityIdIrp((PIRP)(v11 - 120), (LPGUID)&LockHandle);
      if ( byte_1401784B2 < 0 )
      {
        McTemplateK0pquuqqd_EtwWriteTransfer(
          (unsigned int)((*(_BYTE *)(v11 + 22) & 6) != 0) + 1,
          (unsigned int)(*(__int64 *)(v4 + 808) >> 63),
          (const GUID *)&LockHandle);
      }
    }
  }
  v32 = *(_QWORD *)(v4 + 728);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v33 = 0;
  v34 = *(_QWORD *)(v32 + 48);
  if ( *(_DWORD *)(v34 + 1032) > 1u )
  {
    v62 = *(_DWORD *)(v34 + 1040);
    v33 = KeGetCurrentProcessorNumberEx(0LL) / v62;
    v63 = *(_DWORD *)(*(_QWORD *)(v32 + 48) + 1032LL);
    if ( v33 >= v63 )
    {
      v33 %= v63;
    }
  }
  v35 = 320LL * v33 + v32;
  if ( v35 && *(_DWORD *)(*(_QWORD *)(v35 + 48) + 1052LL) || *(_DWORD *)(v35 + 40) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v35, &LockHandle);
    if ( !StorIsIoGatewayPaused(v35) && !*(_DWORD *)(v35 + 40) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_74;
    }
    v45 = *(__int64 **)(v35 + 16);
    if ( *v45 != v35 + 8 )
    {
      goto LABEL_88;
    }
    v87 = FeatureFixKcsanRacyAccessV2 == 0;
    *(_QWORD *)v11 = v35 + 8;
    *(_QWORD *)(v11 + 8) = v45;
    *v45 = v11;
    *(_QWORD *)(v35 + 16) = v11;
    if ( v87 )
    {
      ++*(_DWORD *)(v35 + 24);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 24));
    }
    if ( (*(_BYTE *)(v11 + 22) & 0x20) != 0 )
    {
      v71 = *(_QWORD *)(*(_QWORD *)(v11 + 64) + 8LL);
      v72 = 96LL;
      if ( *(_BYTE *)(v71 + 2) != 40 )
      {
        v72 = 48LL;
      }
      v73 = v35 + 264;
      v74 = *(_QWORD *)(v72 + v71);
      v75 = *(__int64 ***)(v73 + 8);
      v76 = (__int64 *)(v74 + 24);
      if ( *v75 != (__int64 *)v73 )
      {
        goto LABEL_88;
      }
LABEL_220:
      *v76 = v73;
      v76[1] = (__int64)v75;
      *v75 = v76;
      *(_QWORD *)(v73 + 8) = v76;
    }
    goto LABEL_146;
  }
LABEL_74:
  v36 = *(_DWORD *)(v35 + 128);
  if ( v36 )
  {
    v37 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 152) + 64LL) + 1040LL);
    v38 = v36 * (HIDWORD(KeGetPcr()[1].LockArray) % v37) / v37;
    v39 = v38;
    IoResource = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v35 + 64) + 8 * v38));
    if ( IoResource )
    {
      goto LABEL_76;
    }
    v64 = *(_DWORD *)(v35 + 128);
    v65 = 1;
    if ( v64 > 1 )
    {
      while ( !IoResource )
      {
        v66 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v35 + 64) + 8LL * ((v39 + v65) % v64)));
        v64 = *(_DWORD *)(v35 + 128);
        ++v65;
        IoResource = v66;
        if ( v65 >= v64 )
        {
          if ( v66 )
          {
            break;
          }
          goto LABEL_77;
        }
      }
LABEL_76:
      LODWORD(IoResource->Next) = v39;
    }
LABEL_77:
    v4 = v95;
  }
  else
  {
    IoResource = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v35 + 64));
  }
  if ( IoResource
    || *(_DWORD *)(v35 + 136) < *(_DWORD *)(v35 + 144)
    && (RaAttemptHighWaterMarkIncrease((unsigned int *)v35), (IoResource = RaAllocateIoResource(v35 + 64)) != 0LL) )
  {
    v41 = *(_DWORD *)(v35 + 36);
    if ( _InterlockedIncrement((volatile signed __int32 *)(v35 + 192)) >= v41 )
    {
      *(_DWORD *)(v35 + 36) = *(_DWORD *)(v35 + 192);
    }
    v93 = IoResource + 3;
    v94 = IoResource + 59;
    *((_QWORD *)&v92 + 1) = IoResource + 75;
    v42 = (void *)*((_QWORD *)&IoResource[50].Next + 1);
    v43 = *((unsigned int *)&IoResource[49].Next + 2);
    LOBYTE(IoResource[4].Next) &= 0x9Cu;
    v44 = *((_QWORD *)&IoResource[52].Next + 1);
    LODWORD(IoResource[3].Next) = 523124044;
    *((_QWORD *)&IoResource[3].Next + 1) = 0LL;
    WORD2(IoResource[4].Next) = -1;
    BYTE6(IoResource[4].Next) = -1;
    *((_DWORD *)&IoResource[4].Next + 2) = 0;
    *((_QWORD *)&IoResource[9].Next + 1) = 0LL;
    IoResource[10].Next = 0LL;
    *((_QWORD *)&IoResource[11].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[12].Next + 1) = 0LL;
    IoResource[12].Next = 0LL;
    IoResource[15].Next = 0LL;
    IoResource[13].Next = 0LL;
    *((_QWORD *)&IoResource[13].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[16].Next + 1) = 0LL;
    IoResource[17].Next = 0LL;
    *((_QWORD *)&IoResource[10].Next + 1) = 0LL;
    *((_QWORD *)&IoResource[46].Next + 1) = 0LL;
    IoResource[47].Next = 0LL;
    *((_QWORD *)&IoResource[47].Next + 1) = 0LL;
    IoResource[48].Next = 0LL;
    *((_DWORD *)&IoResource[49].Next + 2) = v43;
    *((_QWORD *)&IoResource[50].Next + 1) = v42;
    if ( v42 )
    {
      memset_0(v42, 0, v43);
    }
    LOBYTE(IoResource[4].Next) &= ~0x80u;
    BYTE1(IoResource[4].Next) &= 0x70u;
    IoResource[51].Next = 0LL;
    LODWORD(IoResource[53].Next) = -1;
    *((_DWORD *)&IoResource[49].Next + 3) = 0;
    *((_DWORD *)&IoResource[51].Next + 2) = 0;
    *((_QWORD *)&IoResource[52].Next + 1) = v44;
    *((_WORD *)&IoResource[51].Next + 6) = -1;
    IoResource[52].Next = 0LL;
    *((_DWORD *)&IoResource[53].Next + 2) = 0;
    LODWORD(IoResource[54].Next) = 0;
    *((_QWORD *)&IoResource[54].Next + 1) = 0LL;
    IoResource[55] = 0LL;
    IoResource[56].Next = 0LL;
    *((_QWORD *)&IoResource[56].Next + 1) = 0LL;
    IoResource[57].Next = 0LL;
    *((_QWORD *)&IoResource[57].Next + 1) = 0LL;
    LODWORD(IoResource[58].Next) = -1;
    (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v4 + 712))(
      *(_QWORD *)(v4 + 704),
      v11 - 120,
      &v92,
      0LL);
    v18 = 1;
    v90 = 1;
  }
  else
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v35, &LockHandle);
    v83 = *(__int64 **)(v35 + 16);
    if ( *v83 != v35 + 8 )
    {
      goto LABEL_88;
    }
    v87 = FeatureFixKcsanRacyAccessV2 == 0;
    *(_QWORD *)v11 = v35 + 8;
    *(_QWORD *)(v11 + 8) = v83;
    *v83 = v11;
    *(_QWORD *)(v35 + 16) = v11;
    if ( v87 )
    {
      ++*(_DWORD *)(v35 + 24);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 24));
    }
    *(_DWORD *)(v35 + 40) = 1699901262;
    if ( (*(_BYTE *)(v11 + 22) & 0x20) != 0 )
    {
      v84 = *(_QWORD *)(*(_QWORD *)(v11 + 64) + 8LL);
      v85 = 96LL;
      if ( *(_BYTE *)(v84 + 2) != 40 )
      {
        v85 = 48LL;
      }
      v73 = v35 + 264;
      v86 = *(_QWORD *)(v85 + v84);
      v75 = *(__int64 ***)(v73 + 8);
      v76 = (__int64 *)(v86 + 24);
      if ( *v75 == (__int64 *)v73 )
      {
        goto LABEL_220;
      }
LABEL_88:
      __fastfail(3u);
    }
LABEL_146:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v60 = *(_QWORD *)(v4 + 728);
    if ( (*(_BYTE *)(*(_QWORD *)(v60 + 48) + 112LL) & 4) == 0 )
    {
      goto LABEL_25;
    }
    if ( FeatureFixKcsanRacyAccessV2 )
    {
      if ( *(_DWORD *)(v60 + 40) != 1699901262 || !*(_DWORD *)(v60 + 24) )
      {
        goto LABEL_25;
      }
      v87 = *(_DWORD *)(v60 + 192) == 0;
    }
    else
    {
      if ( *(_DWORD *)(v60 + 40) != 1699901262 || !*(_DWORD *)(v60 + 24) )
      {
        goto LABEL_25;
      }
      v87 = *(_DWORD *)(v60 + 192) == 0;
    }
    if ( v87 )
    {
      v88 = *(_QWORD *)(v4 + 728);
      *(_DWORD *)(v60 + 40) = 0;
      RaidAdapterRestartGateway(v88);
    }
LABEL_25:
    v18 = 0;
  }
  if ( a2 )
  {
    v46 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 792));
    v47 = *(_QWORD *)(v4 + 808);
    v48 = v46;
    if ( (v47 & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v4 + 800));
      ExRundownCompleted((PEX_RUNDOWN_REF)(v4 + 800));
      do
      {
        v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v47 | 1, v47);
        v87 = v47 == v49;
        v47 = v49;
      }
      while ( !v87 && (v49 & 1) == 0 );
    }
    v50 = RiNormalizeDeviceQueue(v4 + 720, 0);
    v51 = *(_QWORD *)(v4 + 808);
    v52 = v50;
    v53 = 0;
    while ( (v51 & 3) != 0
         && !*(_DWORD *)(v4 + 748)
         && !*(_DWORD *)(v4 + 736)
         && !*(_DWORD *)(v4 + 752)
         && !*(_BYTE *)(v4 + 757)
         && !*(_BYTE *)(v4 + 759)
         && !*(_BYTE *)(v4 + 756)
         && *(int *)(v4 + 744) <= 0
         && !*(_BYTE *)(v4 + 758) )
    {
      v54 = v51;
      if ( (v51 & 1) != 0 )
      {
        if ( !v53 )
        {
          ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v4 + 800));
          v53 = 1;
        }
        v54 = v51 ^ 1;
      }
      v55 = v54 ^ 2;
      if ( (v51 & 2) == 0 )
      {
        v55 = v54;
      }
      v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v55, v51);
      v87 = v51 == v56;
      v51 = v56;
      if ( v87 )
      {
        if ( *(_BYTE *)(v4 + 757) || *(_BYTE *)(v4 + 759) || *(_BYTE *)(v4 + 756) || *(int *)(v4 + 744) > 0 )
        {
          v67 = *(_QWORD *)(v4 + 808);
          if ( (v67 & 3) == 0 )
          {
            do
            {
              v68 = v67;
              v67 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 808), v67 | 2, v67);
            }
            while ( v68 != v67 && (v67 & 3) == 0 );
          }
        }
        break;
      }
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 792), v48);
    if ( v52 )
    {
      while ( 2 )
      {
        if ( !StorSubmitIoGatewayItem(*(_QWORD *)(v4 + 728), v52, &v92) )
        {
          (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v4 + 712))(
            *(_QWORD *)(v4 + 704),
            v52 - 120,
            &v92,
            0LL);
          goto LABEL_130;
        }
        v69 = *(_QWORD *)(v4 + 728);
        v70 = *(_BYTE *)(*(_QWORD *)(v69 + 48) + 112LL);
        if ( FeatureFixKcsanRacyAccessV2 )
        {
          if ( (v70 & 4) != 0 && *(_DWORD *)(v69 + 40) == 1699901262 && *(_DWORD *)(v69 + 24) && !*(_DWORD *)(v69 + 192) )
          {
LABEL_223:
            *(_DWORD *)(v69 + 40) = 0;
            RaidAdapterRestartGateway(v69);
          }
        }
        else if ( (v70 & 4) != 0
               && *(_DWORD *)(v69 + 40) == 1699901262
               && *(_DWORD *)(v69 + 24)
               && !*(_DWORD *)(v69 + 192) )
        {
          goto LABEL_223;
        }
LABEL_130:
        v52 = RaidNormalizeDeviceQueue(v4 + 720);
        if ( !v52 )
        {
          return v90;
        }
        continue;
      }
    }
  }
  return v18;
}
