/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180301020
 * Callers:
 *     ?GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180301160 (-GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1801CEAA4 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180307D34 (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x180308BB0 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  int LinkTargetFromFirstItem; // ebx
  __int64 v5; // rdx
  COpenCommand *v6; // rcx
  unsigned __int16 *v7; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v10; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(a2, &v10);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    pszPath = 0LL;
    CoTaskMemFree(0LL);
    LinkTargetFromFirstItem = _GetIconPath(v10, (unsigned __int16 **)&pszPath);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      if ( PathIsNetworkPathW(pszPath) )
      {
        LinkTargetFromFirstItem = -2147467263;
      }
      else if ( CompareStringOrdinal(pszPath, -1, L"%1,0", -1, 0) == 2
             || COpenCommand::_IsAutoRunApplicationIcon(v6, v10, pszPath) )
      {
        LinkTargetFromFirstItem = _AllocString<CTCoAllocPolicy>((__int64)v6, v5, L"imageres.dll,-15", a3);
      }
      else
      {
        v7 = (unsigned __int16 *)pszPath;
        pszPath = 0LL;
        *a3 = v7;
      }
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (LinkTargetFromFirstItem >> 31) & 0x80004001;
}
