/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@UndockedSearchAppExperienceManager@@UEAAJPEAUITrustedComponentForegroundControl@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 */

__int64 __fastcall UndockedSearchAppExperienceManager::InitializeTrustedComponentForegroundControl(
        UndockedSearchAppExperienceManager *this,
        struct ITrustedComponentForegroundControl *a2)
{
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 7, (__int64)a2);
  return 0LL;
}
