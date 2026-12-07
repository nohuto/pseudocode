/*
 * XREFs of KiSystemServiceDispatch
 * Callers:
 *     KiDispatchUserModeEventServiceLinkage
 *     sub_140753C8C
 * Callees:
 *     KiCopyCounters
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiSystemServiceExit
 *     KiUpdateStibpPairing
 *     PsSyscallProviderDispatch
 *     sub_140754F83
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiSystemServiceDispatch(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbx
  __int64 v6; // rbp
  char v7; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  struct _KTHREAD *CurrentThread; // r11
  struct _KTHREAD *v16; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v20; // cf
  __int64 v23; // rcx
  __int64 CombinedApcDisable; // r9
  __int64 CurrentIrql; // r8

  if ( (*(_BYTE *)(v5 + 3) & 0x24) == 0
    || (_enable(), *(_QWORD *)(v5 + 144) = v6 - 128, v7 = PsSyscallProviderDispatch(v6 - 128), v7 == 1) )
  {
    v10 = *(_QWORD *)(v6 - 56);
    v11 = *(_QWORD *)(v6 - 48);
    v12 = *(_QWORD *)(v6 - 80);
    v13 = *(_QWORD *)(v6 - 72);
    v14 = *(_QWORD *)(v6 - 64);
    _enable();
    *(_QWORD *)(v5 + 136) = v13;
    *(_DWORD *)(v5 + 128) = v12;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))KiSystemServiceStart)(v13, v14, v10, v11);
  }
  else
  {
    if ( v7 >= 1 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))KiExceptionDispatch)(3221225500LL, 0LL, *(_QWORD *)(v6 + 232));
      __debugbreak();
    }
    if ( (*(_BYTE *)(v5 + 3) & 4) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread->WaitBlock[3].SpareLong | (unsigned __int8)(CurrentThread->ApcStateIndex | KeGetCurrentIrql()) )
      {
        v23 = 74LL;
        CombinedApcDisable = 0LL;
        CurrentIrql = KeGetCurrentIrql();
        if ( !(_DWORD)CurrentIrql )
        {
          v23 = 1LL;
          CurrentIrql = CurrentThread->ApcStateIndex;
          CombinedApcDisable = CurrentThread->CombinedApcDisable;
        }
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))KiSystemCall64End)(
          v23,
          *(_QWORD *)(v6 + 232),
          CurrentIrql,
          CombinedApcDisable);
        JUMPOUT(0x140755153LL);
      }
      if ( *(_BYTE *)(v5 + 562) != 1 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))KiSystemCall64End)(
          505LL,
          *(_QWORD *)(v6 + 232),
          (unsigned __int8)CurrentThread->PreviousMode,
          0LL);
        JUMPOUT(0x140755173LL);
      }
      _disable();
      if ( (KiTrapFeatures & 2) != 0 )
      {
        if ( (*(_DWORD *)(v6 + 268) & 0xF00FF) == 0x70001 )
        {
          *(_BYTE *)(v6 + 270) &= 0xF0u;
          *(_BYTE *)(v6 + 270) |= 6u;
        }
        *(_DWORD *)(v6 + 264) &= ~0x20000u;
      }
      else
      {
        *(_QWORD *)(v6 - 80) = *(_QWORD *)(v6 - 80);
        while ( (KeGetCurrentThread()->ApcState.UserApcPendingAll & 3) != 0 )
        {
          __writecr8(1uLL);
          _enable();
          ((void (*)(void))KiInitiateUserApc)();
          _disable();
          __writecr8(0LL);
        }
        if ( (KeGetPcr()->Prcb.PrcbPad12a[2] & 2) != 0 )
        {
          KiUpdateStibpPairing(0LL, v8);
        }
        if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
        {
          ((void (*)(void))KiRestoreSetContextState)();
        }
        v16 = KeGetCurrentThread();
        if ( (v16->Header.Size & 1) != 0 )
        {
          KiCopyCounters((__int64)v16);
        }
        if ( *(_WORD *)(v6 + 128) )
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
        v20 = _bittestandreset16(MK_FP(__GS__, 2328LL), 2u);
        if ( v20 )
        {
          __writemsr(0x49u, 1uLL);
        }
        v20 = _bittestandreset16(MK_FP(__GS__, 2328LL), 5u);
        if ( v20 )
        {
          sub_140754F83();
          sub_140754E75();
        }
        else
        {
          _mm_setcsr(*(_DWORD *)(v6 - 84));
          if ( (KiTrapFeatures & 0x20) != 0 )
          {
            JUMPOUT(0x140754FECLL);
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
            JUMPOUT(0x1407550ABLL);
          }
          KiKernelExit(*(_QWORD *)(v6 - 72), *(_QWORD *)(v6 - 64), *(_QWORD *)(v6 - 56), *(_QWORD *)(v6 - 48), a5);
        }
      }
    }
    else
    {
      KiSystemServiceExit(v9, v8);
    }
  }
}
