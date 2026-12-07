/*
 * XREFs of WPP_RECORDER_SF_qLDDDDDDDDDD
 * Callers:
 *     ndisQueryGuidDataSize
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qLDDDDDDDDDD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        ...)
{
  __int64 v15; // [rsp+170h] [rbp+7Fh] BYREF
  va_list va; // [rsp+170h] [rbp+7Fh]
  __int64 v17; // [rsp+178h] [rbp+87h] BYREF
  va_list va1; // [rsp+178h] [rbp+87h]
  __int64 v19; // [rsp+180h] [rbp+8Fh] BYREF
  va_list va2; // [rsp+180h] [rbp+8Fh]
  va_list va3; // [rsp+188h] [rbp+97h] BYREF

  va_start(va3, a13);
  va_start(va2, a13);
  va_start(va1, a13);
  va_start(va, a13);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ndisWppFastTraceMessage(
      &WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      0x1Bu,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      &a12,
      4LL,
      &a13,
      4LL,
      va,
      4LL,
      va1,
      4LL,
      va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x12u,
           (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
           0x1Bu,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           4LL,
           &a11,
           4LL,
           &a12,
           4LL,
           &a13,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
