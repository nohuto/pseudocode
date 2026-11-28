/*
 * XREFs of ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007E040
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x180291480 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180427BA0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180433F28 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x180076D60 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     IShellExtInit_Initialize @ 0x18007D608 (IShellExtInit_Initialize.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007D724 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180089A00 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x180089C30 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z @ 0x1800B6AD4 (-ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z.c)
 *     SHRegSubKeyExistsW @ 0x1800BC21C (SHRegSubKeyExistsW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z @ 0x18011859C (-RegisterSlowContextMenuEntry@@YAXAEBU_GUID@@_K@Z.c)
 *     ??$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180128C58 (--$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180217F58 (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180218008 (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 */

__int64 __fastcall HDXA_QueryContextMenu(
        HDSA hdsa,
        struct IDataObject *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        const struct _ITEMIDLIST_ABSOLUTE *a6,
        __int64 a7,
        unsigned int a8,
        HDSA hdsaa,
        __int64 a10,
        IUnknown *a11)
{
  __int64 v11; // rsi
  struct _DSA *v12; // rdi
  int v13; // edx
  unsigned int v14; // r14d
  int MenuPosFromID; // r12d
  int v16; // ebx
  unsigned int v17; // r15d
  __int64 v18; // r13
  __int64 v19; // rax
  int v21; // edi
  __int64 v22; // rax
  BOOL v23; // ecx
  unsigned int v24; // r15d
  __int64 v25; // rax
  const struct _GUID *ItemPtr; // rax
  int Instance; // ebx
  __int64 v28; // rax
  int inited; // ebx
  int v30; // eax
  bool v31; // zf
  unsigned int v32; // r14d
  LSTATUS ValueW; // eax
  bool v34; // sf
  UINT v35; // edi
  int MenuItemCount; // r13d
  __int64 v37; // rax
  ULONGLONG v38; // rax
  UINT v39; // r15d
  HMENU v40; // r12
  __int64 (__fastcall *v41)(HKEY *, HMENU, UINT, unsigned int, UINT, unsigned int); // rbx
  int ContextMenu; // eax
  int v43; // edi
  ULONGLONG v44; // rax
  ULONGLONG v45; // rbx
  unsigned int (__fastcall *v46)(COpenWithMenu *__hidden); // rdi
  struct IAssociationElement *v47; // rsi
  __int64 (__fastcall *v48)(CRegistryVerbsContextMenu *, struct IAssociationElement *); // rdi
  __int64 v49; // rax
  HMENU v50; // rcx
  unsigned int *v51; // rcx
  int v52; // edi
  unsigned int lpcbDataa; // [rsp+28h] [rbp-D8h]
  unsigned int lpcbData; // [rsp+28h] [rbp-D8h]
  int v55; // [rsp+40h] [rbp-C0h]
  int v56; // [rsp+44h] [rbp-BCh]
  unsigned int v57; // [rsp+48h] [rbp-B8h]
  int v58; // [rsp+4Ch] [rbp-B4h]
  __int64 v59; // [rsp+58h] [rbp-A8h]
  ULONGLONG TickCount64; // [rsp+60h] [rbp-A0h]
  ULONGLONG v61; // [rsp+60h] [rbp-A0h]
  ULONGLONG v62; // [rsp+60h] [rbp-A0h]
  UINT id; // [rsp+68h] [rbp-98h]
  int v64; // [rsp+6Ch] [rbp-94h]
  unsigned int v65; // [rsp+74h] [rbp-8Ch]
  DWORD pcbData; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v67; // [rsp+7Ch] [rbp-84h]
  __int64 v68; // [rsp+80h] [rbp-80h]
  HDSA v69; // [rsp+88h] [rbp-78h]
  __int64 v70; // [rsp+90h] [rbp-70h]
  __int64 v71; // [rsp+98h] [rbp-68h]
  const struct _ITEMIDLIST_ABSOLUTE *v72; // [rsp+A0h] [rbp-60h]
  HKEY hKey; // [rsp+A8h] [rbp-58h] BYREF
  IUnknown *punkSite; // [rsp+B0h] [rbp-50h]
  struct IDataObject *v75; // [rsp+B8h] [rbp-48h]
  _BOOL8 v76; // [rsp+C0h] [rbp-40h]
  HDSA v77; // [rsp+C8h] [rbp-38h]
  ULONGLONG v78; // [rsp+D0h] [rbp-30h]
  COpenWithMenu *v79; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int pvData; // [rsp+E0h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v82; // [rsp+F0h] [rbp-10h]
  int v83; // [rsp+F4h] [rbp-Ch]
  int v84; // [rsp+F8h] [rbp-8h]
  struct _GUID v85; // [rsp+FCh] [rbp-4h]
  BOOL v86; // [rsp+10Ch] [rbp+Ch]
  struct _GUID v87; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v88; // [rsp+120h] [rbp+20h] BYREF
  CRegistryVerbsContextMenu *v89; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v90[80]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[80]; // [rsp+180h] [rbp+80h] BYREF

  v11 = a7;
  v12 = hdsaa;
  v77 = hdsa;
  v68 = a5;
  v72 = a6;
  v71 = a10;
  v75 = a2;
  v13 = *(_DWORD *)hdsa;
  punkSite = a11;
  v14 = *(_DWORD *)(a7 + 12);
  v65 = v14;
  v57 = v14;
  v70 = a4;
  v67 = a3;
  v69 = hdsaa;
  if ( v13 > 0 )
  {
    v14 += *((_DWORD *)g_pfn_DSA_GetItemPtr(hdsa, v13 - 1) + 3);
    v57 = v14;
  }
  id = -1;
  MenuPosFromID = 0;
  v55 = 0;
  v16 = *(_DWORD *)hdsaa - 1;
  v64 = v16;
  if ( v16 < 0 )
    return v14;
  v17 = a8 & 1;
  v18 = v16;
  v59 = v16;
  do
  {
    v87 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(v12, v16);
    SHStringFromGUIDW(&v87, v90, 39LL);
    if ( v17 )
    {
      v19 = *(_QWORD *)&v87.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v87.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v19 = *(_QWORD *)v87.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( v19 )
      {
        StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\MayChangeDefaultMenu", v90);
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
          goto LABEL_10;
        RegCloseKey(hKey);
      }
    }
    v21 = 1;
    v22 = *(_QWORD *)&v87.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    v23 = 1;
    if ( *(_QWORD *)&v87.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
      v22 = *(_QWORD *)v87.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    if ( v22 )
    {
      StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s\\shellex\\NoAddToRecent", v90);
      v23 = SHRegSubKeyExistsW(0xFFFFFFFF80000000uLL, SubKey) == 0;
    }
    v24 = 0;
    v56 = 0;
    v76 = v23;
    v58 = 1;
    while ( v24 < v67 )
    {
      if ( v71 )
      {
        v25 = *(_QWORD *)&v87.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v87.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v25 = *(_QWORD *)v87.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( v25 && *(_DWORD *)(v71 + 4 * v18) < v67 )
        {
          v24 = *(_DWORD *)(v71 + 4 * v18);
          v21 = 0;
          v58 = 0;
          v56 = v24;
        }
      }
      TickCount64 = GetTickCount64();
      v78 = TickCount64;
      ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(v69, v16);
      if ( ItemPtr )
        Instance = _SHCoCreateInstance(
                     ItemPtr,
                     0LL,
                     0x401u,
                     1,
                     2u,
                     &GUID_000214e4_0000_0000_c000_000000000046,
                     (LPVOID *)&v79);
      else
        Instance = -2147024809;
      v88 = GetTickCount64() - TickCount64;
      if ( v88 > 0x64 )
        ContextMenuTelemetry::CoCreateInstance<_GUID const &,unsigned __int64 volatile &>(&v87, &v88);
      if ( Instance < 0 )
        goto LABEL_67;
      v28 = *(_QWORD *)&v87.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
      if ( *(_QWORD *)&v87.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
        v28 = *(_QWORD *)v87.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
      if ( !v28 && v68 )
      {
        if ( *(_QWORD *)(v68 + 8LL * v24) )
        {
          v89 = 0LL;
          if ( (**(int (__fastcall ***)(COpenWithMenu *, GUID *, CRegistryVerbsContextMenu **))v79)(
                 v79,
                 &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                 &v89) >= 0 )
          {
            v47 = *(struct IAssociationElement **)(v68 + 8LL * v24);
            v48 = *(__int64 (__fastcall **)(CRegistryVerbsContextMenu *, struct IAssociationElement *))(*(_QWORD *)v89 + 24LL);
            if ( v48 == CRegistryVerbsContextMenu::SetAssocElement )
              CRegistryVerbsContextMenu::SetAssocElement(v89, v47);
            else
              v48(v89, v47);
          }
          if ( v89 )
            (*(void (__fastcall **)(CRegistryVerbsContextMenu *))(*(_QWORD *)v89 + 16LL))(v89);
        }
        v11 = a7;
      }
      v61 = GetTickCount64();
      inited = IShellExtInit_Initialize(v79, v72, v75, *(HKEY *)(v70 + 8LL * v24));
      v88 = GetTickCount64() - v61;
      if ( v88 > 0x64 )
        ContextMenuTelemetry::IShellExtInit_Initialize<_GUID const &,unsigned __int64 volatile &>(&v87, &v88);
      if ( inited >= 0 )
      {
        StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v90);
        punk = (IUnknown *)v79;
        v30 = SHGetObjectCompatFlags(0LL, &v87);
        v84 = v30;
        if ( (v30 & 0x80u) == 0 )
        {
          IUnknown_SetSite(punk, punkSite);
          LOWORD(v30) = v84;
        }
        if ( v76 )
        {
          v31 = RegQueryValueExW(*(HKEY *)(v70 + 8LL * v24), L"NoRecentDocs", 0LL, 0LL, 0LL, 0LL) == 0;
          LOWORD(v30) = v84;
          v86 = !v31;
        }
        else
        {
          v86 = 0;
        }
        v32 = a8;
        if ( (v30 & 0x1000) != 0 )
          v32 = a8 & 0xFFFFFD7F;
        pcbData = 4;
        ValueW = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, L"flags", 0x10u, 0LL, &pvData, &pcbData);
        v34 = ValueW < 0;
        if ( ValueW > 0 )
          v34 = 1;
        if ( v34 || (v51 = *(unsigned int **)(v11 + 24)) == 0LL || pvData >= *v51 )
        {
          v35 = MenuPosFromID + *(_DWORD *)(v11 + 8);
        }
        else
        {
          v52 = v51[2 * pvData + 2] & 1;
          v35 = GetMenuPosFromID(*(HMENU *)v11, v51[2 * pvData + 1]) + v52;
        }
        MenuItemCount = 0;
        v37 = *(_QWORD *)&v87.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
        if ( *(_QWORD *)&v87.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
          v37 = *(_QWORD *)v87.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
        if ( !v37 )
        {
          id = GetMenuItemID(*(HMENU *)v11, v35);
          if ( id == -1 )
            MenuItemCount = GetMenuItemCount(*(HMENU *)v11);
        }
        v38 = GetTickCount64();
        v39 = *(_DWORD *)(v11 + 16);
        v40 = *(HMENU *)v11;
        v62 = v38;
        v41 = *(__int64 (__fastcall **)(HKEY *, HMENU, UINT, unsigned int, UINT, unsigned int))(*(_QWORD *)v79 + 24LL);
        if ( v41 == CRegistryVerbsContextMenu::QueryContextMenu )
        {
          lpcbDataa = v32;
          v14 = v57;
          ContextMenu = CRegistryVerbsContextMenu::QueryContextMenu((HKEY *)v79, v40, v35, v57, v39, lpcbDataa);
        }
        else
        {
          lpcbData = v32;
          v14 = v57;
          if ( (char *)v41 == (char *)COpenWithMenu::QueryContextMenu )
            ContextMenu = COpenWithMenu::QueryContextMenu(v79, v40, v35, v57, v39, lpcbData);
          else
            ContextMenu = v41((HKEY *)v79, v40, v35, v57, v39, lpcbData);
        }
        v43 = ContextMenu;
        v44 = GetTickCount64();
        v45 = v44;
        if ( v44 - v78 > 0x64 )
          RegisterSlowContextMenuEntry(&v87, v44 - v78);
        v88 = v45 - v62;
        if ( v45 - v62 > 0x64 )
          ContextMenuTelemetry::QueryContextMenu<_GUID const &,unsigned __int64 volatile &>(&v87, &v88);
        if ( v43 >= 0 && (_WORD)v43 )
        {
          v82 = v14 - v65;
          v83 = (unsigned __int16)v43 + v14 - v65;
          v85 = v87;
          if ( DSA_InsertItem(v77, 0x7FFFFFFF, &punk) == -1 )
            ContextMenuInfo_SetSite((const struct ContextMenuInfo *)&punk, 0LL);
          else
            (*(void (__fastcall **)(COpenWithMenu *))(*(_QWORD *)v79 + 8LL))(v79);
          v14 += (unsigned __int16)v43;
          v49 = *(_QWORD *)&v87.Data1 - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
          v57 = v14;
          if ( *(_QWORD *)&v87.Data1 == *(_QWORD *)&CLSID_ShellFileDefExt.Data1 )
            v49 = *(_QWORD *)v87.Data4 - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
          v11 = a7;
          if ( v49 )
          {
            MenuPosFromID = v55;
            if ( !v55 )
            {
              MenuPosFromID = GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) == 0;
              v55 = MenuPosFromID;
            }
            v58 = 0;
          }
          else
          {
            if ( GetMenuDefaultItem(*(HMENU *)a7, 1u, 0) == -1 )
              goto LABEL_62;
            v50 = *(HMENU *)a7;
            if ( id == -1 )
              MenuPosFromID = GetMenuItemCount(v50) - MenuItemCount + v55;
            else
              MenuPosFromID = GetMenuPosFromID(v50, id);
            v55 = MenuPosFromID;
          }
        }
        else
        {
          if ( (v84 & 0x80u) == 0 )
            IUnknown_SetSite(punk, 0LL);
          v11 = a7;
LABEL_62:
          MenuPosFromID = v55;
        }
        v18 = v59;
        v24 = v56;
      }
      v46 = *(unsigned int (__fastcall **)(COpenWithMenu *__hidden))(*(_QWORD *)v79 + 16LL);
      if ( v46 == COpenWithMenu::Release )
        COpenWithMenu::Release(v79);
      else
        v46(v79);
      v21 = v58;
LABEL_67:
      v16 = v64;
      v56 = ++v24;
      if ( !v21 )
        break;
    }
    v12 = v69;
    v17 = a8 & 1;
LABEL_10:
    --v16;
    --v18;
    v64 = v16;
    v59 = v18;
  }
  while ( v16 >= 0 );
  return v14;
}
