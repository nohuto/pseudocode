/*
 * XREFs of KxUnexpectedInterrupt0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140742F61
 */

__int64 __fastcall KxUnexpectedInterrupt0(__int64 a1, __int64 _RDX, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned __int16 BpbKernelSpecCtrl; // ax
  char v9; // [rsp-60h] [rbp-148h]
  char v10; // [rsp+F0h] [rbp+8h]

  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x140742CE7LL);
  }
  if ( (v10 & 1) == 0 )
  {
    __asm { rdsspq  rdx }
    _mm_lfence();
    if ( (KeGetPcr()->Prcb.PrcbPad12a[1] & 1) != 0 )
    {
      __writemsr(0x48u, KeGetPcr()->Prcb.BpbCurrentSpecCtrl);
    }
    else
    {
      _mm_lfence();
    }
    JUMPOUT(0x140742FDELL);
  }
  if ( (KiTrapFeatures & 1) == 0 )
  {
    __asm { swapgs }
  }
  _mm_lfence();
  if ( KeGetPcr()->Prcb.KernelShadowStackInitial )
  {
    __asm { rdsspq  rdx }
    if ( _RDX == KeGetPcr()->Prcb.TransitionShadowStack + 8 )
    {
      __asm
      {
        rstorssp qword ptr [rcx]
        saveprevssp
      }
    }
  }
  v6 = *(_QWORD *)&KeGetCurrentThread()->Process[4].ProcessLock;
  __writegsqword(0x910u, v6);
  LOWORD(v6) = KeGetPcr()->Prcb.BpbRetpolineExitSpecCtrl;
  __writegsword(0x924u, v6);
  LOBYTE(v6) = KeGetPcr()->Prcb.PrcbPad12a[1];
  __writegsbyte(0x91Au, v6);
  BpbKernelSpecCtrl = KeGetPcr()->Prcb.BpbKernelSpecCtrl;
  if ( KeGetPcr()->Prcb.BpbCurrentSpecCtrl != BpbKernelSpecCtrl )
  {
    __writegsword(0x926u, BpbKernelSpecCtrl);
    v6 = 72LL;
    HIDWORD(_RDX) = 0;
    __writemsr(0x48u, BpbKernelSpecCtrl);
  }
  LODWORD(_RDX) = LOBYTE(KeGetPcr()->Prcb.PrcbPad12a[1]);
  if ( (_RDX & 8) != 0 )
  {
    v6 = 73LL;
    __writemsr(0x49u, 1uLL);
    _RDX = LOBYTE(KeGetPcr()->Prcb.PrcbPad12a[1]);
    LODWORD(_RDX) = (unsigned __int8)_RDX;
  }
  if ( (_RDX & 2) == 0 )
  {
    JUMPOUT(0x140742F85LL);
  }
  sub_140742F61(v6, _RDX, a3, a4, v9);
  return sub_140742E53();
}
