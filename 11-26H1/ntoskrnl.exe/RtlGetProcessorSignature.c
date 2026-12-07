/*
 * XREFs of RtlGetProcessorSignature
 * Callers:
 *     KiGetProcessorSignature
 *     RtlDetectProcessorFeatures
 *     RtlGetCpuMaxPhysicalBits
 *     RtlpInitFunctionOverrideCapabilities
 *     SpcDetectKvaLeakage
 * Callees:
 *     RtlGetCpuVendor
 */

__int64 __fastcall RtlGetProcessorSignature(char *a1, int *a2, int *a3, _DWORD *a4)
{
  char CpuVendor; // r10
  __int64 result; // rax
  int v14; // ebx
  int v15; // edx

  CpuVendor = RtlGetCpuVendor((__int64)a1);
  _RAX = 1LL;
  __asm { cpuid }
  if ( (result & 0xF00) == 0xF00 )
  {
    v14 = (BYTE1(result) & 0xF) + (unsigned __int8)((unsigned int)result >> 20);
    v15 = (unsigned __int64)(result & 0xF0 | ((unsigned int)result >> 8) & 0xF00) >> 4;
  }
  else
  {
    v14 = BYTE1(result) & 0xF;
    v15 = (unsigned __int8)result >> 4;
  }
  if ( (CpuVendor == 2 || CpuVendor == 3) && v14 == 6 )
  {
    v15 |= ((unsigned int)result >> 12) & 0xF0;
  }
  if ( a1 )
  {
    *a1 = CpuVendor;
  }
  if ( a2 )
  {
    *a2 = v14;
  }
  if ( a3 )
  {
    *a3 = v15;
  }
  if ( a4 )
  {
    *a4 = result & 0xF;
  }
  return result;
}
