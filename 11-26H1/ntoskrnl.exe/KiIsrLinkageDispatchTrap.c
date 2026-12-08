/*
 * XREFs of KiIsrLinkageDispatchTrap
 * Callers:
 *     sub_140742F6A
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalPerformEndOfInterrupt
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiDpcInterruptBypass
 *     KiEndInterruptCycleAccumulation
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiStartInterruptCycleAccumulation
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 *     PerfInfoLogUnexpectedInterrupt
 *     sub_1407433E6
 */

// local variable allocation has failed, the output may be wrong!
// positive sp value has been detected, the output may be wrong!
void __fastcall KiIsrLinkageDispatchTrap(__int64 a1, char a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rax
  void *v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int8 CurrentIrql; // al
  unsigned __int64 v11; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v13; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v17; // cf

  if ( (KiTrapFeatures & 2) != 0 )
  {
    *(_QWORD *)(v5 + 208) = v6;
    *(_BYTE *)(v5 + 224) = a2;
  }
  *(_BYTE *)(v5 - 85) = 0;
  if ( KeGetPcr()->Prcb.DeepSleep )
  {
    KeWakeProcessor();
  }
  if ( (unsigned __int64)ExpInterlockedPopEntrySListResume < *(_QWORD *)(v5 + 232)
    && (unsigned __int64)&ExpInterlockedPopEntrySListEnd >= *(_QWORD *)(v5 + 232) )
  {
    KiCheckForSListAddress(v5 - 128);
  }
  v7 = *(unsigned __int8 *)(v5 + 224);
  v8 = KeGetCurrentPrcb()->InterruptObject[v7];
  __incgsdword(0x8840u);
  if ( (KiTrapFeatures & 8) != 0 )
  {
    __asm { clac }
  }
  if ( v8 )
  {
    guard_dispatch_icall_no_overrides(a1, a2, a3, a4);
  }
  else
  {
    v9 = (unsigned int)v7 >> 4;
    if ( KiIrqlFlags )
    {
      CurrentIrql = KzSetIrqlUnsafe(v9);
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(v9);
    }
    *(_BYTE *)(v5 - 87) = CurrentIrql;
    KiStartInterruptCycleAccumulation(KeGetCurrentPrcb(), 0);
    _enable();
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x4000) != 0 )
    {
      PerfInfoLogUnexpectedInterrupt(*(unsigned __int8 *)(v5 + 224));
    }
    if ( KiBugCheckUnexpectedInterrupts )
    {
      *(_QWORD *)(v5 - 96) = 0LL;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))KiSystemCall64End)(
        18LL,
        1LL,
        *(unsigned __int8 *)(v5 + 224),
        0LL);
    }
    _disable();
    HalPerformEndOfInterrupt(0LL);
    if ( KiEndInterruptCycleAccumulation(KeGetCurrentPrcb(), *(_BYTE *)(v5 - 87)) )
    {
      KiDpcInterruptBypass();
    }
    v11 = *(unsigned __int8 *)(v5 - 87);
    if ( KiIrqlFlags )
    {
      KzSetIrqlUnsafe(v11);
    }
    else
    {
      __writecr8(v11);
    }
    _disable();
    if ( (KiTrapFeatures & 2) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 268) & 0xF00FF) == 0x70001 )
      {
        *(_BYTE *)(v5 + 270) &= 0xF0u;
        *(_BYTE *)(v5 + 270) |= 6u;
      }
      *(_DWORD *)(v5 + 264) &= ~0x20000u;
    }
    else
    {
      if ( (*(_BYTE *)(v5 + 240) & 1) == 0 )
      {
        _mm_setcsr(*(_DWORD *)(v5 - 84));
        if ( (KiTrapFeatures & 0x20) != 0 )
        {
          JUMPOUT(0x140743525LL);
        }
        __asm { iretq }
      }
      if ( (KiTrapFeatures & 8) != 0 )
      {
        __asm { stac }
      }
      do
      {
        while ( 1 )
        {
          CurrentThread = KeGetCurrentThread();
          if ( (CurrentThread->ApcState.UserApcPendingAll & 3) == 0 )
          {
            break;
          }
          __writecr8(1uLL);
          _enable();
          ((void (*)(void))KiInitiateUserApc)();
          _disable();
          __writecr8(0LL);
        }
      }
      while ( (CurrentThread->Header.Reserved1 & 0x80u) != 0 && (unsigned int)KiSynchronizeUserIsolationDomainEntry() );
      if ( (KeGetPcr()->Prcb.PrcbPad12a[2] & 2) != 0 )
      {
        KiUpdateStibpPairing(0LL);
      }
      if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
      {
        ((void (*)(void))KiRestoreSetContextState)();
      }
      v13 = KeGetCurrentThread();
      if ( (v13->Header.Size & 1) != 0 )
      {
        KiCopyCounters(v13);
      }
      if ( *(_WORD *)(v5 + 128) )
      {
        KiRestoreDebugRegisterState();
      }
      if ( _bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x16u) )
      {
        __asm { rdsspq  rcx }
        if ( _RCX == KeGetPcr()->Prcb.KernelShadowStackInitial + 8 )
        {
          _RCX = KeGetPcr()->Prcb.TransitionShadowStack;
          __asm
          {
            rstorssp qword ptr [rcx]
            saveprevssp
          }
        }
      }
      __writegsbyte(0x91Eu, 0);
      BpbUserSpecCtrl = KeGetPcr()->Prcb.BpbUserSpecCtrl;
      if ( KeGetPcr()->Prcb.BpbCurrentSpecCtrl != BpbUserSpecCtrl )
      {
        __writegsword(0x926u, BpbUserSpecCtrl);
        __writemsr(0x48u, BpbUserSpecCtrl);
      }
      v17 = _bittestandreset16(MK_FP(__GS__, 2328LL), 2u);
      if ( v17 )
      {
        __writemsr(0x49u, 1uLL);
      }
      v17 = _bittestandreset16(MK_FP(__GS__, 2328LL), 5u);
      if ( v17 )
      {
        sub_1407433E6();
        sub_1407432D8();
      }
      else
      {
        _mm_setcsr(*(_DWORD *)(v5 - 84));
        if ( (KiTrapFeatures & 0x20) != 0 )
        {
          JUMPOUT(0x14074344FLL);
        }
        if ( (KiTrapFeatures & 1) == 0 )
        {
          if ( (KeGetPcr()->Prcb.BpbState.AllFlags & 0x200) != 0 )
          {
            __asm { verw    [rsp-0E8h+arg_100] }
          }
          __asm
          {
            swapgs
            iretq
          }
        }
        KiKernelExit(*(_QWORD *)(v5 - 72), *(_QWORD *)(v5 - 64), *(_QWORD *)(v5 - 56), *(_QWORD *)(v5 - 48), a5);
      }
    }
  }
}
