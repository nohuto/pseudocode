/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003B1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180038100 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18003A170 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18003B15C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18003BA5C (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     SHPrepareMenuForDefcm @ 0x18003BB84 (SHPrepareMenuForDefcm.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18003BD98 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x18003C2A4 (-SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x18003C424 (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA-AW4TRIBIT@@XZ.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18003C490 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18003C9E4 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     Def_InitEditCommands @ 0x18003CC18 (Def_InitEditCommands.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     HDXA_DeleteAll @ 0x180071F50 (HDXA_DeleteAll.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801DC3D8 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1801E6FD0 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  CDefFolderMenu *v10; // r12
  int (__fastcall ***v11)(_QWORD, GUID *, HMENU *); // rcx
  unsigned int v12; // ebx
  unsigned int v13; // r14d
  UINT v14; // ebx
  BOOL v15; // r13d
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // ecx
  UINT v19; // eax
  int v20; // r14d
  unsigned int v21; // ebx
  UINT v23; // r13d
  int MenuPosFromID; // ebx
  HMENU v25; // rax
  HMENU v26; // rax
  unsigned int inited; // eax
  IUnknown *v28; // rcx
  struct _DSA *v29; // rbx
  BOOL v30; // r8d
  __int64 v31; // r13
  PVOID ItemPtr; // r10
  __int64 v33; // rdx
  __int64 v34; // rcx
  UINT v35; // [rsp+60h] [rbp-A0h]
  UINT v36; // [rsp+60h] [rbp-A0h]
  unsigned int v37; // [rsp+64h] [rbp-9Ch]
  UINT item[2]; // [rsp+68h] [rbp-98h] BYREF
  HCURSOR v39; // [rsp+70h] [rbp-90h] BYREF
  HCURSOR hCursor; // [rsp+78h] [rbp-88h]
  HMENU hmDst; // [rsp+80h] [rbp-80h] BYREF
  UINT uInsert; // [rsp+88h] [rbp-78h]
  UINT uIDAdjust; // [rsp+8Ch] [rbp-74h]
  UINT uIDAdjustMax; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+94h] [rbp-6Ch]
  char *v46; // [rsp+98h] [rbp-68h]
  HMENU hMenu; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v49[4]; // [rsp+B0h] [rbp-50h] BYREF
  tagMENUITEMINFOW mii; // [rsp+C0h] [rbp-40h] BYREF

  item[0] = a3;
  hmDst = a2;
  uInsert = a3;
  uIDAdjust = a4;
  uIDAdjustMax = a5;
  v45 = 0;
  v46 = 0LL;
  v10 = (CDefFolderMenu *)((char *)this - 16);
  v11 = (int (__fastcall ***)(_QWORD, GUID *, HMENU *))*((_QWORD *)this + 29);
  if ( v11 && !*((_DWORD *)this + 62) )
  {
    punk = 0LL;
    hMenu = 0LL;
    if ( (**v11)(v11, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &hMenu) >= 0
      && (*(int (__fastcall **)(HMENU, IUnknown **))(*(_QWORD *)hMenu + 32LL))(hMenu, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys(v10);
    v28 = punk;
    if ( punk )
    {
      IUnknown_SetSite(punk, 0LL);
      v28 = punk;
    }
    if ( hMenu )
    {
      (*(void (__fastcall **)(HMENU))(*(_QWORD *)hMenu + 16LL))(hMenu);
      v28 = punk;
    }
    if ( v28 )
      ((void (__fastcall *)(IUnknown *))v28->lpVtbl->Release)(v28);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v39, *((struct IUnknown **)this - 1));
  v49[0] = 0;
  v12 = a6;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(**((_QWORD **)this + 13)
                                                                                          + 24LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 17),
         *((_QWORD *)this + 18),
         *((_QWORD *)this + 14),
         18,
         a6,
         v49) >= 0 )
    v12 = v49[0];
  v13 = v12 | 0x4000;
  if ( (*((_DWORD *)this + 335) & 0x400) == 0 )
    v13 = v12;
  *((_DWORD *)this + 38) = a4;
  *((_DWORD *)this + 39) = a5;
  *((_QWORD *)this + 160) = a2;
  *((_DWORD *)this + 322) = v13;
  LODWORD(punk) = SHPrepareMenuForDefcm(a2, a3, a5);
  if ( a5 - 5 > a4 )
  {
    *((_DWORD *)this + 330) = 2;
    *((_DWORD *)this + 331) = a5 - 1;
    *((_DWORD *)this + 332) = 0;
    *((_DWORD *)this + 333) = a5 - 2;
    *((_DWORD *)this + 334) = 1;
    v46 = (char *)this + 1320;
    uIDAdjustMax = a5 - 5;
  }
  if ( !*((_QWORD *)this + 14)
    || (*((_BYTE *)this + 1340) & 0x20) != 0
    || (v13 & 0x10002) != 0
    || (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked(v10) == 2 )
  {
    goto LABEL_9;
  }
  if ( (v13 & 1) == 0 )
  {
    SafeRelease<IUpdatableItemSet>((char *)this + 96);
    CDefFolderMenu::_InitDropTarget(v10);
  }
  v23 = uIDAdjust;
  v36 = uInsert;
  MenuPosFromID = GetMenuPosFromID(a2, a5 - 1);
  if ( MenuPosFromID != -1 )
    uInsert = MenuPosFromID + 1;
  v25 = SHLoadPopupMenu(g_hinst, 0xD3u);
  hMenu = v25;
  if ( v25 )
  {
    Shell_MergeMenus(hmDst, v25, uInsert, uIDAdjust, uIDAdjustMax, 7u);
    DestroyMenu(hMenu);
  }
  uIDAdjust = v23;
  if ( MenuPosFromID != -1 )
    uInsert = MenuPosFromID - 1;
  v26 = SHLoadPopupMenu(g_hinst, 0xD2u);
  hMenu = v26;
  if ( v26 )
  {
    v14 = Shell_MergeMenus(hmDst, v26, uInsert, uIDAdjust, uIDAdjustMax, 7u);
    DestroyMenu(hMenu);
  }
  else
  {
    v14 = v23;
  }
  uInsert = v36;
  if ( v23 > v14 )
    v14 = v23;
  uIDAdjust = v14;
  if ( (v13 & 1) == 0 )
  {
    inited = CDefFolderMenu::_InitFileCommands(v10, a2, a4, v13);
    Def_InitEditCommands(inited, a2, a4, *((_QWORD *)this + 12), 2, *((_QWORD *)this - 1));
LABEL_9:
    v14 = uIDAdjust;
  }
  *((_DWORD *)this + 40) = v14 - a4;
  v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          1,
          v13,
          &hmDst);
  v15 = v37 == 0;
  v35 = uIDAdjust;
  uIDAdjust = v14;
  LODWORD(hMenu) = uInsert;
  v16 = a5;
  v17 = GetMenuPosFromID(a2, a5 - 1);
  if ( v17 != -1 )
    uInsert = v17 + 1;
  v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          17,
          v13,
          &hmDst);
  if ( v37 > 1 )
    v15 = v18 == 0;
  v19 = uIDAdjust;
  if ( v35 > uIDAdjust )
    v19 = v35;
  uIDAdjust = v19;
  uInsert = (unsigned int)hMenu;
  *((_DWORD *)this + 41) = v19 - a4;
  if ( *((char *)this + 1340) < 0 )
  {
LABEL_17:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_18;
    goto LABEL_65;
  }
  if ( (v13 & 8) == 0 )
  {
LABEL_52:
    if ( (unsigned int)CDefFolderMenu::_IsResourceVerbBeingInvoked(v10) != 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 16;
      if ( GetMenuItemInfoW(a2, item[0], 1, &mii) && (mii.fType & 0x800) == 0 )
        InsertMenuW(a2, item[0], 0xC00u, 0xFFFFFFFFuLL, 0LL);
      v29 = DSA_Create(4, 5);
      *(_QWORD *)item = v29;
      if ( v29 )
      {
        if ( (*((_DWORD *)this + 335) & 0x100) == 0 )
        {
          DSA_DeleteAllItems(*((HDSA *)this + 24));
          DSA_DeleteAllItems(*((HDSA *)this + 25));
          v30 = v15 && (*((_BYTE *)this + 1340) & 8) == 0;
          CDefFolderMenu::_AddHandlersToDCA((unsigned __int64)v10, (HDSA *)item, v30);
          v29 = *(struct _DSA **)item;
        }
        HDXA_DeleteAll(*((HDSA *)this + 23));
        v31 = *((_QWORD *)this + 25);
        *(_QWORD *)item = *((_QWORD *)this + 30);
        ItemPtr = DSA_GetItemPtr(v29, 0);
        v33 = *((_QWORD *)this + 14);
        if ( v33 )
          v34 = 0LL;
        else
          v34 = *((_QWORD *)this + 26);
        uIDAdjust = HDXA_QueryContextMenu(
                      *((HDSA *)this + 23),
                      v33,
                      *((_DWORD *)this + 62),
                      (__int64)this + 256,
                      (__int64)this + 768,
                      v34,
                      &hmDst,
                      v13,
                      *((_DWORD **)this + 24),
                      (__int64)ItemPtr,
                      *(IUnknown **)item,
                      v31);
        *((_DWORD *)this + 42) = uIDAdjust - a4;
        if ( v29 )
          DSA_Destroy(v29);
      }
      v16 = a5;
    }
    goto LABEL_17;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 62) )
      goto LABEL_17;
    goto LABEL_52;
  }
LABEL_65:
  if ( (v13 & 0x20) == 0 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    if ( (v13 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands(v10, a2, a4, v13);
    CDefFolderMenu::_SetMenuDefault(v10, a2, a4, uIDAdjust);
  }
LABEL_18:
  *((_DWORD *)this + 44) = GetMenuDefaultItem(a2, 0, 0) - a4;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
    *((_QWORD *)this + 13),
    *((_QWORD *)this + 17),
    *((_QWORD *)this + 18),
    *((_QWORD *)this + 14),
    10,
    v13,
    &hmDst);
  *((_DWORD *)this + 43) = uIDAdjust - a4;
  v20 = v13 & 1;
  if ( !v20 && (_DWORD)punk == 1 && v16 - 5 > a4 )
  {
    while ( DeleteMenu(a2, v16 - 4, 0) )
      ;
  }
  SHCleanupSeparators(a2, v16);
  CDefFolderMenu::_UnduplicateVerbs(v10, a2, a4, uIDAdjust);
  if ( v20 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    CAutoWaitCursor::~CAutoWaitCursor(&v39);
    return 2147943555LL;
  }
  else
  {
    v21 = *((unsigned __int16 *)this + 86);
    if ( v39 )
    {
      (*(void (__fastcall **)(HCURSOR, _QWORD))(*(_QWORD *)v39 + 40LL))(v39, 0LL);
    }
    else
    {
      SetCursor(hCursor);
      hCursor = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    return v21;
  }
}
