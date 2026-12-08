/*
 * XREFs of KiRestoreProcessorControlState
 * Callers:
 *     KdpCommandString
 *     KdpReport
 *     KdpSymbol
 *     KiFreezeTargetExecution
 *     KiRestoreProcessorState
 * Callees:
 *     <none>
 */

__int64 __fastcall KiRestoreProcessorControlState(_KPROCESSOR_STATE *a1)
{
  unsigned __int64 KernelDr1; // rdx
  unsigned __int64 KernelDr3; // rdx
  unsigned __int64 KernelDr7; // rdx
  __int64 result; // rax
  int v6; // r8d
  unsigned __int64 v7; // rax
  unsigned int v8; // edx

  __writecr0(a1->SpecialRegisters.Cr0);
  __writecr3(a1->SpecialRegisters.Cr3);
  __writecr4(a1->SpecialRegisters.Cr4);
  __writecr8(a1->SpecialRegisters.Cr8);
  if ( !((unsigned __int8)HvlHyperVRootPartition | (unsigned __int8)VslVsmEnabled) )
  {
    __lgdt(&a1->SpecialRegisters.Gdtr.Limit);
    __lidt(&a1->SpecialRegisters.Idtr.Limit);
    _RAX = (char *)a1->SpecialRegisters.Gdtr.Base + a1->SpecialRegisters.Tr;
    _RAX[5] &= ~2u;
    __asm { ltr     word ptr [rcx+70h] }
    LOWORD(_RAX) = a1->SpecialRegisters.Ldtr;
    __asm { lldt    ax }
  }
  _mm_setcsr(a1->SpecialRegisters.MxCsr);
  __writedr(7u, 0LL);
  KernelDr1 = a1->SpecialRegisters.KernelDr1;
  __writedr(0, a1->SpecialRegisters.KernelDr0);
  __writedr(1u, KernelDr1);
  KernelDr3 = a1->SpecialRegisters.KernelDr3;
  __writedr(2u, a1->SpecialRegisters.KernelDr2);
  __writedr(3u, KernelDr3);
  KernelDr7 = a1->SpecialRegisters.KernelDr7;
  result = 0LL;
  __writedr(6u, 0LL);
  __writedr(7u, KernelDr7);
  if ( (__readgsbyte(0x91E2u) & 2) != 0 && (KernelDr7 & 0x300) != 0 && (KiCpuTracingFlags & 2) == 0 )
  {
    if ( (KernelDr7 & 0x200) != 0 )
    {
      LODWORD(result) = 2;
    }
    if ( (KernelDr7 & 0x100) != 0 )
    {
      LODWORD(result) = result | 1;
    }
    v6 = result;
    v7 = __readmsr(0x1D9u);
    v8 = HIDWORD(v7);
    result = v6 | (unsigned int)v7 & 0xFFFFFFFC;
    __writemsr(0x1D9u, __PAIR64__(v8, result));
  }
  return result;
}
