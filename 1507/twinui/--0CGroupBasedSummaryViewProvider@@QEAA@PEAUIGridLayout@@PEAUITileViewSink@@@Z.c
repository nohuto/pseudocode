/*
 * XREFs of ??0CGroupBasedSummaryViewProvider@@QEAA@PEAUIGridLayout@@PEAUITileViewSink@@@Z @ 0x18012046C
 * Callers:
 *     CGroupBasedSummaryViewProvider_Create @ 0x18011FAF4 (CGroupBasedSummaryViewProvider_Create.c)
 * Callees:
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISummaryViewProvider@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180120698 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISummaryViewProvider@@VNil@Details@23.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CGroupBasedSummaryViewProvider *__fastcall CGroupBasedSummaryViewProvider::CGroupBasedSummaryViewProvider(
        CGroupBasedSummaryViewProvider *this,
        struct IGridLayout *a2,
        struct ITileViewSink *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISummaryViewProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISummaryViewProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &CGroupBasedSummaryViewProvider::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IGridLayout *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 3) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct ITileViewSink *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_DWORD *)this + 8) = CLauncherSettings::GetInteger<int>(v6, L"GroupProvider_SummaryGridTile_Width", 178LL);
  *((_DWORD *)this + 9) = CLauncherSettings::GetInteger<int>(v7, L"GroupProvider_SummaryGridTile_Height", 78LL);
  return this;
}
