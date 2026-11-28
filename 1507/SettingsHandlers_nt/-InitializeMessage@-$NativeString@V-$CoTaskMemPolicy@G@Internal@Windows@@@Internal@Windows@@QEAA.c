/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A8D14
 * Callers:
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800AABD4 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 *     ?_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResolutionEntry@@PEAPEAUIInspectable@@@Z @ 0x1800C4F00 (-_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResoluti.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_d3368df6544e7f0f5412946d63493ab5_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_d3368df6544e7f0f5412946d63493ab5_@@@Z @ 0x1800A82D8 (--$_InitializeHelper@V_lambda_d3368df6544e7f0f5412946d63493ab5_@@@-$NativeString@V-$CoTaskMemPol.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        WCHAR **a1,
        const void *a2,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_d3368df6544e7f0f5412946d63493ab5_>(
           a1,
           a2,
           va);
}
