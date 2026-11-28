/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1802C26D4
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS @ 0x180359AD0 (SHELL32_CDBurn_IsLiveFS.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18041D19C (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18002CA7C (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDBurn_IsLiveFS(unsigned int a1, int *a2)
{
  wchar_t pszDest[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
    CDBurn_IsLiveFS(pszDest, a2);
}
