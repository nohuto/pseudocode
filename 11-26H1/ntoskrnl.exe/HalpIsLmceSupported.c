/*
 * XREFs of HalpIsLmceSupported
 * Callers:
 *     HalpMcaSetProcessorConfig
 * Callees:
 *     HalpGetCpuVendor
 */

bool __fastcall HalpIsLmceSupported(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax

  if ( (unsigned __int8)HalpGetCpuVendor(a1, a2, a3) != 2 )
  {
    return 0;
  }
  v3 = __readmsr(0x179u);
  if ( (v3 & 0x8000000) == 0 )
  {
    return 0;
  }
  v4 = __readmsr(0x3Au);
  return (v4 & 0x100001) == 1048577;
}
