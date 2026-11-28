/*
 * XREFs of ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x18027AAF4
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x180278270 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x18020D2B8 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x180276FD8 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     CheckSecurityZoneUrl @ 0x1804E4F14 (CheckSecurityZoneUrl.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

__int64 __fastcall SHIsSafeToDrop(struct IDataObject *a1, int a2, struct IUnknown *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  __int64 v10; // rdx
  unsigned int DWORD; // r14d
  unsigned __int16 v12; // ax
  int v14; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v15[7]; // [rsp+38h] [rbp-80h] BYREF

  v8 = 1;
  UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
  DWORD = DataObj_GetDWORD(a1, UntrustedDragDropClipboardFormat, 0LL);
  if ( DWORD )
  {
    if ( a4 )
    {
      if ( *a4 )
      {
        v15[0] = &FOLDERID_StartMenu;
        v15[1] = &FOLDERID_CommonStartMenu;
        v15[2] = &FOLDERID_Programs;
        v15[3] = &FOLDERID_CommonPrograms;
        v15[4] = &FOLDERID_Startup;
        v15[5] = &FOLDERID_CommonStartup;
        v15[6] = &FOLDERID_ApplicationShortcuts;
        if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(a4, v10, (__int64)v15, 7u) )
          return 0;
      }
    }
    if ( a2 )
    {
      if ( !(unsigned int)CheckSecurityZoneUrl(a4, DWORD, 8462LL, 0LL, a3) )
      {
        v8 = 1;
        v14 = 0;
        v12 = GetUntrustedDragDropClipboardFormat();
        DataObj_SetBlob(a1, v12, &v14, 4LL);
        return v8;
      }
      return 0;
    }
  }
  return v8;
}
