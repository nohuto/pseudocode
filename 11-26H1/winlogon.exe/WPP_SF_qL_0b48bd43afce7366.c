/*
 * XREFs of WPP_SF_qL
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qL(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
           38LL,
           (__int64)va,
           8LL,
           (__int64)va1,
           4LL,
           0LL);
}
