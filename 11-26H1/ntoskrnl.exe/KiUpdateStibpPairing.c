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

__int64 __fastcall KiUpdateStibpPairing(_KPROCESS *Process)
{
  struct _KPRCB *CurrentPrcb; // rbx
  int v2; // r12d
  int v3; // r14d
  int v4; // eax
  int v5; // r13d
  __int64 v6; // rsi
  _KPRCB *PairPrcb; // rbp
  int v8; // r15d
  int v9; // edi
  _KPRCB_BPB_STATE v10; // ax
  signed __int16 PairRegister; // r9
  bool v12; // zf
  signed __int16 v13; // ax
  __int64 TrappedSecurityDomain; // rax
  _KPRCB *v15; // r8
  int v16; // edx
  signed __int16 v17; // ax
  signed __int16 v18; // dx
  __int16 v19; // ax
  signed __int16 v20; // cx
  unsigned int v21; // r8d
  unsigned __int16 BpbKernelSpecCtrl; // dx
  signed __int16 v24; // ax
  signed __int16 v25; // tt
  signed __int16 v26; // ax
  signed __int16 v27; // tt

  CurrentPrcb = KeGetCurrentPrcb();
  v2 = 0;
  if ( Process )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    Process = KeGetCurrentThread()->Process;
  }
  v4 = HIDWORD(Process[3].ActiveGroupsMask.Masks[1]);
  v5 = 0;
  v6 = *(_QWORD *)&Process[4].ProcessLock;
  PairPrcb = CurrentPrcb->PairPrcb;
  v8 = v4 & 0x800000;
  v9 = v4 & 0xC00000;
  if ( v3 )
  {
    if ( (v4 & 0x400000) != 0 && CurrentPrcb->TrappedSecurityDomain )
    {
      __writemsr(0x49u, 1uLL);
      if ( (KiSpeculationFeatures & 8) == 0 )
      {
        KiFlushCurrentRsb();
        CurrentPrcb->BpbState.AllFlags &= ~0x20u;
        CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x40u;
      }
      CurrentPrcb->BpbState.AllFlags &= ~4u;
      _InterlockedOr16(&PairPrcb->PairRegister, 0x20u);
      CurrentPrcb->TrappedSecurityDomain = v6;
      CurrentPrcb->BpbRetpolineState.AllFlags |= 2u;
      v2 = 1;
      CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x10u;
      v5 = 1;
    }
  }
  else
  {
    if ( v6 != CurrentPrcb->TrappedSecurityDomain )
    {
      _InterlockedOr16(&PairPrcb->PairRegister, 0x20u);
      CurrentPrcb->TrappedSecurityDomain = v6;
      v2 = 1;
      CurrentPrcb->BpbState.AllFlags |= 4u;
      if ( (KiSpeculationFeatures & 8) == 0 )
      {
        CurrentPrcb->BpbState.AllFlags |= 0x20u;
      }
    }
    v10.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
    if ( (*(_BYTE *)&v10.0 & 4) != 0 )
    {
      __writemsr(0x49u, 1uLL);
      CurrentPrcb->BpbState.AllFlags &= ~4u;
      v10.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
    }
    if ( (*(_BYTE *)&v10.0 & 0x20) != 0 )
    {
      KiFlushCurrentRsb();
      CurrentPrcb->BpbState.AllFlags &= ~0x20u;
    }
  }
  if ( v9 == 0x400000 )
  {
    _m_prefetchw(&CurrentPrcb->PrcbPad12a[2]);
    PairRegister = CurrentPrcb->PairRegister;
    do
    {
      v13 = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister & 0xFEFD, PairRegister);
      v12 = PairRegister == v13;
      PairRegister = v13;
    }
    while ( !v12 );
  }
  else
  {
    if ( v8 )
    {
      PairRegister = CurrentPrcb->PairRegister;
    }
    else
    {
      do
      {
        v26 = CurrentPrcb->PairRegister;
        PairRegister = v26 & 0xFEFD | 2;
      }
      while ( v26 != _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister, v26) );
    }
    v6 = 2LL;
  }
  TrappedSecurityDomain = PairPrcb->TrappedSecurityDomain;
  if ( !TrappedSecurityDomain && (PairRegister & 0x10) != 0 )
  {
    TrappedSecurityDomain = 1LL;
    _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
  }
  if ( v6 == TrappedSecurityDomain || (PairRegister & 8) != 0 )
  {
    do
    {
      v18 = PairPrcb->PairRegister;
      v19 = 17;
      if ( !v6 )
      {
        v19 = 1;
      }
      if ( (PairRegister & 1) == 0 )
      {
        v19 = 19;
        if ( !v6 )
        {
          v19 = 3;
        }
      }
      v20 = v19 | v18 & 0xFFEF;
    }
    while ( !(v19 & 0x100 | v18 & 0x100)
         && v20 != v18
         && v18 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v20, v18) );
    if ( (v18 & 0x100) == 0 )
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
  if ( TrappedSecurityDomain != v6 && (PairRegister & 8) == 0 || v8 || TrappedSecurityDomain == 1 )
  {
    v15 = PairPrcb;
    v16 = 0;
    do
    {
      v17 = PairPrcb->PairRegister;
    }
    while ( (((unsigned __int8)v17 | (unsigned __int8)PairRegister) & 1) != 0
         && v17 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v17 & 0xFFEC | 2, v17) );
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
    v16 = 1;
    v15 = PairPrcb;
  }
  if ( v2 )
  {
    do
    {
      v27 = PairPrcb->PairRegister;
    }
    while ( v27 != _InterlockedCompareExchange16(&v15->PairRegister, v27 & 0xFFDD | 2, v27) );
  }
  v21 = 0;
  if ( !v16 )
  {
    if ( v8 )
    {
      _m_prefetchw(&CurrentPrcb->PrcbPad12a[2]);
      v24 = CurrentPrcb->PairRegister;
      do
      {
        v25 = v24;
        v24 = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, v24 | 0x100, v24);
      }
      while ( v25 != v24 );
      if ( (v24 & 1) != 0 && v3 )
      {
        v21 = 1;
      }
    }
  }
  BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    BpbKernelSpecCtrl = CurrentPrcb->BpbRetpolineExitSpecCtrl;
  }
  if ( !v6 )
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
  if ( v5 )
  {
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
    CurrentPrcb->BpbTrappedBpbState.AllFlags &= ~0x10u;
  }
  return v21;
}
