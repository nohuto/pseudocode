/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180111B30
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x18011197C (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x180096A1C (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     IUnknown_QueryServiceObject @ 0x1800BD6D4 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x18010ECB4 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x180111D2C (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x180111DA8 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180111E8C (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x180111EF4 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1801120CC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180113628 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x180113744 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ??1ExplorerCommandItem@@QEAA@XZ @ 0x1801138E4 (--1ExplorerCommandItem@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x18035DA54 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x18035DC50 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x18035E768 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  int inserted; // r15d
  struct IUnknown *v12; // r8
  struct IUnknown *v13; // r8
  int v14; // eax
  int *v15; // rax
  int v16; // eax
  struct _ITEMID_CHILD *v17; // r12
  DirectUI::Element *v18; // rbx
  int v19; // r12d
  bool v20; // bl
  _QWORD *v22; // r12
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  CSplitButton *v26; // r10
  struct IServiceProvider *v27; // rax
  struct IServiceProvider *v28; // rax
  struct IShellFolder *v29; // rax
  struct IShellFolder *v30; // rcx
  _DWORD *v31; // rax
  int v32; // eax
  _QWORD *Ptr; // r15
  DirectUI::Element *v34; // rax
  CSplitButton *v35; // rbx
  struct _GUID *v36; // [rsp+28h] [rbp-99h]
  struct DirectUI::Element *v38; // [rsp+60h] [rbp-61h] BYREF
  void *v39; // [rsp+68h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v40; // [rsp+70h] [rbp-51h] BYREF
  struct IExplorerCommand *v41; // [rsp+78h] [rbp-49h] BYREF
  struct _GUID v42; // [rsp+80h] [rbp-41h] BYREF
  _BYTE v43[32]; // [rsp+90h] [rbp-31h] BYREF

  lpVtbl = a2->lpVtbl;
  v40 = a3;
  inserted = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))lpVtbl->BindToObject)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v41);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  v42.Data1 = 0;
  *(_QWORD *)&v42.Data2 = 0LL;
  *(_DWORD *)&v42.Data4[4] = 0;
  memset_0(v43, 0, sizeof(v43));
  v12 = (struct IUnknown *)*((_QWORD *)this + 35);
  if ( v12 )
    v13 = v12 + 2;
  else
    v13 = 0LL;
  v14 = ExplorerCommandItem::Init((ExplorerCommandItem *)&v42, v41, v13, a4, 0);
  inserted = v14;
  if ( v14 < 0 || (v43[4] & 2) != 0 )
  {
    if ( v14 != -2147483638
      || (int)IUnknown_QueryServiceObject(
                *((IUnknown **)this + 26),
                &IID_IFrameManager,
                (const struct _GUID *)&OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                &v39) < 0 )
    {
      goto LABEL_20;
    }
    v29 = (struct IShellFolder *)*((_QWORD *)this + 35);
    v30 = v29 + 2;
    if ( !v29 )
      v30 = 0LL;
    if ( CGetCommandStateTask_Create(
           v30,
           a3,
           v41,
           a4,
           (struct IUnknown *)v30,
           &v42,
           *((HWND *)this + 32),
           *((_DWORD *)this + 66),
           &v40) < 0 )
    {
LABEL_60:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
      goto LABEL_20;
    }
    if ( !*a6 && !*a7 )
    {
      v31 = (_DWORD *)*((_QWORD *)this + 29);
      v32 = v31 ? *v31 : 0;
      if ( *a5 < v32 )
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 29), *a5);
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v34 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v35 = v34;
          if ( v34 )
          {
            DirectUI::Element::SetEnabled(v34, 0);
            CSplitButton::SetEvaluatingAsyncState(v35, 1);
LABEL_59:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(void *, struct _ITEMID_CHILD *, void *, _QWORD))(*(_QWORD *)v39 + 24LL))(
                         v39,
                         v40,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v40 + 16LL))(v40);
            goto LABEL_60;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &v42, 0LL, *a5);
    goto LABEL_59;
  }
  LODWORD(v39) = 0;
  while ( 1 )
  {
    v15 = (int *)*((_QWORD *)this + 29);
    if ( v15 )
      v16 = *v15;
    else
      v16 = 0;
    if ( *a5 >= v16 )
      goto LABEL_10;
    v22 = g_pfn_DPA_GetPtr(*((HDPA *)this + 29), *a5);
    v23 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
            a2,
            0x10000000LL,
            v40,
            *v22);
    if ( v23 < 0 || (__int16)v23 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
      *a7 = 1;
LABEL_39:
      v19 = (int)v39;
      goto LABEL_15;
    }
    if ( (v23 & 0x8000u) != 0 )
      goto LABEL_10;
    v24 = v22[3];
    if ( !v24 )
      goto LABEL_39;
    LODWORD(v39) = 1;
    v25 = element_cast<CSplitButton>(v24);
    v26 = (CSplitButton *)v25;
    if ( v25 )
    {
      if ( (*(_DWORD *)(v25 + 224) != 0) != ((v43[0] >> 1) & 1)
        || ((v27 = (struct IServiceProvider *)*((_QWORD *)this + 35)) == 0LL ? (v28 = 0LL) : (v28 = v27 + 2),
            inserted = CSplitButton::SetItem(v26, (IUnknown *)a2, (const ITEMIDLIST *)v40, &v42, v28),
            inserted < 0) )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
LABEL_10:
        v17 = v40;
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    a2,
                    v40,
                    (const struct ExplorerCommandItem *)&v42,
                    (struct DirectUI::Element **)this,
                    &v36->Data1,
                    &v38) >= 0 )
        {
          v18 = v38;
          if ( CCommandModuleInner::_AddTrackedElement(this, v17, &v42, v38, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v18, 1);
          }
          else if ( CCommandModuleInner::_InsertButtonToBand(this, &v42, v18) < 0 )
          {
            CCommandModuleInner::_DestroyButton(this, *a5);
          }
        }
        v19 = 1;
        LODWORD(v39) = 1;
        *a6 = 1;
        goto LABEL_15;
      }
    }
    if ( *a6 )
    {
      DirectUI::Element::Remove(this, (struct DirectUI::Element *)v22[3]);
      inserted = CCommandModuleInner::_InsertButtonToBand(this, &v42, (struct DirectUI::Element *)v22[3]);
    }
    v19 = 1;
LABEL_15:
    v20 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    if ( !v20 )
    {
      if ( (unsigned int)IsRightSideCommand(&v42) )
        CCommandModuleInner::ToggleHelpButton(this, 0);
      goto LABEL_18;
    }
    if ( (unsigned int)IsRightSideCommand(&v42) )
      break;
LABEL_18:
    if ( v19 )
      goto LABEL_19;
  }
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v20);
LABEL_19:
  ++*a5;
LABEL_20:
  ((void (__fastcall *)(struct IExplorerCommand *))v41->lpVtbl->Release)(v41);
  ExplorerCommandItem::~ExplorerCommandItem((ExplorerCommandItem *)&v42);
  return (unsigned int)inserted;
}
