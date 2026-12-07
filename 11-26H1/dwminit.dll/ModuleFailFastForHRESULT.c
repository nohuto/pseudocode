/*
 * XREFs of ModuleFailFastForHRESULT
 * Callers:
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callees:
 *     ?MilFailFastForHR@@YAXJPEBX@Z
 */

void __fastcall __noreturn ModuleFailFastForHRESULT(DWORD a1, void *a2)
{
  MilFailFastForHR(a1, a2);
  JUMPOUT(0x18000E9F1LL);
}
