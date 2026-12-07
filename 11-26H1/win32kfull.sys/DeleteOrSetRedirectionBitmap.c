/*
 * XREFs of DeleteOrSetRedirectionBitmap
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UserRecreateRedirectionBitmap
 *     xxxDwmStopRedirection
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     GreSetRedirection
 */

__int64 __fastcall DeleteOrSetRedirectionBitmap(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 24);
  if ( !a3 && (*(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) & 0x2FFF) == 0x29D )
  {
    result = *(_QWORD *)(v3 + 40);
    *(_QWORD *)(result + 88) = a2;
  }
  else
  {
    GreSetRedirection(a2, 0);
    GreMarkDeletableBitmap(a2);
    GreLockVisRgn();
    LOBYTE(v5) = 5;
    GreDereferenceObject(a2, v5, 0LL);
    GreUnlockVisRgn();
    result = *(_QWORD *)(v3 + 40);
    if ( a2 == *(_QWORD *)(result + 88) )
    {
      *(_QWORD *)(result + 88) = 0LL;
    }
  }
  return result;
}
