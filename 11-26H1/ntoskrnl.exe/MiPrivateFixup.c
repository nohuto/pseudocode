/*
 * XREFs of MiPrivateFixup
 * Callers:
 *     MiProtoFaultApplyPrivateFixups
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAddLockedPageCharge
 *     MiAllocateDriverPage
 *     MiCanPfnOriginalPteBeLost
 *     MiCopyPage
 *     MiDeleteControlArea
 *     MiFlushSingleTbEntry
 *     MiFreeInPageSupportBlock
 *     MiGetEffectivePagePriorityThread
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetSessionIdForVa
 *     MiGetSubsectionFromPte
 *     MiInitializeReadInProgressPfn
 *     MiIsFaultPteIntact
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiObtainFaultCharges
 *     MiReleaseFaultState
 *     MiReleaseFreshPageAtDpc
 *     MiReleasePtes
 *     MiRelocateImagePfn
 *     MiRelockFaultState
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReservePtes
 *     MiReturnFaultCharges
 *     MiSetSubsectionModified
 */

__int64 __fastcall MiPrivateFixup(__int64 a1, _SLIST_ENTRY *a2, __int64 a3, __int64 a4, unsigned __int64 a5, char a6)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  int v10; // ebx
  __int64 Process; // rax
  char v12; // bl
  __int64 v13; // rdi
  ULONG_PTR *v14; // r15
  ULONG_PTR v15; // r14
  unsigned int v16; // eax
  __int64 DriverPage; // r14
  PSLIST_ENTRY v18; // r15
  unsigned int v19; // edi
  struct _KTHREAD *v20; // rax
  ULONG_PTR v21; // r10
  unsigned __int64 v22; // r10
  int v23; // edx
  __int64 v24; // rbx
  unsigned __int8 CurrentIrql; // cl
  bool v26; // zf
  int v27; // esi
  __int64 v28; // r8
  unsigned __int64 v29; // r9
  unsigned int v30; // ebx
  int v32; // ebx
  int v33; // r10d
  _DWORD *SubsectionFromPte; // rax
  __int64 v35; // rax
  int IsFaultPteIntact; // eax
  __int64 v37; // rdi
  char EffectivePagePriorityThread; // al
  unsigned __int64 *v39; // r14
  unsigned __int64 v40; // rcx
  unsigned __int64 *v41; // r9
  char v42; // al
  __int64 v43; // rdx
  _SLIST_ENTRY *Next; // r14
  unsigned __int64 v45; // rbx
  struct _KLOCK_ENTRIES *v46; // r9
  int ProtectionPfnCompatible; // eax
  __int64 v48; // rax
  char v49; // di
  AutoBoost *v50; // rax
  void *v51; // rdx
  AutoBoost *v52; // rbx
  int v53; // [rsp+30h] [rbp-61h]
  int v54; // [rsp+48h] [rbp-49h]
  __int64 Page; // [rsp+50h] [rbp-41h] BYREF
  __int64 v56; // [rsp+58h] [rbp-39h]
  unsigned __int64 v57; // [rsp+60h] [rbp-31h]
  unsigned __int64 *v58; // [rsp+68h] [rbp-29h]
  ULONG_PTR *v59; // [rsp+70h] [rbp-21h] BYREF
  __int64 v60; // [rsp+78h] [rbp-19h]
  unsigned __int64 v61; // [rsp+80h] [rbp-11h] BYREF
  ULONG_PTR v62; // [rsp+88h] [rbp-9h]
  unsigned __int64 v63; // [rsp+E8h] [rbp+57h] BYREF
  _SLIST_ENTRY *v64; // [rsp+F0h] [rbp+5Fh]
  __int64 v65; // [rsp+F8h] [rbp+67h]
  __int64 v66; // [rsp+100h] [rbp+6Fh]

  v66 = a4;
  v65 = a3;
  v64 = a2;
  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)(a1 + 56);
  LOBYTE(v63) = 0;
  v9 = *(_QWORD *)a1;
  v10 = *(_DWORD *)(v8 + 184);
  Process = (__int64)CurrentThread->ApcState.Process;
  v57 = *(_QWORD *)a1;
  v60 = Process;
  v12 = v10 & 0xF;
  if ( !v12 )
  {
    v20 = *(struct _KTHREAD **)(Process + 624);
    if ( v20 )
    {
      if ( v20 != CurrentThread )
      {
        *(_DWORD *)(a1 + 80) |= 2u;
      }
      return 297LL;
    }
  }
  v13 = *(_QWORD *)(a4 + 16) >> 5;
  v54 = 0;
  v14 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v8 + 174));
  v59 = v14;
  if ( v9 >= 0xFFFF800000000000uLL )
  {
    if ( (MiFlags & 0x20000) == 0 || (MiFlags & 0x8000) == 0 || (v13 & 2) == 0 )
    {
      goto LABEL_4;
    }
  }
  else if ( (KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 1) == 0 )
  {
LABEL_4:
    v54 = 1;
  }
  v58 = (unsigned __int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v61 = *v58;
  v15 = (a4 + 0x220000000000LL) / 48;
  v62 = v15;
  MiObtainFaultCharges(v14, 1uLL, 2, a4);
  if ( v54 || v57 < 0xFFFF800000000000uLL )
  {
    v16 = MI_PAGE_TO_FULL_COLOR(v15);
    Page = MiGetPage((__int64)v14, v16, 1u);
    DriverPage = Page;
    if ( Page == -1 )
    {
      v19 = -1073741670;
LABEL_90:
      MiReturnFaultCharges((__int64)v14, 1uLL, 2LL);
      return v19;
    }
  }
  else
  {
    v49 = v13 & 0x1F;
    v56 = MiReleaseFaultState(a1 + 56, 1u, &v63);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v63);
    }
    __writecr8((unsigned __int8)v63);
    DriverPage = MiAllocateDriverPage((__int64)v14, v49, 0);
    Page = DriverPage;
    MiRelockFaultState(a1 + 56, v56);
    IsFaultPteIntact = MiIsFaultPteIntact(a1, *(_QWORD *)a1, v58, &v61);
    v19 = IsFaultPteIntact == 0 ? 0xC0000434 : 0;
    if ( !IsFaultPteIntact )
    {
      goto LABEL_9;
    }
  }
  v18 = MiGetInPageSupportBlock(2, 0LL);
  if ( !v18 )
  {
    v14 = v59;
    v19 = -1073741670;
LABEL_9:
    if ( DriverPage != -1 )
    {
      MiReleaseFreshPageAtDpc(48 * DriverPage - 0x220000000000LL);
    }
    goto LABEL_90;
  }
  v37 = 48 * DriverPage - 0x220000000000LL;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  v39 = v58;
  v40 = v57;
  LODWORD(v56) = EffectivePagePriorityThread & 7 | 0x48;
  v41 = v58;
  v18[16].Next = (_SLIST_ENTRY *)v37;
  *((_DWORD *)&v18[11].Next + 3) |= 0x80u;
  v42 = v56;
  LODWORD(v18[5].Next) = v43;
  *((_QWORD *)&v18[5].Next + 1) = v43;
  MiInitializeReadInProgressPfn(v40, &Page, 1, v41, (__int64)v18, v42);
  if ( !v12 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v60 + 648));
  }
  v59 = (ULONG_PTR *)*v39;
  Next = v64->Next;
  v18[12].Next = v64;
  _InterlockedIncrement64((volatile signed __int64 *)&Next[7]);
  v24 = a1 + 56;
  v60 = MiReleaseFaultState(a1 + 56, 1u, &v63);
  --CurrentThread->SpecialApcDisable;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v63);
  }
  __writecr8((unsigned __int8)v63);
  MiCopyPage(Page, v62, v54 != 0 ? 73 : 17);
  if ( v54 )
  {
    v45 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    if ( !v45 )
    {
      --CurrentThread->SpecialApcDisable;
      v50 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140E2D510.SchedulingGroup, 0LL, 0LL, v46);
      v52 = v50;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&stru_140E2D510.SchedulingGroup, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&stru_140E2D510.SchedulingGroup,
          v50,
          (struct _KTHREAD *)&stru_140E2D510.SchedulingGroup);
      }
      if ( v52 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v52, v51);
        }
        else
        {
          *((_BYTE *)v52 + 10) = 1;
        }
      }
      v45 = *(_QWORD *)&stru_140E2D510.WaitRegister.Flags;
    }
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v37);
    *(_QWORD *)v45 = MiMakeValidPte(v45, Page, ProtectionPfnCompatible | 0xA0000000);
    v22 = (__int64)(v45 << 25) >> 16;
    v48 = *(_QWORD *)(v66 + 8);
    v63 = v22;
    if ( v48 <= 0 || (*(_QWORD *)(v66 + 40) & 0x10000000000LL) != 0 )
    {
      MiGetSessionIdForVa(v57);
      MiRelocateImagePfn((__int64 *)Next, v21, v65, Page, a5, v53, a6 | 0x24);
      v22 = v63;
    }
    if ( v45 == *(_QWORD *)&stru_140E2D510.WaitRegister.Flags )
    {
      *(_QWORD *)v45 = 0LL;
      MiFlushSingleTbEntry(v22, 2, 1);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140E2D510.SchedulingGroup, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&stru_140E2D510.SchedulingGroup);
      }
      KeAbPostRelease((ULONG_PTR)&stru_140E2D510.SchedulingGroup);
      v26 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v26
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      MiReleasePtes((__int64)&qword_140E369E8, v45, 1u);
    }
    v24 = a1 + 56;
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)&Next[7], 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    MiDeleteControlArea(Next);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v23) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v23);
  }
  v26 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v26 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  MiRelockFaultState(v24, v60);
  v27 = MiIsFaultPteIntact(a1, *(_QWORD *)a1, v58, &v59);
  LODWORD(v63) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v63);
    }
    while ( *(__int64 *)(v37 + 24) < 0 );
  }
  *(_DWORD *)(v37 + 32) &= ~0x200000u;
  *(_QWORD *)v37 = 0LL;
  if ( (*(_QWORD *)(v37 + 24) & 0x4000000000000000LL) == 0 )
  {
    v32 = *(_DWORD *)(v37 + 32);
    v28 = 1024LL;
    if ( *(__int64 *)(v37 + 40) < 0 && (*(_QWORD *)(v37 + 16) & 0x400000000000400LL) == 0x400 )
    {
      SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v37 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x8840uLL, v37, 0LL, 1uLL);
      }
    }
    if ( *(__int64 *)(v37 + 40) < 0
      && (*(_DWORD *)(v37 + 16) & (unsigned int)v28) != 0
      && (*(_QWORD *)(v37 + 24) & 0x4000000000000000LL) == 0 )
    {
      v35 = MiGetSubsectionFromPte(*(_QWORD *)(v37 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)v35 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v35 + 152) & 1) == 0 )
      {
        MiSetSubsectionModified((__int64 *)v35, 0);
      }
    }
    v33 = 0x100000;
    if ( (v32 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(v37)
      && (v32 & v33) == 0
      && (*(_DWORD *)(v37 + 16) & 8LL) != 0 )
    {
      *(_QWORD *)(v37 + 16) &= ~8uLL;
    }
    *(_DWORD *)(v37 + 32) = v33 | v32;
  }
  if ( v27 )
  {
    v30 = 0;
    MiAddLockedPageCharge(v37, 3, v28, v29);
    *(_QWORD *)(v37 + 24) = (*(_QWORD *)(v37 + 24) + 1LL) ^ ((*(_QWORD *)(v37 + 24) + 1LL) ^ *(_QWORD *)(v37 + 24)) & 0xC000000000000000uLL;
    *(_DWORD *)(v37 + 32) = *(_DWORD *)(v37 + 32) & 0xFFF8FFFF | 0x60000;
    if ( !v54 && v57 >= 0xFFFF800000000000uLL )
    {
      *(_BYTE *)(v37 + 35) |= 8u;
    }
  }
  else
  {
    v30 = -1073740748;
  }
  MiRemoveLockedPageChargeAndDecRef(v37);
  _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *((_DWORD *)&v18[11].Next + 3) &= ~0x80u;
  if ( SLODWORD(v18[11].Next) > 1 )
  {
    KeSetEvent((PRKEVENT)(&v18[3].Next + 1), 0, 0);
  }
  MiFreeInPageSupportBlock(v18);
  return v30;
}
