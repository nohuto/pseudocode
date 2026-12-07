/*
 * XREFs of KiPageFaultDispatchTrap
 * Callers:
 *     <none>
 * Callees:
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiKernelExit
 *     KiRestoreDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiUpdateStibpPairing
 *     MmAccessFault
 *     PsWatchWorkingSet
 *     sub_14074FD83
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiPageFaultDispatchTrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbp
  unsigned int v6; // eax
  __int64 v7; // rdx
  char v8; // r8
  int v9; // eax
  struct _KTHREAD *CurrentThread; // r9
  _NT_TIB *Object; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int8 i; // al
  int CurrentIrql; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  struct _KTHREAD *v18; // rcx
  struct _KTHREAD *v19; // rcx
  unsigned __int16 BpbUserSpecCtrl; // ax
  unsigned __int8 v23; // cf

  *(_BYTE *)(v5 - 85) = 1;
  if ( (KiTrapFeatures & 8) != 0
    && ((*(_BYTE *)(v5 + 240) & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)(v5 + 248) & 0x40000) != 0) )
  {
    __asm { stac }
  }
  if ( *(_WORD *)(v5 + 240) == 51 )
  {
    *(_QWORD *)(v5 - 24) = __readmsr(0xC0000102);
  }
  v6 = *(_DWORD *)(v5 + 224);
  if ( (KiTrapFeatures & 2) != 0 )
  {
    a3 = *(_QWORD *)(v5 + 272);
  }
  if ( (*(_DWORD *)(v5 + 248) & 0x200) != 0 )
  {
    _enable();
  }
  *(_QWORD *)(v5 + 80) = a3;
  if ( !_bittest((const signed __int32 *)(v5 + 248), 9u) )
  {
    goto LABEL_31;
  }
  v7 = a3;
  v8 = *(_BYTE *)(v5 + 240) & 1;
  *(_BYTE *)(v5 - 86) = (v6 >> 1) & 9;
  v9 = MmAccessFault(v6, v7, v8, v5 - 128);
  if ( v9 >= 0 )
  {
    if ( PsWatchEnabled )
    {
      PsWatchWorkingSet(v9, *(_QWORD *)(v5 + 232), *(_QWORD *)(v5 + 80));
    }
  }
  else
  {
    if ( (*(_BYTE *)(v5 + 240) & 1) == 0 )
    {
      goto LABEL_22;
    }
    if ( *(_WORD *)(v5 + 240) == 51 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (CurrentThread->Header.Reserved1 & 4) != 0 )
      {
        Object = (_NT_TIB *)CurrentThread[1].WaitBlock[2].Object;
      }
      else
      {
        Object = KeGetPcr()->NtTib.$CA37915D5C870FB789FDB4E1DFAF4AA9::$0C350721555332B8E5F23F027599D251::Self;
      }
      if ( Object != *(_NT_TIB **)(v5 - 24) )
      {
        __writemsr(0xC0000102, (unsigned __int64)Object);
        goto LABEL_34;
      }
LABEL_22:
      v12 = (unsigned int)v9;
      v13 = 2LL;
      if ( v9 != -805306362 )
      {
        if ( v9 == -1073741819 )
        {
          v12 = 268435460LL;
        }
        else if ( v9 != -2147483647 && v9 != -1073741571 )
        {
          v12 = 3221225478LL;
          v13 = 3LL;
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))KiExceptionDispatch)(
          v12,
          v13,
          *(_QWORD *)(v5 + 232),
          *(unsigned __int8 *)(v5 - 86));
      }
      for ( i = KeGetCurrentIrql(); ; i = -1 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))KiSystemCall64End)(
          10LL,
          *(_QWORD *)(v5 + 80),
          i,
          *(unsigned __int8 *)(v5 - 86));
LABEL_31:
        ;
      }
    }
    if ( !HIDWORD(*(_QWORD *)(v5 + 80)) )
    {
      goto LABEL_22;
    }
  }
LABEL_34:
  CurrentIrql = KeGetCurrentIrql();
  *(_DWORD *)(v5 - 96) = CurrentIrql;
  if ( !CurrentIrql )
  {
    __writecr8(1uLL);
  }
  KiCheckForSListAddress(v5 - 128);
  v17 = *(unsigned int *)(v5 - 96);
  if ( !(_DWORD)v17 )
  {
    __writecr8(v17);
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
        JUMPOUT(0x14074FEC2LL);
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
        v18 = KeGetCurrentThread();
        if ( (v18->ApcState.UserApcPendingAll & 3) == 0 )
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
    while ( (v18->Header.Reserved1 & 0x80u) != 0 && (unsigned int)KiSynchronizeUserIsolationDomainEntry() );
    if ( (KeGetPcr()->Prcb.PrcbPad12a[2] & 2) != 0 )
    {
      KiUpdateStibpPairing(0LL, v16);
    }
    if ( (KeGetCurrentThread()->Header.LockNV & 0x8000000) != 0 )
    {
      ((void (*)(void))KiRestoreSetContextState)();
    }
    v19 = KeGetCurrentThread();
    if ( (v19->Header.Size & 1) != 0 )
    {
      KiCopyCounters((__int64)v19);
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
    v23 = _bittestandreset16(MK_FP(__GS__, 2328LL), 2u);
    if ( v23 )
    {
      __writemsr(0x49u, 1uLL);
    }
    v23 = _bittestandreset16(MK_FP(__GS__, 2328LL), 5u);
    if ( v23 )
    {
      sub_14074FD83();
      sub_14074FC75();
    }
    else
    {
      _mm_setcsr(*(_DWORD *)(v5 - 84));
      if ( (KiTrapFeatures & 0x20) != 0 )
      {
        JUMPOUT(0x14074FDECLL);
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
