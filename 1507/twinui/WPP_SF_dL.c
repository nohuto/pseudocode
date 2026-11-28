/*
 * XREFs of WPP_SF_dL @ 0x1801CA6BC
 * Callers:
 *     ?VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z @ 0x180074E20 (-VerifyNotElevated@CActivationErrorPopupFactory@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dL(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_5681b70758ea711c7f6c8d1897d381d0_Traceguids, 15LL, &v5, 4LL, (__int64 *)va);
}
