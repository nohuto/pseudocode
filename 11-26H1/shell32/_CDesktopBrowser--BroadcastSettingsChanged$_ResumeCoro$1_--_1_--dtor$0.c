/*
 * XREFs of _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$0 @ 0x1805D884C
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ @ 0x1800F2AC4 (--1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 48) + 16LL;
  winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties(*(winrt::Windows::Storage::FileProperties::ImageProperties **)(a2 + 80));
}
