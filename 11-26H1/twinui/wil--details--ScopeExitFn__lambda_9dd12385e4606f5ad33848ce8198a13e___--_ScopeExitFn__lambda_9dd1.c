/*
 * XREFs of wil::details::ScopeExitFn__lambda_9dd12385e4606f5ad33848ce8198a13e___::_ScopeExitFn__lambda_9dd12385e4606f5ad33848ce8198a13e___ @ 0x1801F2F48
 * Callers:
 *     _CSharePickerExperienceManager::HideInternal_::_1_::dtor$0 @ 0x1803C2B4F (_CSharePickerExperienceManager--HideInternal_--_1_--dtor$0.c)
 * Callees:
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FA7E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9dd12385e4606f5ad33848ce8198a13e___::_ScopeExitFn__lambda_9dd12385e4606f5ad33848ce8198a13e___(
        __int64 *a1)
{
  __int64 v1; // rax
  DWORD CurrentThreadId; // eax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_DWORD *)(v1 + 692) = 4;
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingInfo(
      "%S(%d) State set to Destroyed by HideInternal() ScopeExit. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::HideInternal::<lambda_9dd12385e4606f5ad33848ce8198a13e>::operator ()",
      1491,
      CurrentThreadId);
  }
}
