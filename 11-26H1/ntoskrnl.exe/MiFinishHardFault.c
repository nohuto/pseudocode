/*
 * XREFs of MiFinishHardFault
 * Callers:
 *     MiIssueHardFault
 *     MiPfCompleteInPageSupport
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToInsertList
 *     MiCheckVirtualAddress
 *     MiCreateDecayPfn
 *     MiDecayPfnFullyInitialized
 *     MiFindActualFaultingPte
 *     MiFlowThroughRemoveNode
 *     MiFreeInPageSupportBlock
 *     MiGetPrototypePteDirect
 *     MiHardFaultPageRelease
 *     MiInPageGapPage
 *     MiInsertPagesInList
 *     MiInvalidateCollidedIos
 *     MiIsPrototypePteVadLookup
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiReleaseFaultState
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 *     MiRelockProtoPoolPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MmCheckCachedPageStates
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PsDereferencePartition
 */

__int64 __fastcall MiFinishHardFault(__int64 a1, volatile signed __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r15
  __int64 v7; // r8
  __int64 v8; // rsi
  int v9; // eax
  _DWORD *v10; // rax
  _DWORD *v11; // rdx
  int v12; // ecx
  _QWORD *v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  int v16; // r14d
  __int64 v17; // rcx
  int v18; // r12d
  __int64 CurrentIrql; // rax
  bool v20; // zf
  __int64 v21; // r14
  volatile signed __int64 *v22; // rsi
  unsigned __int8 v23; // r15
  volatile signed __int64 *v24; // rax
  __int64 v25; // r13
  int v26; // r14d
  int v27; // esi
  __int64 v28; // r13
  unsigned __int64 v29; // r12
  unsigned __int64 *ActualFaultingPte; // rax
  unsigned __int64 *v31; // rdx
  unsigned __int64 v32; // r8
  unsigned __int64 *v33; // r15
  int v34; // eax
  unsigned __int64 v35; // r8
  unsigned __int64 *PrototypePteDirect; // rax
  _DWORD *v37; // r15
  _SLIST_ENTRY *DecayPfn; // rcx
  __int64 v39; // r14
  unsigned __int64 v40; // r12
  _QWORD *i; // rsi
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  unsigned __int8 *v45; // rdx
  _QWORD *v46; // rcx
  _KPROCESS *v47; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v49; // r9
  __int64 v50; // rbx
  int v51; // r14d
  unsigned int v52; // esi
  int v53; // esi
  __int64 v54; // rax
  char v55; // bl
  unsigned __int8 v56; // dl
  int v57; // ebx
  ULONG_PTR v58; // r14
  volatile signed __int64 *v59; // rbx
  signed __int64 v60; // rax
  bool v61; // cc
  signed __int64 BugCheckParameter4; // rax
  __int64 v63; // rcx
  int v64; // ebx
  int v66; // edx
  unsigned __int8 v67; // r15
  __int64 *v68; // rsi
  __int64 v69; // rax
  __int64 v70; // rbx
  int v71; // edx
  __int64 v72; // rbx
  unsigned __int8 v73; // cl
  int v74; // eax
  char v75; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v76; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v77; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v78; // [rsp+48h] [rbp-B8h]
  __int64 v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v81; // [rsp+68h] [rbp-98h]
  __int128 v82; // [rsp+70h] [rbp-90h]
  __int64 v83; // [rsp+80h] [rbp-80h]
  __int16 v84; // [rsp+88h] [rbp-78h]
  int v85; // [rsp+8Ah] [rbp-76h]
  __int16 v86; // [rsp+8Eh] [rbp-72h]
  __int64 v87; // [rsp+90h] [rbp-70h]
  PSLIST_ENTRY ListEntry; // [rsp+98h] [rbp-68h]
  _QWORD *v89; // [rsp+A0h] [rbp-60h]
  __int64 v90; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 *v92; // [rsp+B8h] [rbp-48h]
  __int64 v93; // [rsp+C0h] [rbp-40h]
  __int64 *v94; // [rsp+C8h] [rbp-38h]
  unsigned __int64 *v95; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v96; // [rsp+D8h] [rbp-28h]
  __int64 v97; // [rsp+E0h] [rbp-20h]
  _DWORD *v98; // [rsp+E8h] [rbp-18h]
  __int64 v99; // [rsp+F0h] [rbp-10h]
  __int128 v100; // [rsp+F8h] [rbp-8h]
  __int64 v101; // [rsp+108h] [rbp+8h]
  _QWORD v102[3]; // [rsp+110h] [rbp+10h] BYREF
  int v103; // [rsp+12Ch] [rbp+2Ch]
  int v104; // [rsp+130h] [rbp+30h]
  _SLIST_ENTRY *v105; // [rsp+168h] [rbp+68h]
  int v106; // [rsp+180h] [rbp+80h]

  v4 = a3;
  v99 = a3;
  v79 = a1;
  v6 = a1;
  v97 = a4;
  memset_0(v102, 0, 0x78uLL);
  v7 = *(_QWORD *)(v6 + 56);
  v8 = *(_QWORD *)(v4 + 152);
  v94 = (__int64 *)(v6 + 56);
  v95 = *(unsigned __int64 **)(v4 + 240);
  v9 = *(_DWORD *)(v4 + 188);
  v81 = 0LL;
  v82 = 0LL;
  v85 = 0;
  v86 = 0;
  ListEntry = 0LL;
  v84 = 0;
  v93 = v7;
  if ( (v9 & 0x400000) != 0 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *(_DWORD **)(v4 + 208);
  }
  v89 = 0LL;
  v11 = (_DWORD *)(v4 + 272);
  if ( v10 )
  {
    v11 = v10;
  }
  v78 = v11;
  v12 = v11[8] + v11[11];
  v13 = v11 + 12;
  v92 = (__int64 *)(v11 + 12);
  v96 = ((v12 & 0xFFF) + 4095LL + (unsigned __int64)(unsigned int)v11[10]) >> 12;
  v14 = *(unsigned int *)(v4 + 116);
  v98 = &v11[2 * v96 + 10];
  if ( (_DWORD)v14 == -1 )
  {
    *((_QWORD *)&v82 + 1) = -1LL;
  }
  else
  {
    *((_QWORD *)&v82 + 1) = &v11[2 * v14 + 12];
  }
  v15 = *(_QWORD *)(v4 + 232);
  v16 = *(_DWORD *)(v4 + 188);
  v90 = *(_QWORD *)(v4 + 160);
  v17 = 1LL;
  v91 = v15;
  if ( (v16 & 0x200000) == 0 && v7 && (v16 & 0x20) == 0 )
  {
    v18 = 0;
    LODWORD(v81) = 0;
    v75 = 17;
    goto LABEL_12;
  }
  v75 = 17;
  v18 = -1073740748;
  LODWORD(v81) = -1073740748;
  if ( v7 )
  {
LABEL_12:
    CurrentIrql = KeGetCurrentIrql();
    v76 = CurrentIrql;
    if ( (_BYTE)CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
      v7 = v93;
    }
    if ( (v16 & 0x2000000) == 0 )
    {
      if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0 )
      {
        v20 = (*(_WORD *)(v8 + 486))++ == 0xFFFF;
        if ( v20 && *(_QWORD *)(v8 + 152) != v8 + 152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
      else
      {
        KeLeaveCriticalRegionThread(v8);
      }
    }
    if ( (v16 & 0x10000000) != 0 )
    {
      v20 = (*(_WORD *)(v8 + 486))++ == 0xFFFF;
      if ( v20 && *(_QWORD *)(v8 + 152) != v8 + 152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    v21 = *(_QWORD *)(v6 + 56);
    v22 = 0LL;
    if ( a2 )
    {
      v23 = MiLockWorkingSetShared(*(_QWORD *)(v6 + 56));
      v24 = MiLockLowestValidPageTableEx(v21, (__int64)((_QWORD)a2 << 25) >> 16, &v77, 0);
      v22 = v24;
      if ( v24 == a2 )
      {
        if ( v24 )
        {
          v6 = v79;
LABEL_27:
          LOBYTE(v17) = v76;
          *(_QWORD *)(v6 + 72) = v22;
          *(_BYTE *)(v6 + 68) = v17;
          goto LABEL_28;
        }
      }
      else
      {
        MiUnlockPageTableInternal(v21, (unsigned __int64)v24);
        MiUnlockWorkingSetShared(v21, v23);
        v22 = 0LL;
      }
      v6 = v79;
    }
    *(_BYTE *)(v6 + 69) |= 1u;
    MiLockWorkingSetExclusive(v21);
    goto LABEL_27;
  }
  LOBYTE(v17) = 17;
  v76 = v17;
LABEL_28:
  v25 = v90;
  if ( v90 )
  {
    v45 = (unsigned __int8 *)&v75;
    if ( (_BYTE)v17 != 17 )
    {
      v45 = 0LL;
    }
    MiRelockProtoPoolPage(v90, v45);
  }
  if ( *(_DWORD *)(v4 + 180) )
  {
    *(_DWORD *)(v4 + 80) = -1073741670;
    *(_QWORD *)(v4 + 88) = 0LL;
  }
  v26 = *(_DWORD *)(v4 + 80);
  if ( *(_QWORD *)(v4 + 16) != v4 + 16 )
  {
    HIBYTE(v84) = MiInvalidateCollidedIos(v4);
    if ( !HIBYTE(v84) )
    {
      *(_DWORD *)(v4 + 80) = -1073741801;
      *(_QWORD *)(v4 + 88) = 0LL;
    }
  }
  MiFlowThroughRemoveNode(v4);
  v27 = *(_DWORD *)(v4 + 188);
  if ( v25 )
  {
    MiReturnPfnReferenceCountAtDpc(v25);
  }
  if ( (v27 & 0x4000000) != 0 )
  {
    v28 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(*(_QWORD *)(v4 + 256) + 40LL) >> 43) & 0x3FFLL));
  }
  else
  {
    v28 = 0LL;
  }
  v79 = v28;
  if ( v18 >= 0 )
  {
    v29 = v91;
    ActualFaultingPte = (unsigned __int64 *)MiFindActualFaultingPte(v6, v91);
    v31 = ActualFaultingPte;
    if ( ActualFaultingPte )
    {
      v32 = *ActualFaultingPte;
      if ( (unsigned __int64)ActualFaultingPte >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)ActualFaultingPte <= 0xFFFFF6FB7DBED7F8uLL
        && (v32 & 1) != 0
        && ((v32 & 0x20) == 0 || (v32 & 0x42) == 0) )
      {
        v47 = MiPteHasShadow();
        if ( v47 )
        {
          KernelWaitTime = v47[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v49 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v31 >> 3) & 0x1FF));
            if ( (v49 & 0x20) != 0 )
            {
              v32 |= 0x20uLL;
            }
            if ( (v49 & 0x42) != 0 )
            {
              v32 |= 0x42uLL;
            }
          }
        }
      }
      v33 = v95;
      if ( v31 == v95 )
      {
LABEL_45:
        if ( v32 == *(_QWORD *)(v4 + 168) )
        {
          goto LABEL_46;
        }
        goto LABEL_85;
      }
      if ( (v32 & 0x400) != 0 )
      {
        LOBYTE(v34) = MiIsPrototypePteVadLookup(v32);
        if ( v34 )
        {
          LODWORD(v77) = 0;
          PrototypePteDirect = (unsigned __int64 *)MiCheckVirtualAddress(v29, (int *)&v77, 0LL, 0LL);
        }
        else
        {
          PrototypePteDirect = (unsigned __int64 *)MiGetPrototypePteDirect(v35);
        }
        if ( PrototypePteDirect == v33 )
        {
          v32 = *PrototypePteDirect;
          goto LABEL_45;
        }
      }
    }
LABEL_85:
    LODWORD(v81) = -1073740748;
  }
LABEL_46:
  if ( v26 < 0 )
  {
    v37 = v78;
    goto LABEL_51;
  }
  if ( (v27 & 0x20) != 0 || (*(_DWORD *)(v4 + 188) & 0x400000) == 0 && *(_QWORD *)(v4 + 208) )
  {
    v37 = v78;
  }
  else
  {
    v37 = v78;
    if ( v78 == &v78[2 * v96 - 2] || *((_QWORD *)&v82 + 1) <= (unsigned __int64)(v78 + 14) )
    {
      goto LABEL_51;
    }
  }
  if ( (v27 & 0x100000) == 0 || (v27 & 0x3800) == 0 || (v27 & 0x20000) != 0 )
  {
LABEL_51:
    DecayPfn = 0LL;
    ListEntry = 0LL;
    goto LABEL_52;
  }
  DecayPfn = (_SLIST_ENTRY *)MiCreateDecayPfn();
  ListEntry = DecayPfn;
LABEL_52:
  v39 = 0LL;
  v40 = (unsigned __int64)v98;
  v102[2] = 0LL;
  v103 = 0;
  v83 = *v94;
  v87 = v97;
  v102[0] = 0x3FFFFFFFFFLL;
  v102[1] = 0x3FFFFFFFFFLL;
  v104 = 0;
  v80 = v4;
  v106 = 2;
  v105 = DecayPfn;
  v101 = 0LL;
  v100 = 0LL;
  for ( i = 0LL; (unsigned __int64)v13 <= v40; ++v13 )
  {
    v42 = 48LL * *v13 - 0x220000000000LL;
    if ( v42 == qword_140E363B0 || (*(_DWORD *)(v42 + 32) & 0x70000) == 0x70000 && *(_QWORD *)(v42 + 8) == -3LL )
    {
      if ( MiInPageGapPage(v42) )
      {
        ++v39;
        *v46 = i;
        v101 = v39;
        i = v46;
      }
    }
    else if ( v42 == *(_QWORD *)(v4 + 256) )
    {
      v89 = v13;
    }
    else
    {
      v43 = *v13;
      *(_QWORD *)&v82 = v13;
      MiAddPageToInsertList(v102, &v80, v43);
    }
  }
  MiInsertPagesInList(v102);
  if ( v101 )
  {
    while ( 1 )
    {
      v44 = (__int64)i;
      if ( !i )
      {
        break;
      }
      i = (_QWORD *)*i;
      MiReturnPfnReferenceCountAtDpc(v44);
    }
  }
  v50 = *(_QWORD *)(v4 + 256);
  v51 = 0;
  v52 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v50 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v52 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v52);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v50 + 24) < 0 );
  }
  *(_DWORD *)(v50 + 32) &= ~0x200000u;
  *(_QWORD *)&v82 = v89;
  *(_QWORD *)v50 = 0LL;
  MiHardFaultPageRelease(&v80, v50);
  v53 = *(_DWORD *)(v4 + 80);
  v54 = *(_QWORD *)(v4 + 256);
  LODWORD(v78) = v53;
  _InterlockedAnd64((volatile signed __int64 *)(v54 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v55 = v76;
  if ( v90 )
  {
    v56 = v75;
    if ( (_BYTE)v76 != 17 )
    {
      v56 = 17;
    }
    MiUnlockProtoPoolPage(v90, v56);
  }
  if ( (*(_DWORD *)(v4 + 188) & 0x20000) != 0 )
  {
    MmCheckCachedPageStates(v91 + (*(_DWORD *)(v4 + 96) & 0x3FFFF), (unsigned int)v37[10], 2, 0LL);
    if ( v55 == 17 )
    {
      v67 = KeGetCurrentIrql();
      if ( v67 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v66) = 2;
        KiRaiseIrqlProcessIrqlFlags(v67, v66);
      }
    }
    else
    {
      v67 = 17;
    }
    if ( (unsigned __int64)v92 <= v40 )
    {
      v68 = v92;
      do
      {
        while ( *v68 < 0 )
        {
          v69 = *v68 & 0x7FFFFFFFFFFFFFFFLL;
          *v68 = v69;
          v70 = 48 * v69 - 0x220000000000LL;
          LODWORD(v77) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v70 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v77);
            }
            while ( *(__int64 *)(v70 + 24) < 0 );
          }
          MiRemoveLockedPageChargeAndDecRef(v70);
          _InterlockedAnd64((volatile signed __int64 *)(v70 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (++v51 & 0x3F) != 0 || (unsigned __int64)(v68 + 1) > v40 || v67 == 17 )
          {
            break;
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v67);
          }
          __writecr8(v67);
          v73 = KeGetCurrentIrql();
          if ( v73 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( !KiIrqlFlags )
          {
            break;
          }
          LOBYTE(v71) = 2;
          KiRaiseIrqlProcessIrqlFlags(v73, v71);
          ++v68;
        }
        ++v68;
      }
      while ( (unsigned __int64)v68 <= v40 );
      v4 = v99;
      v53 = (int)v78;
      v28 = v79;
    }
    if ( v67 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v67);
      }
      __writecr8(v67);
    }
  }
  if ( ListEntry )
  {
    MiDecayPfnFullyInitialized(ListEntry, (_BYTE)v76 != 17);
  }
  v57 = *(_DWORD *)(v4 + 188);
  if ( v93 && (v57 & 0x2000000) != 0 )
  {
    MiReleaseFaultState((__int64)v94, 0x11u, 0LL);
    LOBYTE(v76) = 17;
  }
  if ( (v57 & 0x400000) == 0 )
  {
    if ( (*(_DWORD *)(v4 + 188) & 0x400000) != 0 )
    {
      v58 = *(_QWORD *)(*(_QWORD *)(v4 + 192) + 24LL);
    }
    else
    {
      v58 = *(_QWORD *)(v4 + 200);
    }
    v59 = (volatile signed __int64 *)(v58 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v58 - 48, 0xFFFFFFFFLL, 1666411853LL);
    }
    v60 = _InterlockedExchangeAdd64(v59, 0xFFFFFFFFFFFFFFFFuLL);
    v61 = v60 <= 1;
    BugCheckParameter4 = v60 - 1;
    if ( v61 )
    {
      if ( *(_QWORD *)(v58 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v58 - 24) ^ BYTE1(v59))],
          v58,
          3uLL,
          *(_QWORD *)(v58 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v58, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(v58 - 48);
    }
  }
  if ( *(int *)(v4 + 176) > 1 )
  {
    KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
  }
  v63 = *(_QWORD *)(v4 + 104);
  if ( v63 )
  {
    v72 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v63 + 40) >> 43) & 0x3FFLL));
    if ( (_BYTE)v76 == 17 )
    {
      MiReleaseFreshPage(v63);
    }
    else
    {
      MiReleaseFreshPageAtDpc(v63);
    }
    MiReleaseNonPagedResources(v72, 1uLL);
  }
  if ( v53 < 0 )
  {
    v74 = *(_DWORD *)(v4 + 112);
    if ( (v74 & 1) != 0 && (v53 == -1073741801 || v53 == -1073741670 || v53 == -1073741663) && (v74 & 2) == 0 )
    {
      v53 = -1073740748;
    }
  }
  else
  {
    v53 = v81;
    if ( !(_BYTE)v84 )
    {
      v53 = -1073740748;
    }
  }
  if ( v28 )
  {
    v64 = *(_DWORD *)(v4 + 188);
    PsDereferencePartition(*(_QWORD *)(v28 + 256), 1883860301LL);
    *(_DWORD *)(v4 + 188) = v64 & 0xFBFFFFFF;
  }
  MiFreeInPageSupportBlock((PSLIST_ENTRY)v4);
  return (unsigned int)v53;
}
