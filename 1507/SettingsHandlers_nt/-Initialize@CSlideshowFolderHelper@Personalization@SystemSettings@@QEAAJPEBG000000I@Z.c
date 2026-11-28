/*
 * XREFs of ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180167820
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180165760 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18016A360 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        unsigned int a9)
{
  *(_WORD *)this = 0;
  std::wstring::assign((__int64)this + 536, (__int64)a2);
  std::wstring::assign((__int64)this + 568, (__int64)L"SlideshowSourceDirectoriesSet");
  std::wstring::assign((__int64)this + 600, (__int64)L"SlideshowDirectoryPath");
  std::wstring::assign((__int64)this + 632, (__int64)a5);
  std::wstring::assign((__int64)this + 664, (__int64)L"SlideshowErrorCode");
  std::wstring::assign((__int64)this + 696, (__int64)a7);
  std::wstring::assign((__int64)this + 728, (__int64)a8);
  *((_DWORD *)this + 190) = a9;
  return 0LL;
}
