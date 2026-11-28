/*
 * XREFs of ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x18035E888
 * Callers:
 *     ?DefaultAction@CSplitButton@@UEAAJXZ @ 0x18035DD80 (-DefaultAction@CSplitButton@@UEAAJXZ.c)
 *     ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035E2B0 (-OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800B64F0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x18034B438 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x18035DBB8 (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x18035DBF4 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18035F03C (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804E7610 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CSplitButton::_DoAction(CSplitButton *this, int a2)
{
  __int64 v4; // r8
  HWND v5; // r15
  BOOL v6; // r12d
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v8; // r14
  __int64 v9; // rdi
  _QWORD *v10; // rax
  WPARAM v11; // r14
  BOOL v12; // r12d
  struct IUnknown *v13; // rcx
  const struct _GUID *v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rdx
  WPARAM v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v20; // rcx
  struct IUnknown *v21; // rdx
  HWND v22; // [rsp+48h] [rbp-19h] BYREF
  struct tagRECT v23; // [rsp+58h] [rbp-9h] BYREF
  struct IUnknown *v24[2]; // [rsp+68h] [rbp+7h] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+17h] BYREF

  IUnknown_SetSite(*((IUnknown **)this + 30), *((IUnknown **)this + 26));
  if ( !*((_DWORD *)this + 56) )
    a2 = SHGetAttributesWithBindCtx(*((IShellFolder **)this + 30), *((const ITEMIDLIST **)this + 31), v4, 0x20000000);
  v5 = 0LL;
  v6 = 1;
  Parent = DirectUI::Element::GetParent(this);
  v8 = Parent;
  if ( Parent )
  {
    v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
           v9,
           CCommandModuleInner::Class) )
    {
      v5 = (HWND)*((_QWORD *)v8 + 32);
      v6 = *((_QWORD *)v8 + 36) != (_QWORD)this;
    }
  }
  if ( a2 )
  {
    if ( !v6
      || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IUnknown **))(**((_QWORD **)this + 30) + 40LL))(
           *((_QWORD *)this + 30),
           *((_QWORD *)this + 31),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v24) < 0 )
    {
      goto LABEL_36;
    }
    v15 = DirectUI::HAllocAndZero((DirectUI *)0x30);
    v17 = (WPARAM)v15;
    if ( v15 )
    {
      *v15 = 0LL;
      v15[1] = 0LL;
    }
    else
    {
      v17 = 0LL;
    }
    if ( v17 )
    {
      v18 = StrToID(L"ActionButton", v16);
      Descendent = DirectUI::Element::FindDescendent(this, v18);
      v20 = this;
      if ( Descendent )
        v20 = Descendent;
      if ( (int)DUI_GetElementScreenBounds(v20, (LPPOINT)(v17 + 16)) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v17, v24[0]);
        v21 = (struct IUnknown *)*((_QWORD *)this + 32);
        if ( !v21 )
          v21 = (struct IUnknown *)*((_QWORD *)this + 26);
        ATL::AtlComPtrAssign((struct IUnknown **)(v17 + 8), v21);
        *(_QWORD *)(v17 + 32) = 0LL;
        *(_QWORD *)(v17 + 40) = this;
        if ( v5 )
        {
          if ( PostMessageW(v5, 0x401u, v17, 0LL) )
            goto LABEL_35;
        }
        else
        {
          ShowFolderMenu(*(struct IShellFolder **)v17, *(IUnknown **)(v17 + 8), (LPCRECT)(v17 + 16), 0, 0);
        }
      }
      DelayedInvokeMenu::`scalar deleting destructor'((CSparseCallback **)v17);
    }
LABEL_35:
    ((void (__fastcall *)(struct IUnknown *))v24[0]->lpVtbl->Release)(v24[0]);
    goto LABEL_36;
  }
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v11 = (WPARAM)v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[2] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = 0;
    if ( (int)DUI_GetElementScreenBounds(this, Points) < 0 )
      goto LABEL_18;
    DUI_GetElementRootHWND(this, &v22);
    v13 = (struct IUnknown *)*((_QWORD *)this + 26);
    v23 = *(struct tagRECT *)&Points[0].x;
    if ( (int)CCommandButtonSite::s_CreateInstance(v13, v22, &v23, v14, (void **)v24) < 0 )
      goto LABEL_18;
    ATL::AtlComPtrAssign((struct IUnknown **)v11, *((struct IUnknown **)this + 30));
    ATL::AtlComPtrAssign((struct IUnknown **)(v11 + 16), v24[0]);
    if ( (int)SHILCloneFirst(*((const ITEMIDLIST **)this + 31), (LPITEMIDLIST *)(v11 + 8)) >= 0 )
    {
      if ( v5 )
        v12 = PostMessageW(v5, 0x402u, v11, 0LL);
      else
        SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(v11 + 16), *(_QWORD *)v11);
    }
    ((void (__fastcall *)(struct IUnknown *))v24[0]->lpVtbl->Release)(v24[0]);
    if ( !v12 )
LABEL_18:
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)v11);
  }
LABEL_36:
  IUnknown_SetSite(*((IUnknown **)this + 30), 0LL);
}
