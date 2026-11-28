/*
 * XREFs of ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x180308618
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802FF2F0 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800B62CC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1801CEAA4 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetSelectedItem(struct IUnknown *a1, struct IShellItem **a2)
{
  int SelectionFromSite; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItemArray *v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  SelectionFromSite = GetSelectionFromSite(a1, &v6);
  if ( SelectionFromSite >= 0 )
  {
    v5 = 0;
    SelectionFromSite = IShellItemArray_GetEstimatedCount(v6, &v5);
    if ( SelectionFromSite >= 0 )
    {
      if ( v5 == 1 )
        SelectionFromSite = _GetLinkTargetFromFirstItem(v6, a2);
      else
        SelectionFromSite = -2147467259;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
  return (unsigned int)SelectionFromSite;
}
