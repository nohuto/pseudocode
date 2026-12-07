/*
 * XREFs of KxMcheckAlternateReturnShadow
 * Callers:
 *     <none>
 * Callees:
 *     sub_140751297
 */

__int64 __fastcall KxMcheckAlternateReturnShadow(__int64 a1, __int64 _RDX, __int64 a3, __int64 a4)
{
  bool v4; // zf
  __int64 v7; // rcx
  unsigned __int16 BpbKernelSpecCtrl; // ax
  unsigned __int64 v10; // rsi
  char v13; // [rsp-60h] [rbp-170h]
  int v14; // [rsp+E4h] [rbp-2Ch]
  unsigned __int64 Alignment; // [rsp+F0h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+0h] BYREF
  char v17; // [rsp+118h] [rbp+8h]

  if ( (v17 & 1) != 0 )
  {
    __asm { swapgs }
    _mm_lfence();
    if ( !_bittest(MK_FP(__GS__, 45080LL), 1u) )
    {
      __writecr3((unsigned __int64)&retaddr);
    }
    __writegsqword(0x10u, v10);
    Alignment = KeGetPcr()->IdtBase[1054].Alignment;
    __writegsqword(0x10u, 0LL);
  }
  else
  {
    _mm_lfence();
  }
  if ( (KiKernelCetEnabled & 1) != 0 )
  {
    v14 = HIDWORD(_RDX);
    __asm { rdsspq  rdx }
    v4 = _RDX == 0;
    HIDWORD(_RDX) = v14;
    if ( v4 )
    {
      __asm { setssbsy }
    }
  }
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x14075101DLL);
  }
  if ( (Alignment & 1) == 0 )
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
    JUMPOUT(0x140751314LL);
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
  v7 = *(_QWORD *)&KeGetCurrentThread()->Process[4].ProcessLock;
  __writegsqword(0x910u, v7);
  LOWORD(v7) = KeGetPcr()->Prcb.BpbRetpolineExitSpecCtrl;
  __writegsword(0x924u, v7);
  LOBYTE(v7) = KeGetPcr()->Prcb.PrcbPad12a[1];
  __writegsbyte(0x91Au, v7);
  BpbKernelSpecCtrl = KeGetPcr()->Prcb.BpbKernelSpecCtrl;
  if ( KeGetPcr()->Prcb.BpbCurrentSpecCtrl != BpbKernelSpecCtrl )
  {
    __writegsword(0x926u, BpbKernelSpecCtrl);
    v7 = 72LL;
    HIDWORD(_RDX) = 0;
    __writemsr(0x48u, BpbKernelSpecCtrl);
  }
  LODWORD(_RDX) = LOBYTE(KeGetPcr()->Prcb.PrcbPad12a[1]);
  if ( (_RDX & 8) != 0 )
  {
    v7 = 73LL;
    __writemsr(0x49u, 1uLL);
    _RDX = LOBYTE(KeGetPcr()->Prcb.PrcbPad12a[1]);
    LODWORD(_RDX) = (unsigned __int8)_RDX;
  }
  if ( (_RDX & 2) == 0 )
  {
    JUMPOUT(0x1407512BBLL);
  }
  sub_140751297(v7, _RDX, a3, a4, v13);
  return sub_140751189();
}
