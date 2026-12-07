/*
 * XREFs of KiSystemCall32
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall KiSystemCall32(__int64 a1)
{
  __int64 v1; // r11
  _QWORD v2[5]; // [rsp-28h] [rbp-28h] BYREF

  __asm { swapgs }
  __writegsqword(0x10u, (unsigned __int64)v2);
  v2[4] = 43LL;
  v2[3] = KeGetPcr()->NtTib.StackLimit;
  v2[2] = v1;
  v2[1] = 35LL;
  v2[0] = a1;
  if ( (KiTrapFeatures & 2) == 0 && KeGetPcr()->Prcb.KernelShadowStackInitial )
  {
    __asm { setssbsy }
  }
  __asm { swapgs }
  JUMPOUT(0x140753D40LL);
}
