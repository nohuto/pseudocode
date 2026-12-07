/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXHPEAH@Z
 * Callers:
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z
 *     SHELL32_CDBurn_IsLiveFS
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z
 *     __security_check_cookie
 */

void __fastcall CDBurn_IsLiveFS(__int64 a1, int *a2)
{
  wchar_t pszDest[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
  {
    CDBurn_IsLiveFS(pszDest, a2);
  }
}
