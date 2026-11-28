/*
 * XREFs of ??1SuggestedItemTileHelper@CreativeFramework@@QEAA@XZ @ 0x1801E6414
 * Callers:
 *     _SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::dtor$5 @ 0x1801E725F (_SystemSettings--Start--StartShowSuggestedAppsGroup--DoGenericAsyncWork_--_1_--dtor$5.c)
 *     _CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize_::_1_::dtor$0 @ 0x1802556FA (_CreativeFramework--SuggestedItemTileHelper--MakeAndInitialize_--_1_--dtor$0.c)
 *     _CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize_::_1_::dtor$1 @ 0x180255706 (_CreativeFramework--SuggestedItemTileHelper--MakeAndInitialize_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CreativeFramework::SuggestedItemTileHelper::~SuggestedItemTileHelper(
        CreativeFramework::SuggestedItemTileHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
