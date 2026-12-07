/*
 * XREFs of NtContinue
 * Callers:
 *     DifNtContinueExWrapper
 *     DifNtContinueWrapper
 * Callees:
 *     KiContinueEx
 *     KiCopyCounters
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     sub_14073DD31
 */

NTSTATUS NtContinue(PCONTEXT ContextRecord, BOOLEAN TestAlert)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  NTSTATUS result; // eax
  __int64 v7; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdi
  struct _KTHREAD *v13; // rcx
  struct _KTHREAD *v14; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v18; // cf
  __int64 v21; // [rsp-30h] [rbp-138h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-38h]
  __int64 v23; // [rsp+D8h] [rbp-30h]
  __int64 v24; // [rsp+E0h] [rbp-28h]
  char v25; // [rsp+130h] [rbp+28h]

  v3 = *(_QWORD *)(v2 + 192);
  v4 = *(_QWORD *)(v2 + 200);
  v5 = *(_QWORD *)(v2 + 208);
  *(_QWORD *)(v2 - 80) = 0LL;
  v22 = v3;
  v23 = v4;
  v24 = v5;
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x14073D9B3LL);
  }
  result = KiContinueEx(ContextRecord, (unsigned int *)TestAlert, (__int64)&v21, v2 - 128);
  if ( result > 0 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (*(_BYTE *)(v2 + 240) & 1) == 0 )
    {
      v7 = *(_QWORD *)(v2 + 184);
      CurrentThread->TrapFrame = (_KTRAP_FRAME *)v7;
      LOBYTE(v7) = *(_BYTE *)(v2 - 88);
      CurrentThread->PreviousMode = v7;
    }
    if ( (KiTrapFeatures & 0x20) != 0 )
    {
      JUMPOUT(0x14073DA0CLL);
    }
    v9 = v24;
    v10 = v23;
    _disable();
    __asm { rdsspq  rcx }
    if ( _RCX )
    {
      _RCX = 1LL;
      __asm { incsspq rcx }
    }
    if ( (KiTrapFeatures & 2) != 0 && (*(_BYTE *)(v2 + 240) & 1) != 0 )
    {
      *(_QWORD *)(v2 + 192) = v22;
      *(_QWORD *)(v2 + 208) = v9;
      *(_QWORD *)(v2 + 200) = v10;
      if ( (*(_DWORD *)(v2 + 268) & 0xF00FF) == 0x70001 )
      {
        *(_BYTE *)(v2 + 270) &= 0xF0u;
        *(_BYTE *)(v2 + 270) |= 6u;
      }
      *(_DWORD *)(v2 + 264) &= ~0x20000u;
    }
    else
    {
      if ( (*(_BYTE *)(v2 + 240) & 1) == 0 )
      {
        _mm_setcsr(*(_DWORD *)(v2 - 84));
        if ( (KiTrapFeatures & 0x20) != 0 )
        {
          JUMPOUT(0x14073DE70LL);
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
          v13 = KeGetCurrentThread();
          if ( (v13->ApcState.UserApcPendingAll & 3) == 0 )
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
      while ( (v13->Header.Reserved1 & 0x80u) != 0 && (unsigned int)KiSynchronizeUserIsolationDomainEntry() );
      if ( (KeGetPcr()->Prcb.PrcbPad12a[2] & 2) != 0 )
      {
        KiUpdateStibpPairing(0LL, v7);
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
      if ( *(_WORD *)(v2 + 128) )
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
        sub_14073DD31();
        return sub_14073DC23();
      }
      else
      {
        _mm_setcsr(*(_DWORD *)(v2 - 84));
        if ( (KiTrapFeatures & 0x20) != 0 )
        {
          JUMPOUT(0x14073DD9ALL);
        }
        if ( (KiTrapFeatures & 1) == 0 )
        {
          if ( (KeGetPcr()->Prcb.BpbState.AllFlags & 0x200) != 0 )
          {
            __asm { verw    word ptr [rsp+50h+var_30] }
          }
          __asm
          {
            swapgs
            iretq
          }
        }
        KiKernelExit(*(_QWORD *)(v2 - 72), *(_QWORD *)(v2 - 64), *(_QWORD *)(v2 - 56), *(_QWORD *)(v2 - 48), v25);
      }
    }
  }
  return result;
}
