/*
 * XREFs of HalpHvCpuid
 * Callers:
 *     HalpInitializeProfiling
 *     HalpInterruptGetIrtInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpHvCpuid(unsigned int a1, _OWORD *a2)
{
  __int64 result; // rax
  __int128 v8; // [rsp+0h] [rbp-18h]

  _RAX = a1;
  __asm { cpuid }
  *(_QWORD *)&v8 = __PAIR64__(_RBX, result);
  *((_QWORD *)&v8 + 1) = __PAIR64__(_RDX, _RCX);
  *a2 = v8;
  return result;
}
