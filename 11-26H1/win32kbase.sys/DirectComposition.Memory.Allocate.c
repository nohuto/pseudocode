/*
 * XREFs of DirectComposition::Memory::Allocate
 * Callers:
 *     DCompositionNotifyPendingPresent
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

unsigned __int64 __fastcall DirectComposition::Memory::Allocate(SIZE_T a1)
{
  return Win32AllocPoolImpl(256LL, a1, 1702052676LL);
}
