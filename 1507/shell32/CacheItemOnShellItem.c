/*
 * XREFs of CacheItemOnShellItem @ 0x1804FCF18
 * Callers:
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1802AF7C4 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x1803D5FBC (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D61F4 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHSetTemporaryPropertyForItem @ 0x180046110 (SHSetTemporaryPropertyForItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CacheItemOnShellItem(__int64 (__fastcall ***a1)(_QWORD, GUID *, IShellItem **), IUnknown *a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall **v4)(_QWORD, GUID *, IShellItem **); // rax
  PROPVARIANT SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  IShellItem *psi; // [rsp+50h] [rbp+8h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    memset(&SecuritySet, 0, sizeof(SecuritySet));
    if ( a2 )
    {
      SecuritySet.vt = 13;
      IUnknown_Set(&SecuritySet.punkVal, a2);
    }
    v4 = *a1;
    psi = 0LL;
    v3 = (*v4)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &psi);
    if ( v3 >= 0 )
      v3 = SHSetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &SecuritySet);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&psi);
    PropVariantClear(&SecuritySet);
  }
  return (unsigned int)v3;
}
