/*
 * XREFs of ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 * Callers:
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 */

__int64 __fastcall HandleStandardDFM(HINSTANCE a1, int a2, WCHAR *a3, WCHAR *a4, const struct ICIVERBTOIDMAP *a5)
{
  unsigned int v7; // ecx
  unsigned int v8; // eax
  const struct ICIVERBTOIDMAP *v9; // rax
  int v10; // ecx

  if ( a2 == 5 )
  {
    v8 = SHMapCmdIDToHelpText((const WCHAR *)(unsigned __int16)a3, 1, g_hinst, a5, a4, WORD1(a3));
LABEL_18:
    v7 = v8;
    goto LABEL_19;
  }
  if ( a2 != 9 )
  {
    switch ( a2 )
    {
      case 11:
        v8 = SHMapCmdIDToHelpText((const WCHAR *)(unsigned __int16)a3, 5, g_hinst, a5, a4, WORD1(a3));
        break;
      case 13:
        v9 = _CmdIDToMap(a4, 1, a5);
        if ( v9 )
        {
          v10 = *((_DWORD *)v9 + 4);
        }
        else
        {
          v10 = -1;
        }
        *(_DWORD *)a3 = v10;
        v7 = v9 == 0LL ? 0x80004005 : 0;
        goto LABEL_19;
      case 15:
        v8 = SHMapCmdIDToVerb((const WCHAR *)(unsigned __int16)a3, 4, a5, (char *)a4, WORD1(a3));
        break;
      case 16:
        v8 = SHMapCmdIDToVerb((const WCHAR *)(unsigned __int16)a3, 0, a5, (char *)a4, WORD1(a3));
        break;
      default:
        return (unsigned int)-2147467263;
    }
    goto LABEL_18;
  }
  v7 = _CmdIDToMap(a3, 4, a5) == 0LL;
LABEL_19:
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147467263 && a2 != 13 )
  {
    return 1;
  }
  return v7;
}
