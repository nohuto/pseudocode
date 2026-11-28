/*
 * XREFs of ??1?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ @ 0x18023F430
 * Callers:
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18023F760 (--1-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings>::~ItemReference<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  std::wstring::~wstring(a1 + 32);
  return std::wstring::~wstring(a1);
}
