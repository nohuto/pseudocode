/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C32A0
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800C2FB4 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x180060DF0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x180061214 (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x180061BAC (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180061EE4 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800630E8 (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800C1F3C (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x1800C3F3C (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800E1B94 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18012D360 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1801ADBCC (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1801B23F8 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1801C688C (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x1803A0998 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1803A198C (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        IUnknown *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  IUnknown *v9; // r14
  int inserted; // r15d
  int v12; // eax
  struct DirectUI::Element *v13; // r10
  int v14; // r12d
  struct _DPA *v15; // rcx
  int v16; // eax
  _QWORD *v17; // r14
  int v18; // eax
  __int64 v19; // rcx
  CSplitButton *v20; // r10
  struct _ITEMID_CHILD *v21; // r12
  __int64 v22; // rdx
  unsigned int *v23; // r9
  int v24; // eax
  DirectUI::Element *v25; // r14
  bool v26; // r14
  int i; // ecx
  __int64 v29; // rax
  struct _DPA *v30; // rcx
  int v31; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v33; // rax
  CSplitButton *v34; // r14
  struct _GUID *v35; // [rsp+28h] [rbp-89h]
  struct _ITEMID_CHILD *v37; // [rsp+60h] [rbp-51h] BYREF
  struct DirectUI::Element *v38; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v39; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID Buf1; // [rsp+78h] [rbp-39h] BYREF
  LPVOID pv[2]; // [rsp+88h] [rbp-29h]
  LPVOID v42[2]; // [rsp+98h] [rbp-19h]

  v37 = a3;
  v9 = a2;
  v39 = 0LL;
  inserted = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))a2->lpVtbl[1].Release)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v39);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  *(_QWORD *)&Buf1.Data1 = 0LL;
  *(_QWORD *)Buf1.Data4 = 0LL;
  *(_OWORD *)pv = 0LL;
  *(_OWORD *)v42 = 0LL;
  v12 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)&Buf1,
          (IUnknown *)v39,
          (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
          a4,
          0);
  inserted = v12;
  v13 = 0LL;
  if ( v12 < 0 )
  {
    if ( v12 != -2147483638 )
      goto LABEL_29;
    v37 = 0LL;
    if ( (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                (void **)&v37) < 0 )
      goto LABEL_29;
    v38 = 0LL;
    if ( CGetCommandStateTask_Create(
           (struct IShellFolder *)(*((_QWORD *)this + 36) + 16LL),
           a3,
           v39,
           a4,
           (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                + 36) >> 64)),
           &Buf1,
           *((HWND *)this + 33),
           *((_DWORD *)this + 68),
           &v38) < 0 )
    {
LABEL_62:
      (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v37 + 16LL))(v37);
      goto LABEL_29;
    }
    if ( !*a6 && !*a7 )
    {
      v30 = (struct _DPA *)*((_QWORD *)this + 30);
      v31 = v30 ? *(_DWORD *)v30 : 0;
      if ( *a5 < v31 )
      {
        Ptr = DPA_GetPtr(v30, *a5);
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v33 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v34 = v33;
          if ( v33 )
          {
            DirectUI::Element::SetEnabled(v33, 0);
            CSplitButton::SetEvaluatingAsyncState(v34, 1);
LABEL_61:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, struct DirectUI::Element *, void *, _QWORD))(*(_QWORD *)v37 + 24LL))(
                         v37,
                         v38,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v38 + 16LL))(v38);
            goto LABEL_62;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &Buf1, 0LL, *a5);
    goto LABEL_61;
  }
  if ( (BYTE4(pv[0]) & 2) != 0 )
    goto LABEL_29;
  v14 = 0;
  while ( 1 )
  {
    v15 = (struct _DPA *)*((_QWORD *)this + 30);
    if ( v15 )
      v16 = *(_DWORD *)v15;
    else
      v16 = (int)v13;
    if ( *a5 >= v16 )
      goto LABEL_15;
    v17 = DPA_GetPtr(v15, *a5);
    v18 = ((__int64 (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
            a2,
            0x10000000LL,
            v37,
            *v17);
    v13 = 0LL;
    if ( v18 < 0 || (__int16)v18 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
      *a7 = 1;
      goto LABEL_23;
    }
    if ( (v18 & 0x8000u) != 0 )
      goto LABEL_53;
    v19 = v17[3];
    if ( !v19 )
      goto LABEL_23;
    v20 = (CSplitButton *)element_cast<CSplitButton>(v19);
    if ( !v20 )
    {
LABEL_13:
      v14 = 1;
      if ( *a6 )
      {
        DirectUI::Element::Remove(this, (struct DirectUI::Element *)v17[3]);
        inserted = CCommandModuleInner::_InsertButtonToBand(this, &Buf1, (struct DirectUI::Element *)v17[3]);
      }
      goto LABEL_23;
    }
    if ( (*((_DWORD *)v20 + 58) != 0) != (((__int64)pv[0] & 2) != 0) )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
      *a7 = 1;
      v13 = 0LL;
LABEL_53:
      v9 = a2;
LABEL_15:
      v21 = v37;
      goto LABEL_16;
    }
    v21 = v37;
    inserted = CSplitButton::SetItem(
                 v20,
                 a2,
                 (const ITEMIDLIST *)v37,
                 (const struct ExplorerCommandItem *)&Buf1,
                 (struct IServiceProvider *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)));
    if ( inserted >= 0 )
      goto LABEL_13;
    CCommandModuleInner::_DestroyButton(this, *a5);
    *a7 = 1;
    v9 = a2;
    v13 = 0LL;
LABEL_16:
    v38 = v13;
    if ( !memcmp_0(&Buf1, &UICID_ViewControl, 0x10uLL) )
      v24 = CCommandModuleInner::_CreateCustomElement((IUnknown **)this, v22, this, v23, &v38);
    else
      v24 = CCommandModuleInner::_CreateSplitButton(
              (IUnknown **)this,
              v9,
              (const ITEMIDLIST *)v21,
              (const struct ExplorerCommandItem *)&Buf1,
              this,
              &v35->Data1,
              &v38);
    if ( v24 >= 0 )
    {
      v25 = v38;
      if ( CCommandModuleInner::_AddTrackedElement(this, v21, &Buf1, v38, *a5) < 0 )
      {
        DirectUI::Element::Destroy(v25, 1);
      }
      else if ( (int)CCommandModuleInner::_InsertButtonToBand(this, &Buf1, v25) < 0 )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
      }
    }
    v14 = 1;
    *a6 = 1;
LABEL_23:
    v26 = CCommandModuleInner::IsInAppHostedView(this);
    v13 = 0LL;
    if ( v26 )
      break;
    for ( i = 0; !i; ++i )
    {
      v29 = UICID_ViewControl - *(_QWORD *)&Buf1.Data1;
      if ( UICID_ViewControl == *(_QWORD *)&Buf1.Data1 )
        v29 = *(&UICID_ViewControl + 1) - *(_QWORD *)Buf1.Data4;
      if ( !v29 )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v13 = 0LL;
        break;
      }
    }
LABEL_26:
    if ( v14 )
      goto LABEL_28;
    v9 = a2;
  }
  if ( !(unsigned int)IsRightSideCommand(&Buf1) )
    goto LABEL_26;
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v26);
LABEL_28:
  ++*a5;
LABEL_29:
  ((void (__fastcall *)(struct IExplorerCommand *))v39->lpVtbl->Release)(v39);
  CoTaskMemFree(pv[1]);
  CoTaskMemFree(v42[0]);
  return (unsigned int)inserted;
}
