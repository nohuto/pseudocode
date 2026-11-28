/*
 * XREFs of ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x1803A1B08
 * Callers:
 *     ?DefaultAction@CSplitButton@@UEAAJXZ @ 0x1803A0AD0 (-DefaultAction@CSplitButton@@UEAAJXZ.c)
 *     ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A1260 (-OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x1803A08DC (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x1803A0908 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A2444 (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x18046E6C4 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180536784 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSplitButton::_DoAction(CSplitButton *this, int a2)
{
  struct IBindCtx *v4; // r8
  HWND v5; // rsi
  BOOL v6; // r14d
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v8; // rdi
  __int64 v9; // rax
  HWND v10; // rax
  WPARAM v11; // rdi
  struct IUnknown *v12; // rcx
  const struct _GUID *v13; // r9
  BOOL v14; // r14d
  __int64 v15; // rcx
  HWND v16; // rax
  WPARAM v17; // rdi
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v20; // rcx
  struct IUnknown *v21; // rdx
  HWND v22; // [rsp+40h] [rbp-39h] BYREF
  struct tagRECT v23; // [rsp+50h] [rbp-29h] BYREF
  struct IUnknown *v24[2]; // [rsp+60h] [rbp-19h] BYREF
  tagPOINT Points[2]; // [rsp+70h] [rbp-9h] BYREF

  IUnknown_SetSite(*((IUnknown **)this + 31), *((IUnknown **)this + 27));
  if ( !*((_DWORD *)this + 58) )
    a2 = SHGetAttributesWithBindCtx(
           *((struct IShellFolder **)this + 31),
           *((const ITEMIDLIST **)this + 32),
           v4,
           0x20000000);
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
      v5 = (HWND)*((_QWORD *)v8 + 33);
      v6 = *((_QWORD *)v8 + 37) != (_QWORD)this;
    }
  }
  if ( a2 )
  {
    if ( !v6 )
      goto LABEL_30;
    v15 = *((_QWORD *)this + 31);
    v24[0] = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v15 + 40LL))(
           v15,
           *((_QWORD *)this + 32),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v24) < 0 )
      goto LABEL_30;
    v16 = (HWND)operator new(0x30uLL);
    v22 = v16;
    v17 = (WPARAM)v16;
    if ( v16 )
    {
      *(_QWORD *)v16 = 0LL;
      *((_QWORD *)v16 + 1) = 0LL;
      v18 = StrToID(L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent(this, v18);
      v20 = this;
      if ( Descendent )
        v20 = Descendent;
      if ( (int)DUI_GetElementScreenBounds(v20, (LPPOINT)(v17 + 16)) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v17, v24[0]);
        v21 = (struct IUnknown *)*((_QWORD *)this + 33);
        if ( !v21 )
          v21 = (struct IUnknown *)*((_QWORD *)this + 27);
        ATL::AtlComPtrAssign((struct IUnknown **)(v17 + 8), v21);
        *(_QWORD *)(v17 + 32) = 0LL;
        *(_QWORD *)(v17 + 40) = this;
        if ( v5 )
        {
          if ( PostMessageW(v5, 0x401u, v17, 0LL) )
            goto LABEL_29;
        }
        else
        {
          ShowFolderMenu(*(struct IShellFolder **)v17, *(IUnknown **)(v17 + 8), (LPCRECT)(v17 + 16), 0, 0);
        }
      }
      DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)v17);
    }
LABEL_29:
    ((void (__fastcall *)(struct IUnknown *))v24[0]->lpVtbl->Release)(v24[0]);
    goto LABEL_30;
  }
  v10 = (HWND)operator new(0x18uLL);
  v22 = v10;
  v11 = (WPARAM)v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 2) = 0LL;
    *(_OWORD *)&Points[0].x = 0LL;
    if ( (int)DUI_GetElementScreenBounds(this, Points) < 0 )
      goto LABEL_15;
    v22 = 0LL;
    DUI_GetElementRootHWND(this, &v22);
    v12 = (struct IUnknown *)*((_QWORD *)this + 27);
    v23 = *(struct tagRECT *)&Points[0].x;
    v24[0] = 0LL;
    if ( (int)CCommandButtonSite::s_CreateInstance(v12, v22, &v23, v13, (void **)v24) < 0 )
      goto LABEL_15;
    v14 = 0;
    ATL::AtlComPtrAssign((struct IUnknown **)v11, *((struct IUnknown **)this + 31));
    ATL::AtlComPtrAssign((struct IUnknown **)(v11 + 16), v24[0]);
    if ( (int)SHILCloneFirst(*((const ITEMIDLIST **)this + 32), (struct _ITEMID_CHILD **)(v11 + 8)) >= 0 )
    {
      if ( v5 )
        v14 = PostMessageW(v5, 0x402u, v11, 0LL);
      else
        SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(v11 + 16), *(_QWORD *)v11);
    }
    ((void (__fastcall *)(struct IUnknown *))v24[0]->lpVtbl->Release)(v24[0]);
    if ( !v14 )
LABEL_15:
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)v11);
  }
LABEL_30:
  IUnknown_SetSite(*((IUnknown **)this + 31), 0LL);
}
