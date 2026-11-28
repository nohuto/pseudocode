/*
 * XREFs of wil_details_LogStagedFeatureUsage @ 0x18010242C
 * Callers:
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x180102420 (wil_StagingConfig_LogStagedFeatureUsage.c)
 * Callees:
 *     ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z @ 0x180113F7C (-wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (*__fastcall wil_details_LogStagedFeatureUsage(unsigned int a1, unsigned int a2, __int64 a3))(void)
{
  __int64 (*result)(void); // rax
  char v4; // bl

  result = (__int64 (*)(void))g_wil_details_pfnLogStagedFeatureUsage;
  v4 = a3;
  if ( g_wil_details_pfnLogStagedFeatureUsage
    || (result = wil_details_GetKernelBaseProcAddress("LogStagedFeatureUsage"),
        (g_wil_details_pfnLogStagedFeatureUsage = (__int64)result) != 0) )
  {
    LOBYTE(a3) = v4;
    return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(a1, a2, a3);
  }
  return result;
}
