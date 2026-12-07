/*
 * XREFs of HalpInterruptSelectController
 * Callers:
 *     HalpInitializeInterrupts
 * Callees:
 *     HalpFindInterruptController
 *     HalpInterruptInitializeController
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptSelectController(__int64 a1)
{
  ULONG_PTR InterruptController; // rax
  ULONG_PTR v3; // rbx
  int v4; // r10d
  ULONG_PTR v5; // rax
  int v6; // eax

  InterruptController = HalpFindInterruptController(2);
  v3 = InterruptController;
  if ( InterruptController && (v4 = HalpInterruptInitializeController(InterruptController), v4 >= 0)
    || (v5 = HalpFindInterruptController(0), (v3 = v5) != 0) && (v4 = HalpInterruptInitializeController(v5), v4 >= 0) )
  {
    *(_QWORD *)a1 = v3;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 104LL) )
    {
      HalPerformEndOfInterruptAtController = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 104LL);
    }
    v6 = *(_DWORD *)(v3 + 244);
    if ( (v6 & 1) != 0 )
    {
      HalpInterruptDirectedEoiModeDetermined = 1;
      if ( (v6 & 0x400) != 0 )
      {
        HalpInterruptDirectedEoiModeEnabled = 1;
      }
    }
  }
  else
  {
    HalpInterruptSetProblemEx(0LL, 2, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0x167u);
  }
  return (unsigned int)v4;
}
