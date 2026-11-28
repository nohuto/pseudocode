/*
 * XREFs of ??$InvokeAsync@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@QEBAJAEBV_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@Z @ 0x18045CFF0
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18045D3D0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@QEAA@AEBV_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@Z @ 0x18045D094 (--0-$InvokeHelper@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@QEAA@AEBV_lambda.c)
 */

__int64 __fastcall UIThreadInvoker::InvokeAsync<_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_>(HWND *a1, __int64 a2)
{
  void *v4; // rax
  WPARAM v5; // rsi
  signed int Error; // edi

  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = UIThreadInvoker::InvokeHelper<_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_>::InvokeHelper<_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_>(
           v4,
           a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    if ( PostMessageW(*a1, 0x402u, v5, 0LL) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)v5 + 8LL))(v5, 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
