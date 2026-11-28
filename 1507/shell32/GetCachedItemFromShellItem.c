/*
 * XREFs of GetCachedItemFromShellItem @ 0x1804FD078
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802AEE2C (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetTemporaryPropertyForItem @ 0x180046210 (SHGetTemporaryPropertyForItem.c)
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18008BA24 (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetCachedItemFromShellItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IShellItem **),
        IShellItem *a2,
        void **a3)
{
  int v4; // ebx
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-28h] BYREF
  IShellItem *psi; // [rsp+58h] [rbp+10h] BYREF

  psi = a2;
  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    psi = 0LL;
    v4 = (**a1)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &psi);
    if ( v4 >= 0 )
    {
      memset(&ppropvar, 0, sizeof(ppropvar));
      v4 = SHGetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &ppropvar);
      if ( v4 >= 0 )
        v4 = QueryInterfacePropVariant(&ppropvar, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, a3);
      PropVariantClear(&ppropvar);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&psi);
  }
  return (unsigned int)v4;
}
