/*
 * XREFs of KiSystemService
 * Callers:
 *     KiSystemServiceShadow
 * Callees:
 *     sub_140753C83
 */

__int64 __fastcall KiSystemService(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  unsigned __int16 BpbKernelSpecCtrl; // ax
  char v8; // [rsp-60h] [rbp-148h]
  __int16 v9; // [rsp+F0h] [rbp+8h]
  _BYTE v10[3]; // [rsp+F8h] [rbp+10h]

  if ( v9 == 35 )
  {
    JUMPOUT(0x140753D40LL);
  }
  if ( (KiTrapFeatures & 1) == 0 )
  {
    __asm { swapgs }
  }
  _mm_lfence();
  if ( KeGetPcr()->Prcb.KernelShadowStackInitial )
  {
    __asm
    {
      rstorssp qword ptr [rcx]
      saveprevssp
    }
  }
  if ( (KiTrapFeatures & 8) != 0 && ((v9 & 1) != 0 || (KiTrapFeatures & 2) != 0 && (*(_DWORD *)v10 & 0x40000) != 0) )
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
    HIDWORD(a2) = 0;
    __writemsr(0x48u, BpbKernelSpecCtrl);
  }
  LODWORD(a2) = LOBYTE(KeGetPcr()->Prcb.PrcbPad12a[1]);
  if ( (a2 & 8) != 0 )
  {
    v5 = 73LL;
    __writemsr(0x49u, 1uLL);
    a2 = LOBYTE(KeGetPcr()->Prcb.PrcbPad12a[1]);
    LODWORD(a2) = (unsigned __int8)a2;
  }
  if ( (a2 & 2) == 0 )
  {
    JUMPOUT(0x140753CA7LL);
  }
  sub_140753C83(v5, a2, a3, a4, v8);
  return sub_140753B75();
}
