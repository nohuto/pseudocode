/*
 * XREFs of KiApcInterruptDispatchTrap
 * Callers:
 *     sub_1407438FE
 * Callees:
 *     HalPerformEndOfInterrupt
 *     KiCopyCounters
 *     KiDeliverApc
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzSetIrqlUnsafe
 *     sub_140743D12
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiApcInterruptDispatchTrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  __int64 v6; // rsi
  signed __int32 *v8; // kr00_8
  unsigned __int64 v9; // rax
  unsigned __int8 CurrentIrql; // al
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v14; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v18; // cf

  if ( (KiTrapFeatures & 2) != 0 )
  {
    *(_QWORD *)(v5 + 208) = v6;
  }
  *(_BYTE *)(v5 - 85) = 0;
  __incgsdword(0x8840u);
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v5 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v5 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  if ( (KiTrapFeatures & 0x10) != 0 )
  {
    v8 = MK_FP(__GS__, 552LL);
    *v8 &= ~2u;
    if ( !KeGetPcr()->Prcb.SelfIpiRequestSummary )
    {
      v9 = __readmsr(0xC0010015);
      if ( (v9 & 0x100000000LL) != 0 )
      {
        __writemsr(0xC0010015, __PAIR64__(HIDWORD(v9) & 0xFFFFFFFE, v9));
      }
    }
  }
  if ( KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(1u);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
  }
  *(_BYTE *)(v5 - 87) = CurrentIrql;
  HalPerformEndOfInterrupt(0LL);
  _enable();
  if ( !KeGetPcr()->Prcb.IdleHalt )
  {
    KiDeliverApc(0, 0LL, v5 - 128);
  }
  _disable();
  v12 = *(unsigned __int8 *)(v5 - 87);
  if ( KiIrqlFlags )
  {
    KzSetIrqlUnsafe(v12);
  }
  else
  {
    __writecr8(v12);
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
        JUMPOUT(0x140743E51LL);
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
      KiUpdateStibpPairing(0LL, v11);
    }
    if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
    {
      ((void (*)(void))KiRestoreSetContextState)();
    }
    v14 = KeGetCurrentThread();
    if ( (v14->Header.Size & 1) != 0 )
    {
      KiCopyCounters((__int64)v14);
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
    v18 = _bittestandreset16(MK_FP(__GS__, 2328LL), 2u);
    if ( v18 )
    {
      __writemsr(0x49u, 1uLL);
    }
    v18 = _bittestandreset16(MK_FP(__GS__, 2328LL), 5u);
    if ( v18 )
    {
      sub_140743D12();
      sub_140743C04();
    }
    else
    {
      _mm_setcsr(*(_DWORD *)(v5 - 84));
      if ( (KiTrapFeatures & 0x20) != 0 )
      {
        JUMPOUT(0x140743D7BLL);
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
