/*
 * XREFs of HalpCpuID
 * Callers:
 *     HalpArtAvailable
 *     HalpGetProcessorBrandString
 *     HalpMcaSetFeatureFlags
 * Callees:
 *     <none>
 */

_DWORD *__fastcall HalpCpuID(unsigned int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *result; // rax

  _RAX = a1;
  __asm { cpuid }
  *a2 = _RAX;
  result = a5;
  *a3 = _RBX;
  *a4 = _RCX;
  *a5 = _RDX;
  return result;
}
