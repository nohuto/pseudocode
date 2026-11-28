/*
 * XREFs of ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804A1690
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180038C20 (CDefFolderMenu_MergeMenu.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A31A4 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801CEFC4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801EC8F0 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _StartNetConnectDisconnectDialog @ 0x18036594C (_StartNetConnectDisconnectDialog.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1804A1374 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderUI::_ItemDFMCallBack(
        IShellFolder *psf,
        __int64 hwnd,
        IDataObject *pdtobj,
        int uMsg,
        WCHAR *wParam,
        LPARAM lParam)
{
  unsigned int v6; // ebx
  const void *v9; // rcx
  struct _IDA *v10; // rsi
  UINT i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  unsigned __int16 *v13; // rax
  void *v14; // rcx
  int v15; // r14d
  struct _IDA *v16; // rcx
  char *v17; // rdx
  struct _IDA *v19; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSTGMEDIUM v20; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v21[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  switch ( uMsg )
  {
    case 1:
      if ( pdtobj )
      {
        v15 = *(_DWORD *)(lParam + 12);
        CDefFolderMenu_MergeMenu(g_hinst, 0xE8u, 0, lParam);
        v19 = 0LL;
        memset(&v20, 0, sizeof(v20));
        if ( SHGetItemArrayFromDataObj(pdtobj, &v20, &v19) >= 0 )
        {
          v16 = v19;
          if ( v19 )
          {
            if ( v19->cidl )
            {
              v17 = (char *)v19 + v19[1].cidl;
              if ( v17 )
              {
                if ( v17[2] < 0 && !SHRestricted(REST_NONETCONNECTDISCONNECT) )
                  EnableMenuItem(*(HMENU *)lParam, v15 + 14, 8u);
              }
            }
          }
          ReleaseStgMediumHGLOBAL(v16, &v20);
        }
      }
      break;
    case 5:
    case 9:
    case 11:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)psf,
                             uMsg,
                             wParam,
                             (char *)lParam,
                             (const struct ICIVERBTOIDMAP *)&off_180625390);
    case 12:
      if ( wParam == (WCHAR *)14 )
      {
        v19 = 0LL;
        memset(&v20, 0, sizeof(v20));
        if ( SHGetItemArrayFromDataObj(pdtobj, &v20, &v19) >= 0 )
        {
          v10 = v19;
          for ( i = 0; i < v10->cidl; ++i )
          {
            IDListPtr = IDA_GetIDListPtr(v10, i);
            if ( *((char *)IDListPtr + 2) < 0 )
            {
              v13 = CNetFolderUI::_CopyResName(IDListPtr, v21);
              LOBYTE(v14) = 1;
              StartNetConnectDisconnectDialog(v14, hwnd, 1, v13);
            }
          }
          ReleaseStgMediumHGLOBAL(v9, &v20);
          return 0;
        }
      }
      else
      {
        return 1;
      }
      break;
    default:
      if ( uMsg != 13 && (unsigned int)(uMsg - 15) >= 2 )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)psf,
                             uMsg,
                             wParam,
                             (char *)lParam,
                             (const struct ICIVERBTOIDMAP *)&off_180625390);
  }
  return v6;
}
