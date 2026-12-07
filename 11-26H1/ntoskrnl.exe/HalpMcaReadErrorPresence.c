/*
 * XREFs of HalpMcaReadErrorPresence
 * Callers:
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 */

__int64 __fastcall HalpMcaReadErrorPresence(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int v4; // edi
  unsigned int v5; // ebp
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0LL;
  v3 = -1073741275;
  if ( !HalpMcaNumberOfBanks )
  {
    v8 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v8;
  }
  v4 = 0;
  v5 = (unsigned __int8)HalpMcaNumberOfBanks;
  v9 = 0LL;
  while ( v4 < v5 )
  {
    if ( (unsigned __int8)HalpGetCpuVendor() == 1 && HalpMcaScalableRasSupported )
    {
      v7 = 16 * v4 - 1073733631;
    }
    else
    {
      v7 = 4 * v4 + 1025;
    }
    if ( guard_dispatch_icall_no_overrides(a2, v7, &v9) < 0 )
    {
      return 0;
    }
    ++v4;
  }
  return v3;
}
