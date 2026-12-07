/*
 * XREFs of ?IsDebuggerPresent@details@wil@@YA_NXZ
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z
 *     WinMain
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
