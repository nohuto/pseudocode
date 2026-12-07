/*
 * XREFs of KiUpdateStibpPairing
 * Callers:
 *     KePrepareToDispatchVirtualProcessor
 *     KiApcInterruptDispatchTrap
 *     KiBoundFaultDispatchTrap
 *     KiChainedDispatch
 *     KiControlProtectionFaultDispatchTrap
 *     KiCopyCounters
 *     KiDpcInterruptDispatchTrap
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInvalidOpcodeFaultDispatchTrap
 *     KiIpiInterruptDispatchTrap
 *     KiIsrLinkageDispatchTrap
 *     KiPageFaultDispatchTrap
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterruptDispatchTrap
 *     KiSystemServiceDispatch
 *     KiSystemServiceExit
 *     KiUpdateSpeculationControl
 *     KiVirtualizationExceptionDispatchTrap
 *     KiVmbusInterruptDispatch
 *     KxMcheckAlternateReturnDispatchTrap
 *     NtCallEnclave
 *     NtContinue
 * Callees:
 *     KiFlushCurrentRsb
 */

__int64 __fastcall KiUpdateStibpPairing(__int64 Process, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rbx
  int v3; // r12d
  int v4; // r14d
  int v5; // eax
  int v6; // r13d
  __int64 v7; // rsi
  _KPRCB *PairPrcb; // rbp
  int v9; // r15d
  int v10; // edi
  _KPRCB_BPB_STATE v11; // ax
  signed __int16 PairRegister; // r9
  bool v13; // zf
  signed __int16 v14; // ax
  __int64 TrappedSecurityDomain; // rax
  _KPRCB *v16; // r8
  int v17; // edx
  signed __int16 v18; // ax
  signed __int16 v19; // dx
  __int16 v20; // ax
  signed __int16 v21; // cx
  unsigned int v22; // r8d
  unsigned __int16 BpbKernelSpecCtrl; // dx
  signed __int16 v25; // ax
  signed __int16 v26; // tt
  signed __int16 v27; // ax
  signed __int16 v28; // tt

  CurrentPrcb = KeGetCurrentPrcb();
  v3 = 0;
  if ( Process )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    Process = (__int64)KeGetCurrentThread()->Process;
  }
  v5 = *(_DWORD *)(Process + 1532);
  v6 = 0;
  v7 = *(_QWORD *)(Process + 1888);
  PairPrcb = CurrentPrcb->PairPrcb;
  v9 = v5 & 0x800000;
  v10 = v5 & 0xC00000;
  if ( v4 )
  {
    if ( (v5 & 0x400000) != 0 && CurrentPrcb->TrappedSecurityDomain )
    {
      __writemsr(0x49u, 1uLL);
      if ( (KiSpeculationFeatures & 8) == 0 )
      {
        KiFlushCurrentRsb(73LL, 0LL);
        CurrentPrcb->BpbState.AllFlags &= ~0x20u;
        CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x40u;
      }
      CurrentPrcb->BpbState.AllFlags &= ~4u;
      _InterlockedOr16(&PairPrcb->PairRegister, 0x20u);
      CurrentPrcb->TrappedSecurityDomain = v7;
      CurrentPrcb->BpbRetpolineState.AllFlags |= 2u;
      v3 = 1;
      CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x10u;
      v6 = 1;
    }
  }
  else
  {
    if ( v7 != CurrentPrcb->TrappedSecurityDomain )
    {
      _InterlockedOr16(&PairPrcb->PairRegister, 0x20u);
      CurrentPrcb->TrappedSecurityDomain = v7;
      v3 = 1;
      CurrentPrcb->BpbState.AllFlags |= 4u;
      if ( (KiSpeculationFeatures & 8) == 0 )
      {
        CurrentPrcb->BpbState.AllFlags |= 0x20u;
      }
    }
    v11.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
    if ( (*(_BYTE *)&v11.0 & 4) != 0 )
    {
      a2 = 0LL;
      Process = 73LL;
      __writemsr(0x49u, 1uLL);
      CurrentPrcb->BpbState.AllFlags &= ~4u;
      v11.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
    }
    if ( (*(_BYTE *)&v11.0 & 0x20) != 0 )
    {
      KiFlushCurrentRsb(Process, a2);
      CurrentPrcb->BpbState.AllFlags &= ~0x20u;
    }
  }
  if ( v10 == 0x400000 )
  {
    _m_prefetchw(&CurrentPrcb->PrcbPad12a[2]);
    PairRegister = CurrentPrcb->PairRegister;
    do
    {
      v14 = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister & 0xFEFD, PairRegister);
      v13 = PairRegister == v14;
      PairRegister = v14;
    }
    while ( !v13 );
  }
  else
  {
    if ( v9 )
    {
      PairRegister = CurrentPrcb->PairRegister;
    }
    else
    {
      do
      {
        v27 = CurrentPrcb->PairRegister;
        PairRegister = v27 & 0xFEFD | 2;
      }
      while ( v27 != _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister, v27) );
    }
    v7 = 2LL;
  }
  TrappedSecurityDomain = PairPrcb->TrappedSecurityDomain;
  if ( !TrappedSecurityDomain && (PairRegister & 0x10) != 0 )
  {
    TrappedSecurityDomain = 1LL;
    _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
  }
  if ( v7 == TrappedSecurityDomain || (PairRegister & 8) != 0 )
  {
    do
    {
      v19 = PairPrcb->PairRegister;
      v20 = 17;
      if ( !v7 )
      {
        v20 = 1;
      }
      if ( (PairRegister & 1) == 0 )
      {
        v20 = 19;
        if ( !v7 )
        {
          v20 = 3;
        }
      }
      v21 = v20 | v19 & 0xFFEF;
    }
    while ( !(v20 & 0x100 | v19 & 0x100)
         && v21 != v19
         && v19 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v21, v19) );
    if ( (v19 & 0x100) == 0 )
    {
      TrappedSecurityDomain = PairPrcb->TrappedSecurityDomain;
      if ( TrappedSecurityDomain || (PairRegister & 0x10) == 0 )
      {
        goto LABEL_19;
      }
      _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
    }
    TrappedSecurityDomain = 1LL;
  }
LABEL_19:
  if ( TrappedSecurityDomain != v7 && (PairRegister & 8) == 0 || v9 || TrappedSecurityDomain == 1 )
  {
    v16 = PairPrcb;
    v17 = 0;
    do
    {
      v18 = PairPrcb->PairRegister;
    }
    while ( (((unsigned __int8)v18 | (unsigned __int8)PairRegister) & 1) != 0
         && v18 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v18 & 0xFFEC | 2, v18) );
    CurrentPrcb->BpbUserSpecCtrl |= 2u;
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      CurrentPrcb->BpbKernelSpecCtrl |= 2u;
    }
  }
  else
  {
    CurrentPrcb->BpbUserSpecCtrl &= ~2u;
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
    }
    v17 = 1;
    v16 = PairPrcb;
  }
  if ( v3 )
  {
    do
    {
      v28 = PairPrcb->PairRegister;
    }
    while ( v28 != _InterlockedCompareExchange16(&v16->PairRegister, v28 & 0xFFDD | 2, v28) );
  }
  v22 = 0;
  if ( !v17 )
  {
    if ( v9 )
    {
      _m_prefetchw(&CurrentPrcb->PrcbPad12a[2]);
      v25 = CurrentPrcb->PairRegister;
      do
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, v25 | 0x100, v25);
      }
      while ( v26 != v25 );
      if ( (v25 & 1) != 0 && v4 )
      {
        v22 = 1;
      }
    }
  }
  BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    BpbKernelSpecCtrl = CurrentPrcb->BpbRetpolineExitSpecCtrl;
  }
  if ( !v7 )
  {
    if ( (PairRegister & 0x10) == 0 )
    {
      BpbKernelSpecCtrl &= 0xFFFCu;
      CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
      if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
      }
      else
      {
        CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
      }
      CurrentPrcb->BpbUserSpecCtrl &= ~2u;
      goto LABEL_53;
    }
    BpbKernelSpecCtrl = BpbKernelSpecCtrl & 0xFFFC | 2;
    goto LABEL_74;
  }
  if ( (BpbKernelSpecCtrl & 3) == 0 )
  {
    BpbKernelSpecCtrl = BpbKernelSpecCtrl & 0xFFFC | 1;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
    if ( (KiSpeculationFeatures & 0x20000000000LL) == 0 )
    {
LABEL_74:
      CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
    }
  }
LABEL_53:
  if ( v6 )
  {
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
    CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x10u;
  }
  return v22;
}
