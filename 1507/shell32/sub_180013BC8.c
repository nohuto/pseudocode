/*
 * XREFs of sub_180013BC8 @ 0x180013BC8
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180013B40 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C6F90 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C7210 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentView @ 0x18009443C (IUnknown_QueryCurrentView.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 */

__int64 __fastcall sub_180013BC8(struct IShellItemArray *a1, IUnknown *a2, int a3, _QWORD *a4)
{
  int EstimatedCount; // esi
  struct IUnknown *v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v11[2]; // [rsp+28h] [rbp-18h] BYREF

  v10 = 0LL;
  *a4 = 0LL;
  EstimatedCount = -2147467259;
  if ( a1 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, v11);
    if ( EstimatedCount >= 0 )
    {
      if ( v11[0] )
      {
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))a1->lpVtbl->GetItemAt)(
                           a1,
                           0LL,
                           &v10);
        if ( EstimatedCount < 0 )
          goto LABEL_2;
        if ( a3 != 7 && !(unsigned int)IsLibrary(v10) )
        {
          ATL::AtlComPtrAssign(&v10, 0LL);
          EstimatedCount = -2147467259;
        }
      }
      if ( EstimatedCount >= 0 )
      {
LABEL_12:
        ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v10->lpVtbl->QueryInterface)(
          v10,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          a4);
        goto LABEL_4;
      }
    }
  }
LABEL_2:
  if ( a3 != 7 )
  {
    *(_QWORD *)v11 = 0LL;
    EstimatedCount = IUnknown_QueryCurrentView(a2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)v11);
    if ( EstimatedCount >= 0 )
    {
      EstimatedCount = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IUnknown **))(**(_QWORD **)v11 + 40LL))(
                         *(_QWORD *)v11,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v10);
      if ( EstimatedCount >= 0 && !(unsigned int)IsLibrary(v10) )
        EstimatedCount = -2147467259;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v11);
  }
  if ( EstimatedCount >= 0 )
    goto LABEL_12;
LABEL_4:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
  return (unsigned int)EstimatedCount;
}
