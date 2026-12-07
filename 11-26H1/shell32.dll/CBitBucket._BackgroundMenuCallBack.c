/*
 * XREFs of ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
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
                             (WCHAR *)lParam,
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
    case 12:
      if ( wParam )
      {
        if ( wParam == 4294967289 )
        {
          return 1;
        }
        if ( wParam != 4294967291 )
        {
          return (unsigned int)-2147467259;
        }
      }
      v12 = 0LL;
      Stub_GetPosition(pdtobj, hwnd, &v12);
      return (unsigned int)SHPropertiesForUnk((__int64)hwnd, psf, *(const unsigned __int16 **)(lParam + 8), v12);
    case 13:
    case 15:
    case 16:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)psf,
                             uMsg,
                             (WCHAR *)wParam,
                             (WCHAR *)lParam,
                             (const struct ICIVERBTOIDMAP *)&c_rgidmPropertiesBGArray);
    case 17:
      v8 = 0;
      if ( (wParam & 0x10002) == 0 )
      {
        v9 = *(_DWORD *)(lParam + 12);
        CDefFolderMenu_MergeMenu(g_hinst, 220, 0, lParam);
        if ( SHRestricted(REST_BITBUCKNOPROP) )
        {
          EnableMenuItem(*(HMENU *)lParam, v9, 1u);
        }
      }
      break;
    default:
      return (unsigned int)-2147467263;
  }
  return v8;
}
