/*
 * XREFs of KiBoundFaultDispatchTrap
 * Callers:
 *     sub_14074CB07
 * Callees:
 *     KiCopyCounters
 *     KiHandleBound
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     sub_14074CEDB
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiBoundFaultDispatchTrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  int v6; // eax
  __int64 v7; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v9; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v13; // cf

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
  if ( (*(_BYTE *)(v5 + 240) & 1) != 0 )
  {
    v6 = KiHandleBound();
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        goto LABEL_15;
      }
      if ( v6 != 2 )
      {
        ((void (__fastcall *)(__int64, __int64))KiSystemCall64End)(127LL, 5LL);
      }
      ((void (__fastcall *)(__int64, __int64, _QWORD, __int64))KiFastFailDispatch)(
        3221226505LL,
        1LL,
        *(_QWORD *)(v5 + 232),
        28LL);
    }
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))KiExceptionDispatch)(3221225612LL, 0LL, *(_QWORD *)(v5 + 232));
LABEL_15:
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
        JUMPOUT(0x14074D01ALL);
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
      KiUpdateStibpPairing(0LL, v7);
    }
    if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
    {
      ((void (*)(void))KiRestoreSetContextState)();
    }
    v9 = KeGetCurrentThread();
    if ( (v9->Header.Size & 1) != 0 )
    {
      KiCopyCounters((__int64)v9);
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
    v13 = _bittestandreset16(MK_FP(__GS__, 2328LL), 2u);
    if ( v13 )
    {
      __writemsr(0x49u, 1uLL);
    }
    v13 = _bittestandreset16(MK_FP(__GS__, 2328LL), 5u);
    if ( v13 )
    {
      sub_14074CEDB();
      sub_14074CDCD();
    }
    else
    {
      _mm_setcsr(*(_DWORD *)(v5 - 84));
      if ( (KiTrapFeatures & 0x20) != 0 )
      {
        JUMPOUT(0x14074CF44LL);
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
