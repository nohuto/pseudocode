/*
 * XREFs of KiSystemCall64Shadow
 * Callers:
 *     <none>
 * Callees:
 *     sub_140C694E7
 */

__int64 __fastcall KiSystemCall64Shadow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  unsigned __int16 BpbKernelSpecCtrl; // ax
  char v9; // dl
  char v10; // dl
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+0h] BYREF

  __asm { swapgs }
  __writegsqword(0xB010u, (unsigned __int64)&retaddr);
  if ( !_bittest(MK_FP(__GS__, 45080LL), 1u) )
  {
    __writecr3((unsigned __int64)&retaddr);
  }
  if ( KeGetPcr()->Prcb.KernelShadowStackInitial )
  {
    __asm
    {
      setssbsy
      rstorssp qword ptr [rcx]
      saveprevssp
    }
  }
  if ( (KiTrapFeatures & 8) != 0 )
  {
    __asm { stac }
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
    __writemsr(0x48u, BpbKernelSpecCtrl);
  }
  v9 = KeGetPcr()->Prcb.PrcbPad12a[1];
  if ( (v9 & 8) != 0 )
  {
    v7 = 73LL;
    __writemsr(0x49u, 1uLL);
    v9 = KeGetPcr()->Prcb.PrcbPad12a[1];
  }
  if ( (v9 & 2) == 0 )
  {
    JUMPOUT(0x140C6950BLL);
  }
  sub_140C694E7(v7, v9, a3, a4);
  return sub_140C693D9(v11, v10, v12, v13);
}
