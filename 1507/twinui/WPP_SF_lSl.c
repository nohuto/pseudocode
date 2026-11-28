/*
 * XREFs of WPP_SF_lSl @ 0x180478D40
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180477F80 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_lSl(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  const wchar_t *v10; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, const wchar_t *);
  if ( v10 )
  {
    if ( *v10 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v10[v5] );
      v4 = 2 * v5 + 2;
    }
    else
    {
      v4 = 14LL;
    }
  }
  else
  {
    v4 = 10LL;
  }
  if ( v10 )
  {
    v6 = L"<NULL>";
    if ( *v10 )
      v6 = v10;
  }
  else
  {
    v6 = L"NULL";
  }
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids,
           0x21u,
           va,
           4LL,
           v6,
           v4,
           va1,
           4LL,
           0LL);
}
