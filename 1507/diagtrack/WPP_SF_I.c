/*
 * XREFs of WPP_SF_I @ 0x1800CF674
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1800CFB14 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids, 30LL, (__int64 *)va);
}
