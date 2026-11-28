/*
 * XREFs of ??1SlideshowSettingsObserver@Environment@SystemSettings@@QEAA@XZ @ 0x1801E84E8
 * Callers:
 *     sub_18017745E @ 0x18017745E (sub_18017745E.c)
 *     sub_1801776BD @ 0x1801776BD (sub_1801776BD.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::SlideshowSettingsObserver::~SlideshowSettingsObserver(
        SystemSettings::Environment::SlideshowSettingsObserver *this)
{
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 1);
}
