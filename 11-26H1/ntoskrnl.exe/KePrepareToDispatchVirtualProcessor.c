/*
 * XREFs of KePrepareToDispatchVirtualProcessor
 * Callers:
 *     <none>
 * Callees:
 *     KiFlushCurrentRsb
 *     KiUpdateStibpPairing
 */

void __fastcall KePrepareToDispatchVirtualProcessor(char a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, _BYTE *a5, _QWORD *a6)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // r13
  unsigned __int16 BpbRetpolineExitSpecCtrl; // dx
  _KPRCB_BPB_STATE v10; // ax
  unsigned __int16 BpbKernelSpecCtrl; // cx

  CurrentPrcb = KeGetCurrentPrcb();
  v7 = KiSpeculationFeatures;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0LL;
  _disable();
  if ( !a1 )
  {
    goto LABEL_2;
  }
  if ( (v7 & 0x1000000000LL) == 0 )
  {
    *a3 = 1;
    return;
  }
  v8 = *(_QWORD *)&CurrentPrcb->CurrentThread->Process[4].ProcessLock;
  if ( v8 )
  {
    if ( (CurrentPrcb->BpbState.AllFlags & 8) != 0
      || (((CurrentPrcb->BpbState.AllFlags & 0x10) != 0) & CurrentPrcb->BpbRetpolineState.AllFlags) != 0
      || (v7 & 0x10) != 0 && (v7 & 0x1000) == 0 )
    {
LABEL_2:
      if ( (CurrentPrcb->PrcbPad12a[1] & 4) != 0 )
      {
        __writemsr(0x49u, 1uLL);
        CurrentPrcb->BpbState.AllFlags &= ~4u;
        *a2 = 1;
      }
      if ( (CurrentPrcb->PrcbPad12a[1] & 0x20) != 0 )
      {
        KiFlushCurrentRsb();
        CurrentPrcb->BpbState.AllFlags &= ~4u;
      }
      return;
    }
    *a4 = 1;
  }
  else
  {
    *a3 = 1;
  }
  if ( (CurrentPrcb->PairRegister & 2) != 0 )
  {
    KiUpdateStibpPairing(0LL);
  }
  else
  {
    if ( (CurrentPrcb->PrcbPad12a[1] & 4) != 0 )
    {
      __writemsr(0x49u, 1uLL);
      CurrentPrcb->BpbState.AllFlags &= ~4u;
      *a2 = 1;
    }
    if ( (CurrentPrcb->PrcbPad12a[1] & 0x20) != 0 )
    {
      KiFlushCurrentRsb();
      CurrentPrcb->BpbState.AllFlags &= ~0x20u;
    }
    CurrentPrcb->TrappedSecurityDomain = v8;
  }
  BpbRetpolineExitSpecCtrl = CurrentPrcb->BpbRetpolineExitSpecCtrl;
  v10.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)CurrentPrcb->BpbState;
  BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
  CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = BpbRetpolineExitSpecCtrl;
  CurrentPrcb->BpbTrappedBpbState = v10;
  if ( (v7 & 0x20000000000LL) != 0 && (CurrentPrcb->BpbRetpolineState.AllFlags & 1) != 0 )
  {
    BpbKernelSpecCtrl = BpbRetpolineExitSpecCtrl;
  }
  if ( CurrentPrcb->BpbCurrentSpecCtrl != BpbKernelSpecCtrl )
  {
    *a6 = BpbKernelSpecCtrl;
    *a5 = 1;
    CurrentPrcb->BpbCurrentSpecCtrl = BpbKernelSpecCtrl;
  }
}
