/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 * Callees:
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     memcmp_0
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
  struct DirectUI::Element *v25; // r14
  __int64 v26; // rdx
  char v27; // r14
  int i; // ecx
  __int64 v30; // rax
  struct _DPA *v31; // rcx
  int v32; // eax
  _QWORD *Ptr; // r14
  __int64 v34; // rax
  CSplitButton *v35; // r14
  struct _GUID *v36; // [rsp+28h] [rbp-89h]
  struct _ITEMID_CHILD *v38; // [rsp+60h] [rbp-51h] BYREF
  struct DirectUI::Element *v39; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v40; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID Buf1; // [rsp+78h] [rbp-39h] BYREF
  LPVOID pv[2]; // [rsp+88h] [rbp-29h]
  LPVOID v43[2]; // [rsp+98h] [rbp-19h]

  v38 = a3;
  v9 = a2;
  v40 = 0LL;
  inserted = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))a2->lpVtbl[1].Release)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v40);
  if ( inserted < 0 )
  {
    return (unsigned int)inserted;
  }
  *(_QWORD *)&Buf1.Data1 = 0LL;
  *(_QWORD *)Buf1.Data4 = 0LL;
  *(_OWORD *)pv = 0LL;
  *(_OWORD *)v43 = 0LL;
  v12 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)&Buf1,
          (IUnknown *)v40,
          (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
          a4,
          0);
  inserted = v12;
  v13 = 0LL;
  if ( v12 < 0 )
  {
    if ( v12 != -2147483638 )
    {
      goto LABEL_29;
    }
    v38 = 0LL;
    if ( (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                (void **)&v38) < 0 )
    {
      goto LABEL_29;
    }
    v39 = 0LL;
    if ( (int)CGetCommandStateTask_Create(
                (struct IShellFolder *)(*((_QWORD *)this + 36) + 16LL),
                (const ITEMIDLIST *)a3,
                v40,
                a4,
                (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 36) >> 64)),
                &Buf1,
                *((HWND *)this + 33),
                *((_DWORD *)this + 68),
                &v39) < 0 )
    {
LABEL_62:
      (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v38 + 16LL))(v38);
      goto LABEL_29;
    }
    if ( !*a6 && !*a7 )
    {
      v31 = (struct _DPA *)*((_QWORD *)this + 30);
      v32 = v31 ? *(_DWORD *)v31 : 0;
      if ( *a5 < v32 )
      {
        Ptr = DPA_GetPtr(v31, *a5);
        if ( !((unsigned int (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v34 = element_cast<CSplitButton>(Ptr[3]);
          v35 = (CSplitButton *)v34;
          if ( v34 )
          {
            DirectUI::Element::SetEnabled(v34, 0LL);
            CSplitButton::SetEvaluatingAsyncState(v35, 1);
LABEL_61:
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, struct DirectUI::Element *, void *, _QWORD))(*(_QWORD *)v38 + 24LL))(
                         v38,
                         v39,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v39 + 16LL))(v39);
            goto LABEL_62;
          }
          CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement((HDPA *)this, (const ITEMIDLIST *)a3, &Buf1, 0LL, *a5);
    goto LABEL_61;
  }
  if ( (BYTE4(pv[0]) & 2) != 0 )
  {
    goto LABEL_29;
  }
  v14 = 0;
  while ( 1 )
  {
    v15 = (struct _DPA *)*((_QWORD *)this + 30);
    if ( v15 )
    {
      v16 = *(_DWORD *)v15;
    }
    else
    {
      v16 = (int)v13;
    }
    if ( *a5 >= v16 )
    {
      goto LABEL_15;
    }
    v17 = DPA_GetPtr(v15, *a5);
    v18 = ((__int64 (__fastcall *)(IUnknown *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl[2].AddRef)(
            a2,
            0x10000000LL,
            v38,
            *v17);
    v13 = 0LL;
    if ( v18 < 0 || (__int16)v18 > 0 )
    {
      CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
      *a7 = 1;
      goto LABEL_23;
    }
    if ( (v18 & 0x8000u) != 0 )
    {
      goto LABEL_53;
    }
    v19 = v17[3];
    if ( !v19 )
    {
      goto LABEL_23;
    }
    v20 = (CSplitButton *)element_cast<CSplitButton>(v19);
    if ( !v20 )
    {
LABEL_13:
      v14 = 1;
      if ( *a6 )
      {
        DirectUI::Element::Remove((__int64)this, v17[3]);
        inserted = CCommandModuleInner::_InsertButtonToBand(this, &Buf1, (struct DirectUI::Element *)v17[3]);
      }
      goto LABEL_23;
    }
    if ( (*((_DWORD *)v20 + 58) != 0) != (((__int64)pv[0] & 2) != 0) )
    {
      CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
      *a7 = 1;
      v13 = 0LL;
LABEL_53:
      v9 = a2;
LABEL_15:
      v21 = v38;
      goto LABEL_16;
    }
    v21 = v38;
    inserted = CSplitButton::SetItem(
                 v20,
                 a2,
                 (const ITEMIDLIST *)v38,
                 (const struct ExplorerCommandItem *)&Buf1,
                 (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)));
    if ( inserted >= 0 )
    {
      goto LABEL_13;
    }
    CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
    *a7 = 1;
    v9 = a2;
    v13 = 0LL;
LABEL_16:
    v39 = v13;
    if ( !memcmp_0(&Buf1, &UICID_ViewControl, 0x10uLL) )
    {
      v24 = CCommandModuleInner::_CreateCustomElement((IUnknown **)this, v22, this, v23, &v39);
    }
    else
    {
      v24 = CCommandModuleInner::_CreateSplitButton(
              (IUnknown **)this,
              v9,
              (const ITEMIDLIST *)v21,
              (const struct ExplorerCommandItem *)&Buf1,
              this,
              &v36->Data1,
              &v39);
    }
    if ( v24 >= 0 )
    {
      v25 = v39;
      if ( (int)CCommandModuleInner::_AddTrackedElement((HDPA *)this, (const ITEMIDLIST *)v21, &Buf1, v39, *a5) < 0 )
      {
        LOBYTE(v26) = 1;
        DirectUI::Element::Destroy((__int64)v25, v26);
      }
      else if ( (int)CCommandModuleInner::_InsertButtonToBand(this, &Buf1, v25) < 0 )
      {
        CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
      }
    }
    v14 = 1;
    *a6 = 1;
LABEL_23:
    v27 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    v13 = 0LL;
    if ( v27 )
    {
      break;
    }
    for ( i = 0; !i; ++i )
    {
      v30 = UICID_ViewControl - *(_QWORD *)&Buf1.Data1;
      if ( UICID_ViewControl == *(_QWORD *)&Buf1.Data1 )
      {
        v30 = *(&UICID_ViewControl + 1) - *(_QWORD *)Buf1.Data4;
      }
      if ( !v30 )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v13 = 0LL;
        break;
      }
    }
LABEL_26:
    if ( v14 )
    {
      goto LABEL_28;
    }
    v9 = a2;
  }
  if ( !(unsigned int)IsRightSideCommand(&Buf1) )
  {
    goto LABEL_26;
  }
  CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v27);
LABEL_28:
  ++*a5;
LABEL_29:
  ((void (__fastcall *)(struct IExplorerCommand *))v40->lpVtbl->Release)(v40);
  CoTaskMemFree(pv[1]);
  CoTaskMemFree(v43[0]);
  return (unsigned int)inserted;
}
