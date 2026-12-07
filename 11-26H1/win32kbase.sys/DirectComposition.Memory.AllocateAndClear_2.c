/*
 * XREFs of DirectComposition::Memory::AllocateAndClear_2
 * Callers:
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

PVOID __fastcall DirectComposition::Memory::AllocateAndClear_2(SIZE_T a1, unsigned int a2)
{
  return Win32AllocPoolWithQuotaZInitImpl(a1, a1, a2);
}
