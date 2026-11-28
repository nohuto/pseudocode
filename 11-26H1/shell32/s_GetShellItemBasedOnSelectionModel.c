/*
 * XREFs of s_GetShellItemBasedOnSelectionModel @ 0x180524EB4
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180523A70 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180523EE0 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180524160 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800B62CC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FDC68 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1803036C4 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_GetShellItemBasedOnSelectionModel(
        struct IShellItemArray *a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4)
{
  int EstimatedCount; // ebx
  struct IUnknown *v10; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  EstimatedCount = -2147467259;
  v10 = 0LL;
  *a4 = 0LL;
  if ( !a1
    || (LODWORD(ppvOut) = 0,
        EstimatedCount = IShellItemArray_GetEstimatedCount(a1, (unsigned int *)&ppvOut),
        EstimatedCount < 0) )
  {
LABEL_9:
    if ( a3 == 7 )
      goto LABEL_15;
    goto LABEL_10;
  }
  if ( !(_DWORD)ppvOut )
  {
    EstimatedCount = -2147023728;
    goto LABEL_9;
  }
  EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))a1->lpVtbl->GetItemAt)(
                     a1,
                     0LL,
                     &v10);
  if ( EstimatedCount < 0 )
    goto LABEL_9;
  if ( a3 == 7 || IsLibrary((struct IShellItem *)v10) )
    goto LABEL_16;
  ATL::AtlComPtrAssign(&v10, 0LL);
LABEL_10:
  ppvOut = 0LL;
  EstimatedCount = IUnknown_QueryCurrentView(a2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( EstimatedCount >= 0 )
  {
    EstimatedCount = (*(__int64 (__fastcall **)(void *, GUID *, struct IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                       ppvOut,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v10);
    if ( EstimatedCount >= 0 && !IsLibrary((struct IShellItem *)v10) )
      EstimatedCount = -2147467259;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
LABEL_15:
  if ( EstimatedCount >= 0 )
LABEL_16:
    ((void (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))v10->lpVtbl->QueryInterface)(
      v10,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      a4);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)EstimatedCount;
}
