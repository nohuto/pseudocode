/*
 * XREFs of ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_CopyHIDA
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePropSheetPage::InitWithItems(
        CFilePropSheetPage *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int inited; // ebx
  struct IDataObject *v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( a2 )
  {
    inited = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IDataObject **))a2->lpVtbl->BindToHandler)(
               a2,
               a3,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v6);
    if ( inited >= 0 )
    {
      inited = DataObj_CopyHIDA(v6, (_QWORD *)(*((_QWORD *)this + 161) + 640LL));
      if ( inited >= 0 )
      {
        inited = CFilePropSheetPage::InitCommonPrsht(this);
        if ( inited >= 0 )
        {
          if ( *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
          {
            CFilePropSheetPage::_InitMultiplePrsht(this);
          }
          else
          {
            CFilePropSheetPage::_InitSingleFilePrsht(this);
          }
        }
      }
    }
  }
  else
  {
    inited = -2147024809;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
  return (unsigned int)inited;
}
