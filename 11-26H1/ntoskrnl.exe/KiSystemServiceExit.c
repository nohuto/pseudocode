/*
 * XREFs of KiSystemServiceExit
 * Callers:
 *     KiSystemServiceDispatch
 *     KiSystemServiceRepeat
 * Callees:
 *     KiCopyCounters
 *     KiKernelSysretExit
 *     KiRestoreDebugRegisterState
 *     KiSetupForInstrumentationReturn
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     sub_140754BBC
 */

void __fastcall KiSystemServiceExit()
{
  __int64 v0; // rax
  __int64 v1; // rbp
  struct _KTHREAD *CurrentThread; // r11
  struct _KTHREAD *v3; // rcx
  _QWORD *v4; // rcx
  struct _KTHREAD *v5; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v9; // cf
  __int64 v13; // rcx
  __int64 CombinedApcDisable; // r9
  __int64 CurrentIrql; // r8

  CurrentThread = KeGetCurrentThread();
  if ( (*(_BYTE *)(v1 + 240) & 1) != 0 )
  {
    if ( CurrentThread->WaitBlock[3].SpareLong | (unsigned __int8)(CurrentThread->ApcStateIndex | KeGetCurrentIrql()) )
    {
      v13 = 74LL;
      CombinedApcDisable = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( !(_DWORD)CurrentIrql )
      {
        v13 = 1LL;
        CurrentIrql = CurrentThread->ApcStateIndex;
        CombinedApcDisable = CurrentThread->CombinedApcDisable;
      }
      ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))KiSystemCall64End)(
        v13,
        *(_QWORD *)(v1 + 232),
        CurrentIrql,
        CombinedApcDisable);
      JUMPOUT(0x140755153LL);
    }
    if ( CurrentThread->PreviousMode != 1 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))KiSystemCall64End)(
        505LL,
        *(_QWORD *)(v1 + 232),
        (unsigned __int8)CurrentThread->PreviousMode,
        0LL);
      JUMPOUT(0x140755173LL);
    }
    _disable();
    if ( (KiTrapFeatures & 2) != 0 )
    {
      *(_QWORD *)(v1 - 80) = v0;
    }
    else
    {
      *(_QWORD *)(v1 - 80) = v0;
      do
      {
        while ( 1 )
        {
          v3 = KeGetCurrentThread();
          if ( (v3->ApcState.UserApcPendingAll & 3) == 0 )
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
      while ( (v3->Header.Reserved1 & 0x80u) != 0 && (unsigned int)KiSynchronizeUserIsolationDomainEntry() );
      if ( (KeGetPcr()->Prcb.PrcbPad12a[2] & 2) != 0 )
      {
        KiUpdateStibpPairing(0LL);
      }
      if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
      {
        *(_QWORD *)(v1 - 72) = 0LL;
        *(_QWORD *)(v1 - 64) = 0LL;
        *(_QWORD *)(v1 - 56) = 0LL;
        *(_QWORD *)(v1 - 48) = 0LL;
        *(_QWORD *)(v1 - 40) = 0LL;
        *(_QWORD *)(v1 - 32) = 0LL;
        if ( (KiTrapFeatures & 0x20) != 0 )
        {
          v4 = (_QWORD *)(v1 - 208);
          *v4 = 0LL;
          v4[1] = 0LL;
          v4[2] = 0LL;
          v4[3] = 0LL;
          v4[4] = 0LL;
          v4[5] = 0LL;
          v4[6] = 0LL;
          v4[7] = 0LL;
          v4[8] = 0LL;
          v4[9] = 0LL;
          v4[10] = 0LL;
          v4[11] = 0LL;
          v4[12] = 0LL;
          v4[13] = 0LL;
        }
        *(_OWORD *)(v1 - 16) = 0LL;
        *(_OWORD *)v1 = 0LL;
        *(_OWORD *)(v1 + 16) = 0LL;
        *(_OWORD *)(v1 + 32) = 0LL;
        *(_OWORD *)(v1 + 48) = 0LL;
        *(_OWORD *)(v1 + 64) = 0LL;
        ((void (*)(void))KiRestoreSetContextState)();
      }
      v5 = KeGetCurrentThread();
      if ( (v5->Header.Size & 1) != 0 )
      {
        KiCopyCounters((__int64)v5);
      }
      *(_QWORD *)(v1 - 40) = 0LL;
      if ( *(_WORD *)(v1 + 128) )
      {
        KiRestoreDebugRegisterState();
        KiSetupForInstrumentationReturn(v1 - 128);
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
      v9 = _bittestandreset16(MK_FP(__GS__, 2328LL), 2u);
      if ( v9 )
      {
        __writemsr(0x49u, 1uLL);
      }
      v9 = _bittestandreset16(MK_FP(__GS__, 2328LL), 5u);
      if ( v9 )
      {
        sub_140754BBC();
        sub_140754AAE();
      }
      else
      {
        _mm_setcsr(*(_DWORD *)(v1 - 84));
        if ( (KiTrapFeatures & 0x20) != 0 )
        {
          JUMPOUT(0x140754C32LL);
        }
        if ( (KiTrapFeatures & 1) == 0 )
        {
          if ( (KiTrapFeatures & 2) == 0 )
          {
            __asm { rdsspq  r9 }
            if ( _R9 )
            {
              __asm { clrssbsy qword ptr [r9] }
            }
          }
          if ( (KeGetPcr()->Prcb.BpbState.AllFlags & 0x200) != 0 )
          {
            __asm { verw    word ptr gs:0B02Ah }
          }
          __asm
          {
            swapgs
            sysret
          }
        }
        KiKernelSysretExit();
      }
    }
  }
  else
  {
    CurrentThread->TrapFrame = *(_KTRAP_FRAME **)(v1 + 184);
    CurrentThread->PreviousMode = *(_BYTE *)(v1 - 88);
    _disable();
    _enable();
  }
}
