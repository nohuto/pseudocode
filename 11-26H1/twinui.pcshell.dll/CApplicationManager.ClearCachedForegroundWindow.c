/*
 * XREFs of ?ClearCachedForegroundWindow@CApplicationManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationManager::ClearCachedForegroundWindow(CApplicationManager *this)
{
  return (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[16].Ptr + 40LL))(CApplicationManagerUtility::g_pIAMGlobals[16].Ptr);
}
