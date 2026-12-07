/*
 * XREFs of ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CCDBurn::_GetCDFolder(
        CCDBurn *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  int DriveIndexForVolumeName; // ebx
  unsigned int iDrive[4]; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszRoot[520]; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+458h] [rbp+358h]
  int v14; // [rsp+45Ch] [rbp+35Ch]

  iDrive[0] = 0;
  *a5 = 0LL;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    memset_0(&pidl, 0, 0x420uLL);
    PathBuildRootW(pszRoot, iDrive[0]);
    if ( pszRoot[0] )
    {
      v13 = 16;
      v14 = -1;
      DriveIndexForVolumeName = ILCreateFromPathEx((__int64)pszRoot, 0LL, 1LL, (__int64)&pidl, 0LL);
      if ( DriveIndexForVolumeName >= 0 )
      {
        DriveIndexForVolumeName = CFSFolder_CreateFolder(
                                    0LL,
                                    (__int64)a2,
                                    (__int64)a3,
                                    (__int64)&pidl,
                                    (__int64)a4,
                                    (__int64)a5);
        ILFree(pidl);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}
