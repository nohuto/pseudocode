/*
 * XREFs of ?CreateSyncTransferStatus@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x18014E814
 * Callers:
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180047AD4 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803BBD70 (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateSyncTransferStatus(struct ISyncTransferStatus **a1)
{
  HRESULT Instance; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_CWsPlatform,
               0LL,
               4u,
               &GUID_92063b66_622f_4e4c_9f76_e44e94ba3ee5,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct ISyncTransferStatus **))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 a1);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
