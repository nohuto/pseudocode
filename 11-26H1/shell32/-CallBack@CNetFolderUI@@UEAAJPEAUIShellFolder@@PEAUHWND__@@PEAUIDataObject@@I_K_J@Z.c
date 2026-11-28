/*
 * XREFs of ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804A0770
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180038C20 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801CEFC4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1802D23AC (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802E23A0 (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x1804A0E0C (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 */

__int64 __fastcall CNetFolderUI::CallBack(
        CNetFolderUI *this,
        IUnknown *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int16 *a7)
{
  unsigned int v9; // ebx
  struct tagPOINT v12; // [rsp+30h] [rbp-38h] BYREF

  switch ( a5 )
  {
    case 2u:
      if ( a6 )
        return 1;
      v12 = 0LL;
      Stub_GetPosition(a4, a3, &v12);
      return (unsigned int)SHPropertiesForUnk(a3, a2, a7, v12);
    case 5u:
    case 9u:
    case 0xBu:
    case 0xDu:
    case 0xFu:
    case 0x10u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             (WCHAR *)a6,
                             (char *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_180625360);
    case 0x11u:
      v9 = 0;
      if ( CNetFolderUI::GetResourceDisplayType((CNetFolderUI *)((char *)this - 16)) == 3 && (a6 & 0x10002) == 0 )
        CDefFolderMenu_MergeMenu(g_hinst, 0xDCu, 0, (__int64)a7);
      break;
    default:
      return (unsigned int)-2147467263;
  }
  return v9;
}
