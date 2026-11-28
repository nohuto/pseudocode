/*
 * XREFs of IShellItem_GetFindData @ 0x1804FD1F8
 * Callers:
 *     ?_CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266168 (-_CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x18028D650 (-RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSe.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804175D0 (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804176AC (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804180F0 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180465300 (-CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     IPropertyStore_GetBytes @ 0x1804F2BF4 (IPropertyStore_GetBytes.c)
 */

__int64 __fastcall IShellItem_GetFindData(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _DWORD *a2)
{
  __int64 v3; // rdx
  int Bytes; // esi
  __int64 v6; // [rsp+50h] [rbp+8h]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  if ( (**a1)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v7) < 0 )
    goto LABEL_5;
  Bytes = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64))(*(_QWORD *)v7 + 80LL))(
            v7,
            &PKEY_FindData,
            1LL);
  if ( Bytes >= 0 )
  {
    Bytes = IPropertyStore_GetBytes(v6, v3, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( Bytes < 0 )
  {
LABEL_5:
    Bytes = 1;
    memset_0(a2, 0, 0x250uLL);
    *a2 = 128;
  }
  return (unsigned int)Bytes;
}
