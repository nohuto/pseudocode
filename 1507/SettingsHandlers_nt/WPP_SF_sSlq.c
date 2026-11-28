/*
 * XREFs of WPP_SF_sSlq @ 0x180099C08
 * Callers:
 *     ?CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEBG_NPEAPEAV123@@Z @ 0x180089BE4 (-CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEB.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sSlq(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const char *a4, const wchar_t *a5, ...)
{
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  const wchar_t *v9; // rcx
  __int64 v10; // rdx
  const char *v11; // rax
  __int64 v13; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v5 = -1LL;
  if ( a5 )
  {
    if ( *a5 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( a5[v8] );
      v7 = 2 * v8 + 2;
    }
    else
    {
      v7 = 14LL;
    }
  }
  else
  {
    v7 = 10LL;
  }
  if ( a5 )
  {
    v9 = L"<NULL>";
    if ( *a5 )
      v9 = a5;
  }
  else
  {
    v9 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v10 = v5 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = "NULL";
  if ( a4 )
    v11 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_7e270e540b70192176858806ac391d41_Traceguids,
           0xA9u,
           v11,
           v10,
           v9,
           v7,
           va,
           4LL,
           va1,
           8LL,
           0LL);
}
