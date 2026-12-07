/*
 * XREFs of ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z
 * Callers:
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callees:
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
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
    {
      return result;
    }
    v5 = pszPath;
  }
  return StringCchCopyW(a2, 0x104uLL, v5);
}
