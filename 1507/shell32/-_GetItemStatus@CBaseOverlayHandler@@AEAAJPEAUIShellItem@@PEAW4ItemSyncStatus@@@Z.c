/*
 * XREFs of ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180047AD4
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180047BC0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x18004968C (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x18014E814 (-CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 */

__int64 __fastcall CBaseOverlayHandler::_GetItemStatus(
        CBaseOverlayHandler *this,
        struct IShellItem *a2,
        enum ItemSyncStatus *a3)
{
  _QWORD *v6; // rdi
  int SyncTransferStatus; // ebx
  int v8; // ecx

  *(_DWORD *)a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v6 = (_QWORD *)((char *)this + 56);
  if ( *((_QWORD *)this + 7)
    || (Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 7),
        SyncTransferStatus = CreateSyncTransferStatus((struct ISyncTransferStatus **)this + 7),
        SyncTransferStatus >= 0) )
  {
    if ( (SyncTransferStatus = GetItemSyncStatusInformation(a2, *v6, *((unsigned int *)this + 2), a3, 0LL),
          (unsigned int)(SyncTransferStatus + 2147418111) <= 0x121)
      || (unsigned int)(SyncTransferStatus + 2147023176) <= 7
      && (v8 = 207, _bittest(&v8, SyncTransferStatus + 2147023176))
      || SyncTransferStatus == -2147220995
      || SyncTransferStatus == -2147220993
      || SyncTransferStatus == -2146959354 )
    {
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 7);
      SyncTransferStatus = CreateSyncTransferStatus((struct ISyncTransferStatus **)this + 7);
      if ( SyncTransferStatus >= 0 )
        SyncTransferStatus = GetItemSyncStatusInformation(a2, *v6, *((unsigned int *)this + 2), a3, 0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  return (unsigned int)SyncTransferStatus;
}
