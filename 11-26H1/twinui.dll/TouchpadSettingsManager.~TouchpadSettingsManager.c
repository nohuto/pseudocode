/*
 * XREFs of ??1TouchpadSettingsManager@@UEAA@XZ
 * Callers:
 *     ??_GTouchpadSettingsManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$locked_struct@UThreadSafeData@TouchpadSettingsManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 */

void __fastcall TouchpadSettingsManager::~TouchpadSettingsManager(TouchpadSettingsManager *this)
{
  wil::locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((TouchpadSettingsManager *)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
