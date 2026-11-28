/*
 * XREFs of ?GetLocal@?$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@23@_N@Z @ 0x1800AAD78
 * Callers:
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D5AB0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall wil::details::ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>::GetLocal(
        __int64 a1,
        char a2)
{
  DWORD CurrentThreadId; // edi
  unsigned __int64 v4; // rbx
  signed __int64 result; // rax
  _QWORD *v6; // rcx
  signed __int64 v7; // rax

  CurrentThreadId = GetCurrentThreadId();
  v4 = CurrentThreadId % 0x14uLL;
  for ( result = wil::details::g_threadFailureCallbacks[v4]; result; result = *(_QWORD *)(result + 16) )
  {
    if ( *(_DWORD *)(result + 8) == CurrentThreadId )
      return result;
  }
  if ( !a2 )
    return 0LL;
  v6 = malloc(0x18uLL);
  if ( !v6 )
    return 0LL;
  *v6 = 0LL;
  v6[2] = 0LL;
  *((_DWORD *)v6 + 2) = CurrentThreadId;
  _m_prefetchw(&wil::details::g_threadFailureCallbacks[v4]);
  do
  {
    v7 = wil::details::g_threadFailureCallbacks[v4];
    v6[2] = v7;
  }
  while ( v7 != _InterlockedCompareExchange64(&wil::details::g_threadFailureCallbacks[v4], (signed __int64)v6, v7) );
  return (signed __int64)v6;
}
