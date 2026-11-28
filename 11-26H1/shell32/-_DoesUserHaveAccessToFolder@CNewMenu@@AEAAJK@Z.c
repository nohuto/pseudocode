/*
 * XREFs of ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1800A4984
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x18002F800 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804EF2F0 (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 * Callees:
 *     ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x1800A4840 (-SHCheckPathPermissions@@YAJPEBGHKPEAK@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CNewMenu::_DoesUserHaveAccessToFolder(LPCITEMIDLIST *this, ACCESS_MASK a2)
{
  int v3; // ebx
  int DriveNumberW; // eax
  __int64 v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszRoot[12]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = SHGetNameAndFlagsW(this[9], 0x8000u, pszPath, 0x104u, 0LL);
  if ( v3 >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      PathBuildRootW(pszRoot, DriveNumberW);
      if ( GetDriveTypeW(pszRoot) == 3 )
      {
        v7 = 0;
        return (unsigned int)SHCheckPathPermissions(pszPath, v5, a2, &v7);
      }
    }
  }
  return (unsigned int)v3;
}
