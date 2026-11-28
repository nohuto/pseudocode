/*
 * XREFs of WPP_SF_SdSd @ 0x180525CCC
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180524CB8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SdSd(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v4; // r8
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rdx
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v15; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const wchar_t *);
  v4 = -1LL;
  v7 = 14LL;
  if ( v15 )
  {
    if ( *v15 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v15[v9] );
      v8 = 2 * v9 + 2;
    }
    else
    {
      v8 = 14LL;
    }
  }
  else
  {
    v8 = 10LL;
  }
  v10 = L"<NULL>";
  if ( v15 )
  {
    v11 = L"<NULL>";
    if ( *v15 )
      v11 = v15;
  }
  else
  {
    v11 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v4;
      while ( a4[v4] );
      v7 = 2 * v4 + 2;
    }
  }
  else
  {
    v7 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v10 = a4;
  }
  else
  {
    v10 = L"NULL";
  }
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
           a2,
           v10,
           v7,
           va,
           4LL,
           v11,
           v8,
           va1,
           4LL,
           0LL);
}
