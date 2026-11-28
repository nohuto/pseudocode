/*
 * XREFs of ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x18055CCB8
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18055C7A0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18055CD90 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x18055CF78 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18055CEC4 (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 */

HRESULT __fastcall CQuickLinks::_CreateQuickLinksFolder(CQuickLinks *this, unsigned __int16 *a2)
{
  CQuickLinks *v3; // rcx
  HRESULT result; // eax
  unsigned __int16 *v5; // r8
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszSubDir[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( SHRegGetBoolValueFromHKCUHKLM(L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"ShowTaskFolder", 0) )
  {
    v5 = L"::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}";
  }
  else
  {
    CQuickLinks::_GetLocalizedLinksFolder(v3, pszSubDir, 0x104u);
    memset_0(pszPath, 0, 0x208uLL);
    result = SHGetFolderPathAndSubDirW(0LL, 32774, 0LL, 0, pszSubDir, pszPath);
    if ( result < 0 )
      return result;
    v5 = pszPath;
  }
  return StringCchCopyW(a2, 0x104uLL, v5);
}
