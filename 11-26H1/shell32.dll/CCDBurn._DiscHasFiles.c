/*
 * XREFs of ?_DiscHasFiles@CCDBurn@@AEAAHXZ
 * Callers:
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_DiscHasFiles(CCDBurn *this)
{
  unsigned int HasFiles; // ebx
  int iDrive; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  HasFiles = 0;
  pidl = 0LL;
  iDrive = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, (unsigned int *)&iDrive) >= 0
    && (int)CDBurn_GetPlainCDIDList(iDrive, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    HasFiles = CCDBurn::_HasFiles(pidl, 0);
    ILFree(pidl);
  }
  return HasFiles;
}
