/*
 * XREFs of MmMapProtectedKernelPage
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     MiGetPteAddress
 *     MiMakeValidPte
 */

unsigned __int64 __fastcall MmMapProtectedKernelPage(unsigned __int64 a1)
{
  _QWORD *PteAddress; // rbx
  __int64 v2; // rdx
  unsigned __int64 result; // rax

  PteAddress = (_QWORD *)MiGetPteAddress(a1);
  result = MiMakeValidPte((unsigned __int64)PteAddress, v2, 536870913);
  *PteAddress = result;
  return result;
}
