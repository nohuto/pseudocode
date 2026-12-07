/*
 * XREFs of KiSystemCall64
 * Callers:
 *     <none>
 * Callees:
 *     sub_140754518
 */

__int64 __fastcall KiSystemCall64(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  unsigned __int16 BpbKernelSpecCtrl; // ax
  char v7; // dl
  char v8; // dl
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+0h] BYREF

  __asm { swapgs }
  __writegsqword(0x10u, (unsigned __int64)&retaddr);
  if ( (KiTrapFeatures & 2) == 0 )
  {
    if ( KeGetPcr()->Prcb.KernelShadowStackInitial )
    {
      __asm
      {
        setssbsy
        rstorssp qword ptr [rcx]
        saveprevssp
      }
    }
  }
  if ( (KiTrapFeatures & 8) != 0 )
  {
    __asm { stac }
  }
  v5 = *(_QWORD *)&KeGetCurrentThread()->Process[4].ProcessLock;
  __writegsqword(0x910u, v5);
  LOWORD(v5) = KeGetPcr()->Prcb.BpbRetpolineExitSpecCtrl;
  __writegsword(0x924u, v5);
  LOBYTE(v5) = KeGetPcr()->Prcb.PrcbPad12a[1];
  __writegsbyte(0x91Au, v5);
  BpbKernelSpecCtrl = KeGetPcr()->Prcb.BpbKernelSpecCtrl;
  if ( KeGetPcr()->Prcb.BpbCurrentSpecCtrl != BpbKernelSpecCtrl )
  {
    __writegsword(0x926u, BpbKernelSpecCtrl);
    v5 = 72LL;
    __writemsr(0x48u, BpbKernelSpecCtrl);
  }
  v7 = KeGetPcr()->Prcb.PrcbPad12a[1];
  if ( (v7 & 8) != 0 )
  {
    v5 = 73LL;
    __writemsr(0x49u, 1uLL);
    v7 = KeGetPcr()->Prcb.PrcbPad12a[1];
  }
  if ( (v7 & 2) == 0 )
  {
    JUMPOUT(0x14075453CLL);
  }
  sub_140754518(v5, v7, a3, a4);
  return sub_14075440A(v9, v8, v10, v11);
}
