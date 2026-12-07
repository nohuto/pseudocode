/*
 * XREFs of KiInvalidOpcodeFaultDispatchTrap
 * Callers:
 *     sub_14074D387
 * Callees:
 *     KiCopyCounters
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     sub_14074D711
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiInvalidOpcodeFaultDispatchTrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v8; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v12; // cf

  *(_BYTE *)(v5 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v5 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v5 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  if ( (*(_DWORD *)(v5 + 248) & 0x200) != 0 )
  {
    _enable();
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))KiExceptionDispatch)(268435458LL, 0LL, *(_QWORD *)(v5 + 232));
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
        JUMPOUT(0x14074D850LL);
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
      KiUpdateStibpPairing(0LL, v6);
    }
    if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
    {
      ((void (*)(void))KiRestoreSetContextState)();
    }
    v8 = KeGetCurrentThread();
    if ( (v8->Header.Size & 1) != 0 )
    {
      KiCopyCounters((__int64)v8);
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
    v12 = _bittestandreset16(MK_FP(__GS__, 2328LL), 2u);
    if ( v12 )
    {
      __writemsr(0x49u, 1uLL);
    }
    v12 = _bittestandreset16(MK_FP(__GS__, 2328LL), 5u);
    if ( v12 )
    {
      sub_14074D711();
      sub_14074D603();
    }
    else
    {
      _mm_setcsr(*(_DWORD *)(v5 - 84));
      if ( (KiTrapFeatures & 0x20) != 0 )
      {
        JUMPOUT(0x14074D77ALL);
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
