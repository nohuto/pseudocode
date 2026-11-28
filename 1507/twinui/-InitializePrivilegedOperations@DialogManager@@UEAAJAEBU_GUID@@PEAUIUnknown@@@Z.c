/*
 * XREFs of ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D8130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DialogManager::InitializePrivilegedOperations(
        DialogManager *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,>(
           a2,
           a3,
           (char *)this + 40);
}
