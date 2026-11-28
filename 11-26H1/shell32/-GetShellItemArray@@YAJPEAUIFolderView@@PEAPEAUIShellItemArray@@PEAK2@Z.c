/*
 * XREFs of ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x18039A518
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x1800E2184 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800E23DC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801DCE50 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180047938 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800B62CC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetShellItemArray(
        struct IFolderView *a1,
        struct IShellItemArray **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v8; // eax
  unsigned int v9; // ecx
  int v10; // ebx
  struct IShellItemArray *v11; // rax
  unsigned int v13; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItemArray *v14; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v14 = 0LL;
  v13 = 0;
  if ( ((int (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))a1->lpVtbl->Items)(
         a1,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v14) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v14, &v13) >= 0
    && (v8 = v13) != 0 )
  {
    v9 = v13;
  }
  else
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v14);
    v15 = 0;
    v10 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))a1->lpVtbl->ItemCount)(a1, 2LL, &v15);
    if ( v10 < 0 )
      goto LABEL_18;
    v9 = v15;
    if ( v15 < 0 )
    {
      v10 = -2147024362;
      goto LABEL_18;
    }
    v8 = v13;
  }
  v10 = 0;
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v8;
  v11 = v14;
  v14 = 0LL;
  *a2 = v11;
LABEL_18:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  return (unsigned int)v10;
}
