/*
 * XREFs of NtCallEnclave
 * Callers:
 *     DifNtCallEnclaveWrapper
 * Callees:
 *     KiCopyCounters
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     PsCallEnclave
 *     sub_14074895B
 */

// positive sp value has been detected, the output may be wrong!
NTSTATUS NtCallEnclave(PENCLAVE_ROUTINE Routine, PVOID Reserved, ULONG Flags, PVOID *RoutineParamReturn)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v12; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v16; // cf
  char v21; // [rsp+50h] [rbp+28h]

  *(_DWORD *)(v4 - 72) = 0;
  *(_DWORD *)(v4 - 64) = 0;
  *(_DWORD *)(v4 - 56) = 0;
  *(_DWORD *)(v4 - 48) = 0;
  *(_DWORD *)(v4 - 40) = 0;
  *(_DWORD *)(v4 - 32) = 0;
  *(_OWORD *)(v4 - 16) = 0LL;
  *(_OWORD *)v4 = 0LL;
  *(_OWORD *)(v4 + 16) = 0LL;
  *(_OWORD *)(v4 + 32) = 0LL;
  *(_OWORD *)(v4 + 48) = 0LL;
  *(_OWORD *)(v4 + 64) = 0LL;
  v5 = PsCallEnclave((unsigned __int64)Routine, (__int64)Reserved, Flags, RoutineParamReturn);
  *(_QWORD *)(v4 - 80) = v5;
  v7 = *(_QWORD *)(v4 + 200);
  v8 = *(_QWORD *)(v4 + 208);
  _disable();
  __asm { rdsspq  rcx }
  if ( _RCX )
  {
    _RCX = 1LL;
    __asm { incsspq rcx }
  }
  if ( (KiTrapFeatures & 2) != 0 && (*(_BYTE *)(v4 + 240) & 1) != 0 )
  {
    *(_QWORD *)(v4 + 192) = *(_QWORD *)(v4 + 192);
    *(_QWORD *)(v4 + 208) = v8;
    *(_QWORD *)(v4 + 200) = v7;
    if ( (*(_DWORD *)(v4 + 268) & 0xF00FF) == 0x70001 )
    {
      *(_BYTE *)(v4 + 270) &= 0xF0u;
      *(_BYTE *)(v4 + 270) |= 6u;
    }
    *(_DWORD *)(v4 + 264) &= ~0x20000u;
  }
  else
  {
    if ( (*(_BYTE *)(v4 + 240) & 1) == 0 )
    {
      _mm_setcsr(*(_DWORD *)(v4 - 84));
      if ( (KiTrapFeatures & 0x20) != 0 )
      {
        JUMPOUT(0x140748A9ALL);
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
    v12 = KeGetCurrentThread();
    if ( (v12->Header.Size & 1) != 0 )
    {
      KiCopyCounters((__int64)v12);
    }
    if ( *(_WORD *)(v4 + 128) )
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
      sub_14074895B();
      LODWORD(v5) = sub_14074884D();
    }
    else
    {
      _mm_setcsr(*(_DWORD *)(v4 - 84));
      if ( (KiTrapFeatures & 0x20) != 0 )
      {
        JUMPOUT(0x1407489C4LL);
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
      KiKernelExit(*(_QWORD *)(v4 - 72), *(_QWORD *)(v4 - 64), *(_QWORD *)(v4 - 56), *(_QWORD *)(v4 - 48), v21);
    }
  }
  return v5;
}
