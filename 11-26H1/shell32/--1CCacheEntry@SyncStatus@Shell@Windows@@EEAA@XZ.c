/*
 * XREFs of ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x1800646E8
 * Callers:
 *     ??_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z @ 0x1800646B0 (--_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  *(_QWORD *)this = &Windows::Shell::SyncStatus::CCacheEntry::`vftable';
  ILFree(*((LPITEMIDLIST *)this + 5));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
