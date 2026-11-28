/*
 * XREFs of ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x180536038
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180535E50 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180536120 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1805362E8 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18053623C (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 */

HRESULT __fastcall CQuickLinks::_CreateQuickLinksFolder(CQuickLinks *this, char *a2)
{
  CQuickLinks *v3; // rcx
  HRESULT result; // eax
  WCHAR *p_pszPath; // r8
  WCHAR pszPath; // [rsp+30h] [rbp-438h] BYREF
  _BYTE v7[526]; // [rsp+32h] [rbp-436h] BYREF
  WCHAR pszSubDir[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( SHRegGetBoolValueFromHKCUHKLM(L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"ShowTaskFolder", 0) )
  {
    p_pszPath = (WCHAR *)L"::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}";
  }
  else
  {
    CQuickLinks::_GetLocalizedLinksFolder(v3, pszSubDir, 0x104u);
    pszPath = 0;
    memset_0(v7, 0, 0x206uLL);
    result = SHGetFolderPathAndSubDirW(0LL, 32774, 0LL, 0, pszSubDir, &pszPath);
    if ( result < 0 )
      return result;
    p_pszPath = &pszPath;
  }
  return StringCchCopyW(a2, 260LL, (char *)p_pszPath);
}
