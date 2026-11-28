/*
 * XREFs of ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18016695C
 * Callers:
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800097BC (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::_CSlideshowSingleton_::_1_::dtor$2 @ 0x18000987F (_SystemSettings--Personalization--CSlideshowSingleton--_CSlideshowSingleton_--_1_--dtor$2.c)
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18000990C (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::CBackgroundSingleton::_CBackgroundSingleton_::_1_::dtor$2 @ 0x1800099A8 (_SystemSettings--Personalization--CBackgroundSingleton--_CBackgroundSingleton_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper(
        SystemSettings::Personalization::CSlideshowFolderHelper *this)
{
  std::wstring::_Tidy((_QWORD *)this + 91, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 87, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 83, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 79, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 75, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 71, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 67, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 66);
}
