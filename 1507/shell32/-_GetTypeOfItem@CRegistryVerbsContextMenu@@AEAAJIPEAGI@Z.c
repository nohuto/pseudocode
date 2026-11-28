/*
 * XREFs of ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18032E018
 * Callers:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073B54 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x18032D4CC (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x18032D6D0 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 * Callees:
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001E24C (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetTypeOfItem(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        unsigned __int16 *a3)
{
  int Item; // ebx
  void *v6; // [rsp+20h] [rbp-30h] BYREF
  volatile signed __int32 *v7; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0LL;
  Item = CRegistryVerbsContextMenu::_GetItem(this, a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6);
  if ( Item >= 0 )
  {
    v7 = 0LL;
    Item = (*(__int64 (__fastcall **)(void *, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)v6 + 64LL))(
             v6,
             8LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v7);
    if ( Item >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      Item = (*(__int64 (__fastcall **)(volatile signed __int32 *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(
               v7,
               &PKEY_ItemType,
               &propvar);
      if ( Item >= 0 )
      {
        Item = PropVariantToString(&propvar, a3, 0x104u);
        PropVariantClear(&propvar);
      }
    }
    ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)Item;
}
