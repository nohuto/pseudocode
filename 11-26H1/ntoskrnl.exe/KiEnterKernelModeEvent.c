/*
 * XREFs of KiEnterKernelModeEvent
 * Callers:
 *     <none>
 * Callees:
 *     KiDispatchKernelModeEventReflectGPFault
 *     KiDispatchKernelModeEventVector
 */

void __fastcall KiEnterKernelModeEvent(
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
  __int64 v27; // rax
  unsigned __int8 v29; // [rsp+7Ah] [rbp-56h]

  _mm_getcsr();
  v27 = 1LL << SBYTE4(a5);
  if ( BYTE4(a5) >= 0x40u )
  {
    LODWORD(v27) = 0;
  }
  v29 = BYTE6(a5) & 0xF;
  if ( (BYTE6(a5) & 0xF) == 7 )
  {
    LODWORD(v27) = 0;
  }
  if ( (v27 & 0x40004) != 0 && KeGetPcr()->Prcb.BpbNmiSpecCtrl )
  {
    __readmsr(0x48u);
    __writemsr(0x48u, KeGetPcr()->Prcb.BpbNmiSpecCtrl);
  }
  else
  {
    _mm_lfence();
  }
  __asm { rdsspq  rdx }
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x140C6B514LL);
  }
  if ( v29 == 7 )
  {
    KiDispatchKernelModeEventReflectGPFault();
  }
  else
  {
    KiDispatchKernelModeEventVector(
      v29,
      BYTE4(a5),
      a3,
      a4,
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
