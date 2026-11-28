/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18034BFC0
 * Callers:
 *     ?_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18034CCE0 (-_UpdateAutomationProperties@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?_UpdateHelpText@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18034D160 (-_UpdateHelpText@CTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18052EBE8 (-GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@Z @ 0x1802C9508 (--$_InitializeHelper@V_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@-$NativeString@V-$LocalMemPoli.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
        wchar_t **a1,
        const unsigned __int16 *a2,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_6c4c44445a2c982656627b4f4ad76a61_>(
           a1,
           a2,
           va);
}
