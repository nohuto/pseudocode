/*
 * XREFs of KiVirtualizationExceptionDispatchTrap
 * Callers:
 *     sub_140751F47
 * Callees:
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiEpfHandleNotification
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     KzLowerIrql
 *     KzRaiseIrql
 *     sub_140752322
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiVirtualizationExceptionDispatchTrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  _DWORD *VirtualApicAssist; // r9
  int CurrentIrql; // eax
  _QWORD *v8; // r9
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v12; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v16; // cf

  *(_BYTE *)(v5 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v5 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v5 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  VirtualApicAssist = KeGetPcr()->Prcb.VirtualApicAssist;
  if ( VirtualApicAssist
    && VirtualApicAssist[17] == 1
    && (*(_DWORD *)(v5 + 248) & 0x200) != 0
    && (CurrentIrql = KeGetCurrentIrql(), *(_DWORD *)(v5 - 96) = CurrentIrql, (char)CurrentIrql < 2) )
  {
    KzRaiseIrql(2u);
    _enable();
    v8 = KeGetPcr()->Prcb.VirtualApicAssist;
    v9 = v8[9];
    *((_DWORD *)v8 + 17) = 0;
    KiEpfHandleNotification(v9);
    _disable();
    KiCheckForSListAddress(v5 - 128);
    KzLowerIrql(*(_DWORD *)(v5 - 96));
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
          JUMPOUT(0x140752461LL);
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
        KiUpdateStibpPairing(0LL, v10);
      }
      if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
      {
        ((void (*)(void))KiRestoreSetContextState)();
      }
      v12 = KeGetCurrentThread();
      if ( (v12->Header.Size & 1) != 0 )
      {
        KiCopyCounters((__int64)v12);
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
      v16 = _bittestandreset16(MK_FP(__GS__, 2328LL), 2u);
      if ( v16 )
      {
        __writemsr(0x49u, 1uLL);
      }
      v16 = _bittestandreset16(MK_FP(__GS__, 2328LL), 5u);
      if ( v16 )
      {
        sub_140752322();
        sub_140752214();
      }
      else
      {
        _mm_setcsr(*(_DWORD *)(v5 - 84));
        if ( (KiTrapFeatures & 0x20) != 0 )
        {
          JUMPOUT(0x14075238BLL);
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
  else
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, void *))KiSystemCall64End)(
      127LL,
      32LL,
      *(unsigned __int8 *)(v5 - 96),
      KeGetPcr()->Prcb.VirtualApicAssist);
  }
}
