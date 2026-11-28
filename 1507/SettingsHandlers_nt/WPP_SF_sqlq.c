/*
 * XREFs of WPP_SF_sqlq @ 0x18009A1B0
 * Callers:
 *     ?CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@_NPEAPEAV123@@Z @ 0x1800898FC (-CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnect.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqlq(TRACEHANDLE a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  const char *v6; // rax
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
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_7e270e540b70192176858806ac391d41_Traceguids,
           0x93u,
           v6,
           v5,
           va,
           8LL,
           va1,
           4LL,
           va2,
           8LL,
           0LL);
}
