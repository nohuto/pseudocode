/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640
 * Callers:
 *     <none>
 * Callees:
 *     ?CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18001ADE0 (-CallBack@CDefFolderMenuCallback@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x18002F460 (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x1800712FC (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180071DB4 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x180071FCC (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180072014 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007E040 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800ACCF0 (CDefFolderMenu_MergeMenu.c)
 *     SHPrettyMenuForDefcm @ 0x1800B12C4 (SHPrettyMenuForDefcm.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800B6050 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800B60C8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     HDXA_DeleteAll @ 0x1800B6A04 (HDXA_DeleteAll.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BB17C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800BB1AC (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     SHPrepareMenuForDefcm @ 0x1800BCB0C (SHPrepareMenuForDefcm.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18021A1E8 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18021A478 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x18021A8AC (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 *     Def_InitEditCommands @ 0x18021AD64 (Def_InitEditCommands.c)
 */

__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        __int64 a2,
        UINT a3,
        unsigned int a4,
        DWORD Status,
        unsigned int a6)
{
  int (__fastcall ***v6)(_QWORD, GUID *, HDSA *); // rdi
  CDefFolderMenuCallback *v10; // rdi
  IUnknown *v11; // rcx
  struct _DSA *v12; // rdx
  struct IShellFolder *v13; // r10
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 (__fastcall *v16)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // r12
  int v17; // eax
  int MenuPosFromID; // eax
  int v19; // edi
  unsigned int v20; // edi
  CDefFolderMenuCallback *v21; // r12
  struct IDataObject *v22; // rcx
  HWND v23; // rdx
  struct IShellFolder *v24; // r10
  __int64 v25; // rax
  __int64 (__fastcall *v26)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // r13
  int v27; // eax
  int v28; // r13d
  BOOL v29; // r12d
  int v30; // eax
  CDefFolderMenuCallback *v31; // rcx
  int v32; // eax
  unsigned int v33; // eax
  bool v34; // zf
  _BOOL8 v35; // r8
  __int64 v36; // rdi
  PVOID ItemPtr; // rax
  UINT MenuDefaultItem; // eax
  __int64 v39; // r12
  __int64 (__fastcall *v40)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rdi
  unsigned int v41; // ebx
  unsigned int inited; // eax
  PPROG_INVOKE_SETTING *v44; // [rsp+30h] [rbp-D0h]
  unsigned int v45; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v47)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // [rsp+88h] [rbp-78h]
  _BYTE v48[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h] BYREF
  UINT v50; // [rsp+A8h] [rbp-58h]
  unsigned int ContextMenu; // [rsp+ACh] [rbp-54h]
  DWORD v52; // [rsp+B0h] [rbp-50h]
  char *v53; // [rsp+B8h] [rbp-48h]
  HDSA hdsa; // [rsp+C0h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD pInvokeSetting[4]; // [rsp+D0h] [rbp-30h] BYREF
  tagMENUITEMINFOW mii; // [rsp+E0h] [rbp-20h] BYREF

  v6 = (int (__fastcall ***)(_QWORD, GUID *, HDSA *))*((_QWORD *)this + 28);
  v49 = a2;
  v50 = a3;
  ContextMenu = a4;
  v52 = Status;
  v53 = 0LL;
  if ( v6 && !*((_DWORD *)this + 60) )
  {
    punk = 0LL;
    hdsa = 0LL;
    if ( (**v6)(v6, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &hdsa) >= 0
      && (*(int (__fastcall **)(HDSA, IUnknown **))(*(_QWORD *)hdsa + 32LL))(hdsa, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 16));
    if ( punk )
      IUnknown_SetSite(punk, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hdsa);
    ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>((CAssocList **)&punk);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v48, *((struct IUnknown **)this - 1));
  v10 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v11 = (IUnknown *)*((_QWORD *)this + 14);
  v12 = (struct _DSA *)*((_QWORD *)this + 18);
  v13 = (struct IShellFolder *)*((_QWORD *)this + 17);
  v14 = *(_QWORD *)v10;
  v15 = a6;
  punk = v11;
  hdsa = v12;
  v16 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(v14 + 24);
  if ( v16 == CDefFolderMenuCallback::CallBack )
  {
    v44 = (PPROG_INVOKE_SETTING *)pInvokeSetting;
    v17 = CDefFolderMenuCallback::CallBack(v10, v13, (HWND)v12, (struct IDataObject *)v11, 0x12u);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HDSA, IUnknown *, int, _QWORD, _DWORD *))v16)(
            v10,
            v13,
            hdsa,
            punk,
            18,
            a6,
            pInvokeSetting);
  }
  if ( v17 >= 0 )
    v15 = pInvokeSetting[0];
  if ( (*((_DWORD *)this + 333) & 0x400) != 0 )
    v15 |= 0x4000u;
  *((_DWORD *)this + 39) = Status;
  *((_DWORD *)this + 38) = a4;
  *((_QWORD *)this + 159) = a2;
  *((_DWORD *)this + 320) = v15;
  LODWORD(punk) = SHPrepareMenuForDefcm((HMENU)a2, a3, Status);
  if ( Status - 5 > a4 )
  {
    v52 = Status - 5;
    *((_DWORD *)this + 328) = 2;
    *((_DWORD *)this + 330) = 0;
    *((_DWORD *)this + 329) = Status - 1;
    *((_DWORD *)this + 331) = Status - 2;
    *((_DWORD *)this + 332) = 1;
    v53 = (char *)this + 1312;
  }
  if ( !*((_QWORD *)this + 14)
    || (v15 & 0x10002) != 0
    || (*((_BYTE *)this + 1332) & 0x20) != 0
    || (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) == 2 )
  {
    goto LABEL_68;
  }
  if ( (v15 & 1) == 0 )
  {
    SafeRelease<IShellItemArray>((__int64 *)this + 12);
    CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 16));
  }
  v45 = ContextMenu;
  LODWORD(hdsa) = v50;
  MenuPosFromID = GetMenuPosFromID((HMENU)a2, Status - 1);
  v19 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    v50 = MenuPosFromID + 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  ContextMenu = v45;
  if ( v19 != -1 )
    v50 = v19 - 1;
  CDefFolderMenu_MergeMenu(g_hinst);
  v20 = ContextMenu;
  if ( v45 > ContextMenu )
    v20 = v45;
  ContextMenu = v20;
  v50 = (unsigned int)hdsa;
  if ( (v15 & 1) == 0 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v15);
    Def_InitEditCommands(inited, a2, a4, *((_QWORD *)this + 12), 2, *((_QWORD *)this - 1), v44);
LABEL_68:
    v20 = ContextMenu;
  }
  v21 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v22 = (struct IDataObject *)*((_QWORD *)this + 14);
  v23 = (HWND)*((_QWORD *)this + 18);
  v24 = (struct IShellFolder *)*((_QWORD *)this + 17);
  *((_DWORD *)this + 40) = v20 - a4;
  v25 = *(_QWORD *)v21;
  LODWORD(hdsa) = v20;
  v26 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(v25 + 24);
  if ( v26 == CDefFolderMenuCallback::CallBack )
  {
    v27 = CDefFolderMenuCallback::CallBack(v21, v24, v23, v22, 1u);
  }
  else
  {
    v27 = ((__int64 (__fastcall *)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, int, _QWORD, __int64 *))v26)(
            v21,
            v24,
            v23,
            v22,
            1,
            v15,
            &v49);
    v20 = ContextMenu;
  }
  if ( v27 == 1 )
  {
    v28 = 1;
  }
  else
  {
    v28 = 0;
    if ( !v27 )
    {
      v29 = 1;
      goto LABEL_35;
    }
  }
  v29 = 0;
LABEL_35:
  ContextMenu = (unsigned int)hdsa;
  LODWORD(hdsa) = v50;
  v30 = GetMenuPosFromID((HMENU)a2, Status - 1);
  if ( v30 != -1 )
    v50 = v30 + 1;
  v31 = (CDefFolderMenuCallback *)*((_QWORD *)this + 13);
  v47 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v31 + 24LL);
  if ( v47 == CDefFolderMenuCallback::CallBack )
    v32 = CDefFolderMenuCallback::CallBack(
            v31,
            *((struct IShellFolder **)this + 17),
            *((HWND *)this + 18),
            *((struct IDataObject **)this + 14),
            0x11u);
  else
    v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))v47)(
            *((_QWORD *)this + 13),
            *((_QWORD *)this + 17),
            *((_QWORD *)this + 18),
            *((_QWORD *)this + 14),
            17,
            v15,
            &v49);
  if ( !v28 && !v29 )
    v29 = v32 == 0;
  v33 = ContextMenu;
  if ( v20 > ContextMenu )
    v33 = v20;
  v50 = (unsigned int)hdsa;
  ContextMenu = v33;
  v34 = *((_BYTE *)this + 1332) >= 0;
  *((_DWORD *)this + 41) = v33 - a4;
  if ( !v34 )
  {
LABEL_59:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_62;
    goto LABEL_60;
  }
  if ( (v15 & 8) == 0 )
  {
LABEL_46:
    if ( (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 16) != 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 16;
      if ( GetMenuItemInfoW((HMENU)a2, a3, 1, &mii) && (mii.fType & 0x800) == 0 )
        InsertMenuW((HMENU)a2, a3, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      hdsa = 0LL;
      if ( (unsigned int)CDSA_Base<unsigned long>::Create(&hdsa, 5LL) )
      {
        if ( (*((_DWORD *)this + 333) & 0x100) == 0 )
        {
          g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 24));
          v35 = v29 && (*((_BYTE *)this + 1332) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((char *)this - 16, &hdsa, v35);
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        if ( *((_QWORD *)this + 14) )
          v36 = 0LL;
        else
          v36 = *((_QWORD *)this + 25);
        ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, 0);
        ContextMenu = HDXA_QueryContextMenu(
                        *((HDSA *)this + 23),
                        (__int64)this + 760,
                        v36,
                        (__int64)&v49,
                        v15,
                        *((HDSA *)this + 24),
                        (__int64)ItemPtr,
                        *((_QWORD *)this + 29));
        *((_DWORD *)this + 42) = ContextMenu - a4;
        CDSA_Base<int>::Destroy(&hdsa);
      }
    }
    goto LABEL_59;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 60) )
      goto LABEL_59;
    goto LABEL_46;
  }
LABEL_60:
  if ( (v15 & 0x20) == 0 && GetMenuDefaultItem((HMENU)a2, 0x400u, 0) == -1 )
  {
    if ( (v15 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, v15);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  }
LABEL_62:
  MenuDefaultItem = GetMenuDefaultItem((HMENU)a2, 0, 0);
  v39 = *((_QWORD *)this + 13);
  *((_DWORD *)this + 44) = MenuDefaultItem - a4;
  v40 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v39 + 24LL);
  if ( v40 != CDefFolderMenuCallback::CallBack )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 *))v40)(
      v39,
      *((_QWORD *)this + 17),
      *((_QWORD *)this + 18),
      *((_QWORD *)this + 14),
      10,
      v15,
      &v49);
  *((_DWORD *)this + 43) = ContextMenu - a4;
  SHPrettyMenuForDefcm((HMENU)a2, (int)punk);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), (HMENU)a2, a4, ContextMenu);
  if ( (v15 & 1) == 0 || (v41 = -2147023741, GetMenuDefaultItem((HMENU)a2, 0x400u, 0) != -1) )
    v41 = *((unsigned __int16 *)this + 86);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v48);
  return v41;
}
