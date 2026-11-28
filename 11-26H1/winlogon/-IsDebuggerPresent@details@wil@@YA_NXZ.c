/*
 * XREFs of ?IsDebuggerPresent@details@wil@@YA_NXZ @ 0x140052F38
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z @ 0x140042FAC (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4F.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall wil::details::IsDebuggerPresent(wil::details *this)
{
  bool result; // al

  result = 1;
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent ? (unsigned __int8)wil::g_pfnIsDebuggerPresent(this) == 0 : !IsDebuggerPresent()) )
  {
    return 0;
  }
  return result;
}
