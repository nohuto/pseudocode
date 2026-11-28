/*
 * XREFs of ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180418C70
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180413650 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSTransfer::_IsOperationPermissibleForSharedFolders(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        char a4)
{
  unsigned int v4; // esi
  int v8; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF

  v4 = 0;
  if ( (a4 & 4) != 0 )
  {
    v11 = 0LL;
    v9 = 0;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
    if ( (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11) >= 0
      && (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, int *))(*(_QWORD *)v11 + 144LL))(
           v11,
           &PKEY_StorageProviderDescendantSharingStatus,
           &v9) >= 0
      && (unsigned int)(v9 - 4) <= 3 )
    {
      v10 = 0LL;
      v8 = 0;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
      if ( (**a3)(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10) >= 0
        && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v10 + 144LL))(
             v10,
             &PKEY_StorageProviderSharingStatus,
             &v8) >= 0
        && (v8 == 1 || (unsigned int)(v8 - 3) <= 4) )
      {
        v4 = -2144927676;
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
  }
  return v4;
}
