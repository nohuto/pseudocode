/*
 * XREFs of WPP_SF_slll @ 0x180099E94
 * Callers:
 *     ?GetProperty@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008CF90 (-GetProperty@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_slll(TRACEHANDLE a1, __int64 a2, __int64 a3, const char *a4, ...)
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
           0x9Fu,
           v6,
           v5,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
