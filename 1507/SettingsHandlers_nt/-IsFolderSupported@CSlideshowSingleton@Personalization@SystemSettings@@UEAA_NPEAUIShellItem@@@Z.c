/*
 * XREFs of ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@@Z @ 0x18016A0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall SystemSettings::Personalization::CSlideshowSingleton::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(this, a2);
}
