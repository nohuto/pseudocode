/*
 * XREFs of KiEnterUserModeEvent
 * Callers:
 *     <none>
 * Callees:
 *     KiDispatchUserModeEventReflectGPFault
 *     KiDispatchUserModeEventServiceLinkage
 *     KiDispatchUserModeEventVector
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainExit
 */

void __fastcall KiEnterUserModeEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        __int64 a27)
{
  struct _KTHREAD *CurrentThread; // r10
  unsigned __int64 v29; // rcx
  unsigned __int16 BpbKernelSpecCtrl; // ax
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // [rsp+70h] [rbp-60h]
  unsigned __int8 v34; // [rsp+7Ah] [rbp-56h]

  _mm_getcsr();
  v34 = BYTE6(a5) & 0xF;
  if ( KeGetPcr()->Prcb.KernelShadowStackInitial )
  {
    __asm
    {
      rstorssp qword ptr [rcx]
      saveprevssp
    }
  }
  CurrentThread = KeGetCurrentThread();
  v29 = *(_QWORD *)&CurrentThread->Process[4].ProcessLock;
  __writegsqword(0x910u, v29);
  BpbKernelSpecCtrl = KeGetPcr()->Prcb.BpbKernelSpecCtrl;
  if ( KeGetPcr()->Prcb.BpbCurrentSpecCtrl != BpbKernelSpecCtrl )
  {
    __writegsword(0x926u, BpbKernelSpecCtrl);
    v29 = 72LL;
    __writemsr(0x48u, BpbKernelSpecCtrl);
  }
  _mm_lfence();
  if ( (CurrentThread->Header.Reserved1 & 3) != 0 )
  {
    KiSaveDebugRegisterState(v29);
  }
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x140C6B214LL);
  }
  KiSynchronizeUserIsolationDomainExit();
  if ( v34 == 7 )
  {
    if ( BYTE4(a5) == 1 )
    {
      if ( (KiTrapFeatures & 8) != 0 )
      {
        __asm { stac }
      }
      KiDispatchUserModeEventServiceLinkage(v34, BYTE4(a5), v31, v32, v33);
      KiDispatchUserModeEventServiceContinue();
    }
    else
    {
      KiDispatchUserModeEventReflectGPFault();
    }
  }
  else
  {
    KiDispatchUserModeEventVector(
      v34,
      BYTE4(a5),
      v31,
      v32,
      a5,
      a6,
      a7,
      a8,
      a9,
      a10,
      a11,
      a12,
      a13,
      a14,
      a15,
      a16,
      a17,
      a18,
      a19,
      a20,
      a21,
      a22,
      a23,
      a24,
      a25,
      a26,
      a27);
  }
}
