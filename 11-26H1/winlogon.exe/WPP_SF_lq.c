/*
 * XREFs of WPP_SF_lq
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_lq(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
           19LL,
           (__int64)&v5,
           4LL,
           (__int64)va,
           8LL,
           0LL);
}
