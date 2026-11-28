/*
 * XREFs of ?_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z @ 0x180403BB0
 * Callers:
 *     sub_1803F2544 @ 0x1803F2544 (sub_1803F2544.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ResultMightRequireRetry@CFSFolder@@KA_NJ@Z @ 0x1803F92A4 (-ResultMightRequireRetry@CFSFolder@@KA_NJ@Z.c)
 *     ?_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180403F98 (-_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFSFolder::_GetStorageProviderSharingStatus(
        CFSFolder *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int SyncTransferStatusEndpoint; // ebx
  void *v10; // [rsp+20h] [rbp-48h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  SyncTransferStatusEndpoint = CFSFolder::_GetSyncTransferStatusEndpoint(
                                 this,
                                 &GUID_9bba4906_a7eb_4bb2_869e_14a16e1e817e,
                                 &v10);
  if ( SyncTransferStatusEndpoint >= 0 )
  {
    SyncTransferStatusEndpoint = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, unsigned int *, unsigned int *))(*(_QWORD *)v10 + 32LL))(
                                   v10,
                                   a2,
                                   a3,
                                   a4);
    if ( CFSFolder::ResultMightRequireRetry(SyncTransferStatusEndpoint) )
    {
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 114);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
      SyncTransferStatusEndpoint = CFSFolder::_GetSyncTransferStatusEndpoint(
                                     this,
                                     &GUID_9bba4906_a7eb_4bb2_869e_14a16e1e817e,
                                     &v10);
      if ( SyncTransferStatusEndpoint >= 0 )
        SyncTransferStatusEndpoint = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, unsigned int *, unsigned int *))(*(_QWORD *)v10 + 32LL))(
                                       v10,
                                       a2,
                                       a3,
                                       a4);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return (unsigned int)SyncTransferStatusEndpoint;
}
