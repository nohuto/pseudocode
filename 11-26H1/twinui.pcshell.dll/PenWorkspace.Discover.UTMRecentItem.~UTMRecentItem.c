/*
 * XREFs of ??1UTMRecentItem@Discover@PenWorkspace@@UEAA@XZ
 * Callers:
 *     ??_GUTMRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z
 * Callees:
 *     ??1RecentItem@Discover@PenWorkspace@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PenWorkspace::Discover::UTMRecentItem::~UTMRecentItem(PenWorkspace::Discover::UTMRecentItem *this)
{
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)this + 7);
  PenWorkspace::Discover::RecentItem::~RecentItem(this);
}
