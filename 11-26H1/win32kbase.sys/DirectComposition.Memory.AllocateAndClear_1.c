/*
 * XREFs of DirectComposition::Memory::AllocateAndClear_1
 * Callers:
 *     ?Initialize@CSynchronizationManager@DirectComposition@@IEAAJXZ
 *     ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 *     ?Synchronize@CSynchronizationManager@DirectComposition@@QEAAJPEAVCBatch@2@@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

PVOID __fastcall DirectComposition::Memory::AllocateAndClear_1(SIZE_T a1)
{
  return Win32AllocPoolZInitImpl(256LL, a1, 1702052676LL);
}
