/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1803B1780
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B3620 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_54c282021b227f38ee2914b3123e6cfb_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_54c282021b227f38ee2914b3123e6cfb_@@@Z @ 0x1803AF94C (--$_InitializeHelper@V_lambda_54c282021b227f38ee2914b3123e6cfb_@@@-$NativeString@V-$LocalMemPoli.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        const unsigned __int16 *a2,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_54c282021b227f38ee2914b3123e6cfb_>(
           a1,
           a2,
           va);
}
