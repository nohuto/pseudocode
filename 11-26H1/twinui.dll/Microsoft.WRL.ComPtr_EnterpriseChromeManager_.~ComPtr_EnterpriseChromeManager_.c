/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::~ComPtr<EnterpriseChromeManager>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(a1);
}
