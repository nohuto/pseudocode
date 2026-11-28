/*
 * XREFs of ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18002FA64 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x18003CEB4 (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z @ 0x180069028 (-BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z @ 0x1800855F0 (-GetAnsiOrUnicodeParam@@YAPEBGHPEBGPEBDPEAGI@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180085F08 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus@@@details.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180085FBC (HDXA_LetHandlerProcessCommandEx.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1800867D0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18008686C (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180086948 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x1801C91C8 (-_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ.c)
 *     SHLaunchPropSheet @ 0x1801D22A4 (SHLaunchPropSheet.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1802428C0 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802E242C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802E30D4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802E3624 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x1802E3814 (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     ?_ProcessRename@CDefFolderMenu@@AEAAJXZ @ 0x1802E387C (-_ProcessRename@CDefFolderMenu@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::InvokeCommand(CDefFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  bool v3; // cf
  int v5; // r13d
  HWND hwnd; // rax
  HWND v7; // rcx
  HRESULT v8; // eax
  HRESULT v9; // ebx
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
  __int64 v22; // rdx
  LPSTREAM *lpVerb; // rsi
  struct _DSA *v24; // rcx
  unsigned int i; // ecx
  unsigned __int16 *v26; // r8
  const CHAR *lpParameters; // rcx
  const unsigned __int16 *AnsiOrUnicodeParam; // r14
  DWORD fMask; // ecx
  struct IDataObject *v30; // rcx
  IStream *v31; // r13
  __int64 v32; // rdx
  void *v33; // rcx
  LPSTREAM *v34; // rsi
  IUnknown *v35; // rdx
  __int64 v36; // rdx
  int v37; // eax
  struct IDataObject *v38; // rcx
  struct IDataObject *v39; // rcx
  struct IUnknown *v40; // rcx
  int v42; // [rsp+40h] [rbp-C0h] BYREF
  IStream *v43; // [rsp+48h] [rbp-B8h]
  unsigned int v44; // [rsp+50h] [rbp-B0h] BYREF
  LPSTREAM *ppStm; // [rsp+58h] [rbp-A8h] BYREF
  int v46; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v47; // [rsp+64h] [rbp-9Ch]
  const unsigned __int16 *v48; // [rsp+68h] [rbp-98h]
  int v49; // [rsp+70h] [rbp-90h]
  int v50; // [rsp+74h] [rbp-8Ch]
  struct _CMINVOKECOMMANDINFO *v51; // [rsp+78h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-80h]
  struct _CMINVOKECOMMANDINFOEX pwszDst; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v54[264]; // [rsp+110h] [rbp+10h] BYREF

  v3 = a2->cbSize < 0x60;
  v44 = 0;
  if ( v3 || (v5 = 1, (a2->fMask & 0x4000) == 0) )
    v5 = 0;
  hwnd = a2->hwnd;
  if ( hwnd )
    v7 = a2->hwnd;
  else
    v7 = (HWND)*((_QWORD *)this + 18);
  v43 = (IStream *)v7;
  if ( !*((_QWORD *)this + 18) )
    *((_QWORD *)this + 18) = hwnd;
  SetAppStartingCursor(v7, 1LL);
  if ( a2->cbSize < 0x38 )
    goto LABEL_108;
  if ( *((_DWORD *)this + 32) )
  {
    v8 = CDefFolderMenu::_HandlePartialSelectionInvoke((char *)this - 16, a2, 1LL);
LABEL_12:
    v9 = v8;
    goto LABEL_109;
  }
  v10 = -1;
  v9 = 0;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    v19 = *((_DWORD *)this + 40);
    if ( lpVerb_low < v19 )
    {
      v9 = DCMIDMtoDFM(LOWORD(a2->lpVerb), &v44);
      if ( v9 < 0 )
        goto LABEL_109;
      goto LABEL_48;
    }
    v20 = *((_DWORD *)this + 41);
    if ( lpVerb_low >= v20 )
    {
      v19 = *((_DWORD *)this + 42);
      if ( lpVerb_low < v19 )
      {
        v10 = lpVerb_low - v20;
        v44 = lpVerb_low - v20;
LABEL_38:
        memset_0(&pwszDst.fMask, 0, 0x64uLL);
        cbSize = 104LL;
        if ( a2->cbSize <= 0x68 )
          cbSize = a2->cbSize;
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
        LOBYTE(v22) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_AppSiloFileExplorerContextMenus>::GetImpl'::`2'::impl,
          v22);
        CDefFolderMenu::BrokerFilesForAppSiloVerb((CDefFolderMenu *)((char *)this - 16), &pwszDst);
        v24 = (struct _DSA *)*((_QWORD *)this + 23);
        v42 = 0;
        v9 = HDXA_LetHandlerProcessCommandEx(v24, &pwszDst);
        if ( v9 < 0 || ppStm != lpVerb )
          goto LABEL_109;
LABEL_108:
        v9 = -2147024809;
        goto LABEL_109;
      }
      if ( lpVerb_low >= *((_DWORD *)this + 43) )
        goto LABEL_108;
    }
    v44 = lpVerb_low - v19;
    goto LABEL_48;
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
        SHAnsiToUnicode(v18, (PWSTR)&pwszDst, 64);
      else
        LOWORD(pwszDst.cbSize) = 0;
    }
    v44 = -1;
    if ( LOWORD(pwszDst.cbSize) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, unsigned int *, struct _CMINVOKECOMMANDINFOEX *))(**((_QWORD **)this + 13) + 24LL))(
             *((_QWORD *)this + 13),
             *((_QWORD *)this + 17),
             v43,
             *((_QWORD *)this + 14),
             13,
             &v44,
             &pwszDst) >= 0 )
        goto LABEL_48;
      v10 = v44;
    }
    goto LABEL_38;
  }
  v14 = (*((_BYTE *)this + 1288) & 2) == 0;
  v15 = *((_DWORD *)v13 + 4);
  v44 = v15;
  if ( !v14 )
    goto LABEL_21;
  v9 = DCMIDMtoDFM(v15, &v44);
LABEL_48:
  if ( (*((_BYTE *)this + 1340) & 0x20) != 0 )
  {
    for ( i = 0; i < 8; ++i )
    {
      if ( v44 == dword_18063FED0[2 * i] )
        goto LABEL_109;
    }
  }
  if ( v5 && (v26 = (unsigned __int16 *)a2[1].lpVerb) != 0LL )
  {
    StringCchCopyW(v54, 0x104uLL, v26);
  }
  else
  {
    lpParameters = a2->lpParameters;
    if ( lpParameters )
      SHAnsiToUnicode(lpParameters, v54, 260);
    else
      v54[0] = 0;
  }
  AnsiOrUnicodeParam = (const unsigned __int16 *)((unsigned __int64)v54 & -(__int64)(v54[0] != 0));
  if ( v44 == -5 )
  {
    if ( SHRestricted(REST_NOVIEWCONTEXTMENU) )
      goto LABEL_109;
  }
  else if ( v44 == -4 )
  {
    AnsiOrUnicodeParam = GetAnsiOrUnicodeParam(
                           v5,
                           (const unsigned __int16 *)a2[1].lpParameters,
                           a2->lpDirectory,
                           v54,
                           0x104u);
  }
  fMask = a2->fMask;
  v49 = *((_DWORD *)this + 38);
  v50 = *((_DWORD *)this + 40);
  v52 = *((_QWORD *)this - 1);
  v46 = 40;
  v47 = fMask;
  v48 = AnsiOrUnicodeParam;
  v51 = a2;
  if ( (fMask & 0x20000000) != 0 )
  {
    v30 = (struct IDataObject *)*((_QWORD *)this + 14);
    if ( v30 )
    {
      ppStm = *(LPSTREAM **)&a2[1].nShow;
      DataObj_SetBlobWithIndex(v30, g_cfOFFSETS_Storage, &ppStm, 8u);
    }
  }
  IUnknown_SetSite(*((IUnknown **)this + 13), *((IUnknown **)this - 1));
  if ( (SHGetObjectCompatFlags(*((_QWORD *)this + 17), 0LL) & 0x4000) != 0 )
    AllowSetForegroundWindow(0xFFFFFFFF);
  v31 = v43;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, _QWORD, int *))(**((_QWORD **)this + 13) + 24LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 17),
         v43,
         *((_QWORD *)this + 14),
         12,
         v44,
         &v46);
  if ( v9 == -2147467263 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IStream *, _QWORD, int, _QWORD, const unsigned __int16 *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           v43,
           *((_QWORD *)this + 14),
           2,
           v44,
           AnsiOrUnicodeParam);
  IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
  if ( v9 != 1 )
    goto LABEL_109;
  v9 = 0;
  if ( !*((_QWORD *)this + 14) )
  {
    if ( v44 != -10 && v44 != -7 )
      goto LABEL_109;
LABEL_107:
    v8 = CDefFolderMenu::_ProcessEditPaste((CDefFolderMenu *)((char *)this - 16), *((HWND *)this + 18), v44 == -10);
    goto LABEL_12;
  }
  switch ( v44 )
  {
    case 0xFFFFFFF3:
      v8 = CDefFolderMenu::_ProcessRename((CDefFolderMenu *)((char *)this - 16));
      goto LABEL_12;
    case 0xFFFFFFF6:
    case 0xFFFFFFF9:
      goto LABEL_107;
    case 0xFFFFFFFB:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12384LL);
      if ( (unsigned int)CDefFolderMenu::_AttributesOfItems((CDefFolderMenu *)((char *)this - 16), 0x40u) )
      {
        v8 = SHLaunchPropSheet(*((_QWORD *)this + 14), v48, &CLSID_ShellFileDefExt);
        goto LABEL_12;
      }
LABEL_21:
      v9 = -2147467259;
      break;
    case 0xFFFFFFFC:
      v8 = CDefFolderMenu::_ProcessLink((CDefFolderMenu *)((char *)this - 16), a2->hwnd, AnsiOrUnicodeParam, a2->fMask);
      goto LABEL_12;
    case 0xFFFFFFFD:
    case 0xFFFFFFFE:
      v36 = 12322LL;
      if ( v44 != -2 )
        v36 = 12323LL;
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), v36);
      v37 = 5;
      if ( v44 == -2 )
        v37 = 2;
      v38 = (struct IDataObject *)*((_QWORD *)this + 14);
      v42 = v37;
      DataObj_SetBlobWithIndex(v38, word_180723EDC, &v42, 4u);
      if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14)) )
      {
        v39 = (struct IDataObject *)*((_QWORD *)this + 14);
        v42 = 1;
        DataObj_SetBlobWithIndex(v39, word_180723F00, &v42, 4u);
      }
      v40 = (struct IUnknown *)*((_QWORD *)this - 1);
      ppStm = 0LL;
      if ( (int)IUnknown_ServiceExists(v40, (const struct _GUID *)&SID_SiteWhereCommandsAffectView) >= 0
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
        ((void (__fastcall *)(LPSTREAM *, bool))(*ppStm)[24].lpVtbl)(ppStm, v44 == -2);
        ((void (__fastcall *)(LPSTREAM *))(*ppStm)[2].lpVtbl)(ppStm);
      }
      break;
    case 0xFFFFFFFF:
      Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this - 1), 12352LL);
      v32 = v47;
      if ( (v47 & 0x100000) == 0 )
        goto LABEL_89;
      if ( !(unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(*((struct IDataObject **)this + 14))
        || (ppStm = 0LL, (int)CTLocalAllocPolicy::Alloc(v33, 64, 0x20uLL, (void **)&ppStm) < 0) )
      {
LABEL_88:
        v32 = v47;
LABEL_89:
        v8 = DeleteItemsInDataObject(v31, v32, *((_QWORD *)this - 1), *((_QWORD *)this + 14));
        goto LABEL_12;
      }
      v34 = ppStm;
      v9 = CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 14), ppStm);
      if ( v9 < 0
        || (v35 = (IUnknown *)*((_QWORD *)this - 1)) != 0LL
        && (v9 = CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v35, v34 + 1), v9 < 0)
        || (v34[2] = v43, *((_DWORD *)v34 + 6) = v47, !SHCreateThread(DeleteItemsThreadProc, v34, 8u, 0LL)) )
      {
        SafeReleaseMarshalInterface(v34);
        SafeReleaseMarshalInterface(v34 + 1);
        LocalFree(v34);
        goto LABEL_88;
      }
      break;
    default:
      break;
  }
LABEL_109:
  SetAppStartingCursor(v43, 0LL);
  return (unsigned int)v9;
}
