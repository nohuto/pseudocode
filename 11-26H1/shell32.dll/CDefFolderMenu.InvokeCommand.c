/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DataObj_CanGoAsyncAndStartOpIfSo
 *     HDXA_LetHandlerProcessCommandEx
 *     memcpy_0
 *     memset_0
 *     SHLaunchPropSheet
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  bool v3; // cf
  int v5; // r13d
  HWND hwnd; // rax
  HWND v7; // rcx
  int v8; // eax
  int v9; // ebx
  unsigned __int16 v10; // r15
  const WCHAR *v11; // rcx
  int v12; // edx
  const struct ICIVERBTOIDMAP *v13; // rax
  bool v14; // zf
  unsigned int v15; // ecx
  unsigned int lpVerb_low; // r14d
  unsigned __int16 *v17; // r8
  const CHAR *v18; // rcx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  size_t cbSize; // r8
  LPSTREAM *lpVerb; // rsi
  struct _DSA *v23; // rcx
  unsigned int i; // ecx
  unsigned __int16 *v25; // r8
  const CHAR *lpParameters; // rcx
  const WCHAR *AnsiOrUnicodeParam; // r14
  DWORD fMask; // ecx
  struct IDataObject *v29; // rcx
  __int64 v30; // r13
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  void *v34; // rcx
  LPSTREAM *v35; // rsi
  IUnknown *v36; // rdx
  int v37; // edx
  int v38; // eax
  struct IDataObject *v39; // rcx
  struct IDataObject *v40; // rcx
  struct IUnknown *v41; // rcx
  BOOL v43; // [rsp+40h] [rbp-C0h] BYREF
  IStream *v44; // [rsp+48h] [rbp-B8h]
  unsigned int v45; // [rsp+50h] [rbp-B0h] BYREF
  LPSTREAM *ppStm; // [rsp+58h] [rbp-A8h] BYREF
  int v47; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v48; // [rsp+64h] [rbp-9Ch]
  const WCHAR *v49; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+74h] [rbp-8Ch]
  struct _CMINVOKECOMMANDINFO *v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  struct _CMINVOKECOMMANDINFOEX pwszDst; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v55[264]; // [rsp+110h] [rbp+10h] BYREF

  v3 = a2->cbSize < 0x60;
  v45 = 0;
  if ( v3 || (v5 = 1, (a2->fMask & 0x4000) == 0) )
  {
    v5 = 0;
  }
  hwnd = a2->hwnd;
  if ( hwnd )
  {
    v7 = a2->hwnd;
  }
  else
  {
    v7 = (HWND)*((_QWORD *)this + 18);
  }
  v44 = (IStream *)v7;
  if ( !*((_QWORD *)this + 18) )
  {
    *((_QWORD *)this + 18) = hwnd;
  }
  SetAppStartingCursor((__int64)v7, 1LL);
  if ( a2->cbSize < 0x38 )
  {
    goto LABEL_109;
  }
  if ( *((_DWORD *)this + 32) )
  {
    v8 = CDefFolderMenu::_HandlePartialSelectionInvoke((__int64)this - 16, a2, 1);
LABEL_12:
    v9 = v8;
    goto LABEL_110;
  }
  v10 = -1;
  v9 = 0;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    v19 = *((_DWORD *)this + 40);
    if ( lpVerb_low < v19 )
    {
      v9 = DCMIDMtoDFM(LOWORD(a2->lpVerb), &v45);
      if ( v9 < 0 )
      {
        goto LABEL_110;
      }
      goto LABEL_49;
    }
    v20 = *((_DWORD *)this + 41);
    if ( lpVerb_low >= v20 )
    {
      v19 = *((_DWORD *)this + 42);
      if ( lpVerb_low < v19 )
      {
        v10 = lpVerb_low - v20;
        v45 = lpVerb_low - v20;
LABEL_38:
        memset_0(&pwszDst.fMask, 0, 0x64uLL);
        cbSize = 104LL;
        if ( a2->cbSize <= 0x68 )
        {
          cbSize = a2->cbSize;
        }
        memcpy_0(&pwszDst, a2, cbSize);
        v3 = a2->lpVerb < (LPCSTR)0x10000;
        wcscpy((wchar_t *)&pwszDst, L"h");
        if ( v3 )
        {
          lpVerb = (LPSTREAM *)v10;
          pwszDst.lpVerb = (LPCSTR)v10;
        }
        else
        {
          lpVerb = (LPSTREAM *)pwszDst.lpVerb;
        }
        v14 = lpVerb_low == *((_DWORD *)this + 44);
        ppStm = 0LL;
        *((_BYTE *)this + 180) = v14;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus>::GetImpl'::`2'::impl,
          1u);
        CDefFolderMenu::BrokerFilesForAppSiloVerb((CDefFolderMenu *)((char *)this - 16), &pwszDst);
        v23 = (struct _DSA *)*((_QWORD *)this + 23);
        v43 = 0;
        v9 = HDXA_LetHandlerProcessCommandEx(v23, &pwszDst, (__int64 *)&ppStm, &v43);
        if ( v9 < 0 )
        {
          goto LABEL_110;
        }
        if ( ppStm != lpVerb )
        {
          if ( v43 )
          {
            CDefFolderMenu::_AddToRecentDocs((CDefFolderMenu *)((char *)this - 16));
          }
          goto LABEL_110;
        }
LABEL_109:
        v9 = -2147024809;
        goto LABEL_110;
      }
      if ( lpVerb_low >= *((_DWORD *)this + 43) )
      {
        goto LABEL_109;
      }
    }
    v45 = lpVerb_low - v19;
    goto LABEL_49;
  }
  if ( a2->cbSize >= 0x60 && (a2->fMask & 0x4000) != 0 && (v11 = (const WCHAR *)a2[1].hwnd) != 0LL )
  {
    v12 = 1;
  }
  else
  {
    v11 = (const WCHAR *)a2->lpVerb;
    v12 = 0;
  }
  v13 = _CmdIDToMap(v11, v12, (const struct ICIVERBTOIDMAP *)&off_1805DD530);
  if ( !v13 )
  {
    lpVerb_low = -1;
    if ( v5 && (v17 = (unsigned __int16 *)a2[1].hwnd) != 0LL )
    {
      StringCchCopyW((unsigned __int16 *)&pwszDst, 0x40uLL, v17);
    }
    else
    {
      v18 = a2->lpVerb;
      if ( v18 )
      {
        SHAnsiToUnicode(v18, (PWSTR)&pwszDst, 64);
      }
      else
      {
        LOWORD(pwszDst.cbSize) = 0;
      }
    }
    v45 = -1;
    if ( LOWORD(pwszDst.cbSize) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, unsigned int *, struct _CMINVOKECOMMANDINFOEX *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             v44,
             *((_QWORD *)this + 14),
             13,
             &v45,
             &pwszDst) >= 0 )
      {
        goto LABEL_49;
      }
      v10 = v45;
    }
    goto LABEL_38;
  }
  v14 = (*((_BYTE *)this + 1288) & 2) == 0;
  v15 = *((_DWORD *)v13 + 4);
  v45 = v15;
  if ( !v14 )
  {
    goto LABEL_21;
  }
  v9 = DCMIDMtoDFM(v15, &v45);
LABEL_49:
  if ( (*((_BYTE *)this + 1340) & 0x20) != 0 )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( v45 == dword_18063FED0[2 * i] )
      {
        goto LABEL_110;
      }
    }
  }
  if ( v5 && (v25 = (unsigned __int16 *)a2[1].lpVerb) != 0LL )
  {
    StringCchCopyW(v55, 0x104uLL, v25);
  }
  else
  {
    lpParameters = a2->lpParameters;
    if ( lpParameters )
    {
      SHAnsiToUnicode(lpParameters, v55, 260);
    }
    else
    {
      v55[0] = 0;
    }
  }
  AnsiOrUnicodeParam = (const WCHAR *)((unsigned __int64)v55 & -(__int64)(v55[0] != 0));
  if ( v45 == -5 )
  {
    if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
    {
      goto LABEL_110;
    }
  }
  else if ( v45 == -4 )
  {
    AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(v5, (unsigned __int16 *)a2[1].lpParameters, a2->lpDirectory, v55, 260);
  }
  fMask = a2->fMask;
  v50 = *((_DWORD *)this + 38);
  v51 = *((_DWORD *)this + 40);
  v53 = *((_QWORD *)this - 1);
  v47 = 40;
  v48 = fMask;
  v49 = AnsiOrUnicodeParam;
  v52 = a2;
  if ( (fMask & 0x20000000) != 0 )
  {
    v29 = (struct IDataObject *)*((_QWORD *)this + 14);
    if ( v29 )
    {
      ppStm = *(LPSTREAM **)&a2[1].nShow;
      DataObj_SetBlobWithIndex(v29, g_cfOFFSETS_Storage, &ppStm, 8u);
    }
  }
  IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
  if ( (SHGetObjectCompatFlags(*((_QWORD *)this + 17), 0LL) & 0x4000) != 0 )
  {
    AllowSetForegroundWindow(0xFFFFFFFF);
  }
  v30 = (__int64)v44;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 17),
         v44,
         *((_QWORD *)this + 14),
         12,
         v45,
         &v47);
  if ( v9 == -2147467263 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, _QWORD, const WCHAR *))(**((_QWORD **)this + 13)
                                                                                                  + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           v44,
           *((_QWORD *)this + 14),
           2,
           v45,
           AnsiOrUnicodeParam);
  }
  IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
  if ( v9 != 1 )
  {
    goto LABEL_110;
  }
  v32 = *((_QWORD *)this + 14);
  v9 = 0;
  if ( !v32 )
  {
    if ( v45 != -10 && v45 != -7 )
    {
      goto LABEL_110;
    }
LABEL_108:
    v8 = CDefFolderMenu::_ProcessEditPaste(
           (CDefFolderMenu *)((char *)this - 16),
           *((EdpHelpers **)this + 18),
           v45 == -10);
    goto LABEL_12;
  }
  switch ( v45 )
  {
    case 0xFFFFFFF3:
      v8 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
      goto LABEL_12;
    case 0xFFFFFFF6:
    case 0xFFFFFFF9:
      goto LABEL_108;
    case 0xFFFFFFFB:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), 12384, v31, v32);
      if ( (unsigned int)CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
      {
        v8 = SHLaunchPropSheet(*((IUnknown **)this + 14), v49, &CLSID_ShellFileDefExt);
        goto LABEL_12;
      }
LABEL_21:
      v9 = -2147467259;
      break;
    case 0xFFFFFFFC:
      v8 = CDefFolderMenu::_ProcessLink(
             (CDefFolderMenu *)((char *)this - 16),
             (__int64)a2->hwnd,
             AnsiOrUnicodeParam,
             a2->fMask);
      goto LABEL_12;
    case 0xFFFFFFFD:
    case 0xFFFFFFFE:
      v37 = 12322;
      if ( v45 != -2 )
      {
        v37 = 12323;
      }
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), v37, v31, v32);
      v38 = 5;
      if ( v45 == -2 )
      {
        v38 = 2;
      }
      v39 = (struct IDataObject *)*((_QWORD *)this + 14);
      v43 = v38;
      DataObj_SetBlobWithIndex(v39, word_180723EDC, &v43, 4u);
      if ( DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
      {
        v40 = (struct IDataObject *)*((_QWORD *)this + 14);
        v43 = 1;
        DataObj_SetBlobWithIndex(v40, word_180723F00, &v43, 4u);
      }
      v41 = (struct IUnknown *)*((_QWORD *)this - 1);
      ppStm = 0LL;
      if ( (int)IUnknown_ServiceExists(v41, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
        && IUnknown_QueryService(
             *((IUnknown **)this - 1),
             &IID_IFolderView,
             &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
             (void **)&ppStm) >= 0 )
      {
        ((void (__fastcall *)(LPSTREAM *, _QWORD))(*ppStm)[25].lpVtbl)(ppStm, *((_QWORD *)this + 14));
      }
      OleSetClipboard(*((LPDATAOBJECT *)this + 14));
      if ( ppStm )
      {
        ((void (__fastcall *)(LPSTREAM *, bool))(*ppStm)[24].lpVtbl)(ppStm, v45 == -2);
        ((void (__fastcall *)(LPSTREAM *))(*ppStm)[2].lpVtbl)(ppStm);
      }
      break;
    case 0xFFFFFFFF:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this - 1), 12352, v31, v32);
      v33 = v48;
      if ( (v48 & 0x100000) == 0 )
      {
        goto LABEL_90;
      }
      if ( !DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
        || (ppStm = 0LL, (int)CTLocalAllocPolicy::Alloc(v34, 64, 0x20uLL, (void **)&ppStm) < 0) )
      {
LABEL_89:
        v33 = v48;
LABEL_90:
        v8 = DeleteItemsInDataObject(v30, v33, *((_QWORD *)this - 1), *((_QWORD *)this + 14));
        goto LABEL_12;
      }
      v35 = ppStm;
      v9 = CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 14), ppStm);
      if ( v9 < 0
        || (v36 = (IUnknown *)*((_QWORD *)this - 1)) != 0LL
        && (v9 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v36, v35 + 1), v9 < 0)
        || (v35[2] = v44,
            *((_DWORD *)v35 + 6) = v48,
            !SHCreateThread((LPTHREAD_START_ROUTINE)DeleteItemsThreadProc, v35, 8u, 0LL)) )
      {
        SafeReleaseMarshalInterface(v35);
        SafeReleaseMarshalInterface(v35 + 1);
        LocalFree(v35);
        goto LABEL_89;
      }
      break;
    default:
      break;
  }
LABEL_110:
  SetAppStartingCursor((__int64)v44, 0LL);
  return (unsigned int)v9;
}
