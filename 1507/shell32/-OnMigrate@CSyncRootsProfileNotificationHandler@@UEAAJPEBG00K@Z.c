/*
 * XREFs of ?OnMigrate@CSyncRootsProfileNotificationHandler@@UEAAJPEBG00K@Z @ 0x1803CE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootsProfileNotificationHandler::OnMigrate(
        CSyncRootsProfileNotificationHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  if ( CoCreateInstance(
         &CLSID_SyncRootManager,
         0LL,
         1u,
         &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad,
         (LPVOID *)SecuritySet) >= 0 )
    (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 32LL))(
      *(_QWORD *)SecuritySet,
      a2,
      a3);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return 0LL;
}
