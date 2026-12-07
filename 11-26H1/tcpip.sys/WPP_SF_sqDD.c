/*
 * XREFs of WPP_SF_sqDD
 * Callers:
 *     IpSecEspProcessOutbound
 *     IPSecTracePacketProcessingFailure
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 WPP_SF_sqDD(__int64 a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v8; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v10; // [rsp+A8h] [rbp+30h] BYREF
  va_list va1; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  if ( a4 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9236948f54173a96a69be54bea052750_Traceguids,
           17LL,
           a4,
           v6,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
