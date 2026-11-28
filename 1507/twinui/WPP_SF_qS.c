/*
 * XREFs of WPP_SF_qS @ 0x1801FDBEC
 * Callers:
 *     _lambda_7d6d79e91ede46ae743229ff4c433a5d_::operator() @ 0x1801FA4F4 (_lambda_7d6d79e91ede46ae743229ff4c433a5d_--operator().c)
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801FB9B0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x180477B80 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180477C68 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qS(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, ...)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  const wchar_t *v10; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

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
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, va, 8LL, v6, v4, 0LL);
}
