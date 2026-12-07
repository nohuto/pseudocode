/*
 * XREFs of WPP_SF_dq
 * Callers:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dq(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
           a2,
           (__int64)&v5,
           4LL,
           (__int64)va,
           8LL,
           0LL);
}
