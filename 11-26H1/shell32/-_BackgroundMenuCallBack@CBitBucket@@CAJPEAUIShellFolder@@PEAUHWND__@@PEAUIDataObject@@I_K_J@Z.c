/*
 * XREFs of ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18040CE20
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180038C20 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801CEFC4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1802D23AC (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802E23A0 (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 */

__int64 __fastcall CBitBucket::_BackgroundMenuCallBack(
        IUnknown *psf,
        HWND hwnd,
        IDataObject *pdtobj,
        int uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  unsigned int v8; // ebx
  UINT v9; // esi
  struct tagPOINT v12; // [rsp+30h] [rbp-38h] BYREF

  switch ( uMsg )
  {
    case 5:
    case 9:
    case 11:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)psf,
                             uMsg,
                             (WCHAR *)wParam,
                             (char *)lParam,
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
    case 12:
      if ( wParam )
      {
        if ( wParam == 4294967289 )
          return 1;
        if ( wParam != 4294967291 )
          return (unsigned int)-2147467259;
      }
      v12 = 0LL;
      Stub_GetPosition(pdtobj, hwnd, &v12);
      return (unsigned int)SHPropertiesForUnk(hwnd, psf, *(const unsigned __int16 **)(lParam + 8), v12);
    case 13:
    case 15:
    case 16:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)psf,
                             uMsg,
                             (WCHAR *)wParam,
                             (char *)lParam,
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
    case 17:
      v8 = 0;
      if ( (wParam & 0x10002) == 0 )
      {
        v9 = *(_DWORD *)(lParam + 12);
        CDefFolderMenu_MergeMenu(g_hinst, 0xDCu, 0, lParam);
        if ( SHRestricted(REST_BITBUCKNOPROP) )
          EnableMenuItem(*(HMENU *)lParam, v9, 1u);
      }
      break;
    default:
      return (unsigned int)-2147467263;
  }
  return v8;
}
