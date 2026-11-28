/*
 * XREFs of ?SetUnsupportedFolderName@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x18016A870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::SetUnsupportedFolderName(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        char *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
           (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 8),
           a2);
}
