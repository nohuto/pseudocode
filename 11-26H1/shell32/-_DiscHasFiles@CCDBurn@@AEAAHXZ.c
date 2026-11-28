/*
 * XREFs of ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1802C888C
 * Callers:
 *     ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x1802C3820 (-GetContentState@CCDBurn@@UEAAJPEAH0@Z.c)
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C2558 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802CC6FC (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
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
