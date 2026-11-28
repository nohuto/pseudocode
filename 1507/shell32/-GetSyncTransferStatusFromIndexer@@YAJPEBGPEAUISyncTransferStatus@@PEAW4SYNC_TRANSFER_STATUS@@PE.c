/*
 * XREFs of ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803BBD70
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x18004968C (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x1803BB0A0 (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x18014E814 (-CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSyncTransferStatusFromIndexer(
        const unsigned __int16 *a1,
        struct ISyncTransferStatus *a2,
        enum SYNC_TRANSFER_STATUS *a3,
        int *a4)
{
  struct ISyncTransferStatus *v6; // rdi
  int v8; // eax
  int v9; // ebx
  struct ISyncTransferStatus *v11; // [rsp+40h] [rbp-58h] BYREF
  enum SYNC_TRANSFER_STATUS v12; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v15[8]; // [rsp+60h] [rbp-38h] BYREF

  *a3 = STS_NONE;
  *a4 = 0;
  v11 = 0LL;
  v6 = a2;
  if ( a2
    || (Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v11),
        v8 = CreateSyncTransferStatus(&v11),
        v6 = v11,
        v9 = v8,
        v8 >= 0) )
  {
    v9 = (*(__int64 (__fastcall **)(struct ISyncTransferStatus *, const unsigned __int16 *, enum SYNC_TRANSFER_STATUS *, _BYTE *, _BYTE *, _BYTE *, int *, _QWORD))(*(_QWORD *)v6 + 56LL))(
           v6,
           a1,
           &v12,
           v15,
           v14,
           v13,
           a4,
           0LL);
    if ( v9 >= 0 )
      *a3 = v12;
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v9;
}
