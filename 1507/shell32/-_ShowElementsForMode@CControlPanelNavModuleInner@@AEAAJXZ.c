/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180388658
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180387700 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180387B80 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18010E2A4 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180387FF4 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180388170 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180388244 (-_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1803882A8 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_ShowElementsForMode(DirectUI::Element **this)
{
  int v1; // ebp
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  int v13; // eax
  int v14; // ecx
  unsigned __int16 v15; // ax
  char v16; // di
  int v17; // ebx
  __int64 v18; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v20; // rax
  __int64 Children; // rax
  __int64 v22; // rax
  int v23; // edx
  int v24; // edi
  int v25; // ebx
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  struct CAnimationCallback *v28; // r9
  int v29; // eax
  struct DirectUI::Element *v30; // rdx
  __int64 v31; // r8
  DirectUI::Value *v33; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Element **v34; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v35; // [rsp+30h] [rbp-38h] BYREF

  v34 = this;
  v35 = 0;
  v1 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v35);
  if ( !this[36] )
  {
    v4 = StrToID(L"HomePageLink", v3);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
    if ( Descendent )
    {
      v6 = StrToID(L"CPLink", v3);
      this[36] = DirectUI::Element::FindDescendent(Descendent, v6);
    }
  }
  if ( !this[37] )
  {
    v7 = StrToID(L"CategoryList", v3);
    this[37] = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
  }
  v8 = *((_DWORD *)this + 64);
  if ( v8 == 1 || *((_DWORD *)this + 65) == 1 && v8 == 2 )
  {
    DirectUI::Element::SetLayoutPos(this[37], 1);
    DirectUI::Element::SetAlpha(this[37], 255);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(this[37], -3);
  }
  if ( *((_DWORD *)this + 64) == 2
    || (LOBYTE(v9) = *((_BYTE *)this + 264),
        v1 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(this, v9),
        v1 >= 0) )
  {
    if ( !*((_BYTE *)this + 267) )
      v1 = CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 0LL);
  }
  if ( this[35]
    || (v11 = StrToID(L"NavPanel", v9),
        v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11),
        (this[35] = v12) != 0LL) )
  {
    v13 = *((_DWORD *)this + 64);
    v14 = *((_DWORD *)this + 65);
    if ( v13 == v14 || v14 == 1 && v13 == 2 || v14 == 2 && v13 == 1 )
    {
      if ( !this[44] )
      {
        v26 = DirectUI::HAllocAndZero((DirectUI *)0x20);
        if ( v26 )
        {
          *v26 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v26[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          v26[2] = 0LL;
          *((_BYTE *)v26 + 24) = 0;
          *((_DWORD *)v26 + 7) = 1;
        }
        else
        {
          v26 = 0LL;
        }
        this[44] = (DirectUI::Element *)v26;
      }
      if ( !this[45] )
      {
        v27 = DirectUI::HAllocAndZero((DirectUI *)0x20);
        if ( v27 )
        {
          *v27 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v27[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          v27[2] = 0LL;
          *((_BYTE *)v27 + 24) = 0;
          *((_DWORD *)v27 + 7) = 1;
        }
        else
        {
          v27 = 0LL;
        }
        this[45] = (DirectUI::Element *)v27;
      }
      v28 = this[44];
      if ( !v28 || !this[45] )
      {
        v1 = -2147024882;
        goto LABEL_63;
      }
      v29 = *((_DWORD *)this + 65);
      if ( v29 == 1 && *((_DWORD *)this + 64) == 2 )
      {
        CControlPanelNavModuleInner::_FadeOut((CControlPanelNavModuleInner *)this, this[37], v10, v28);
        CControlPanelNavModuleInner::_FadeIn((CControlPanelNavModuleInner *)this, this[39]);
        v30 = this[40];
      }
      else
      {
        if ( v29 != 2 || *((_DWORD *)this + 64) != 1 )
          goto LABEL_63;
        CControlPanelNavModuleInner::_FadeOut((CControlPanelNavModuleInner *)this, this[39], v10, v28);
        CControlPanelNavModuleInner::_FadeOut((CControlPanelNavModuleInner *)this, this[40], v31, this[45]);
        v30 = this[37];
      }
      CControlPanelNavModuleInner::_FadeIn((CControlPanelNavModuleInner *)this, v30);
      goto LABEL_63;
    }
    if ( *((_BYTE *)this + 269) || v13 == 1 )
    {
      if ( !this[42] )
      {
        v15 = StrToID(L"NavPanelContent", v9);
        this[42] = DirectUI::Element::FindDescendent(this[35], v15);
      }
      v16 = *((_BYTE *)this + 266);
      if ( v16 )
        v17 = (*((_BYTE *)this + 268) != 0 ? 24576 : 12288) | 0x10000000;
      else
        v17 = 0;
      DirectUI::Element::SetAnimation(this[35], v17);
      DirectUI::Element::SetAnimation(this[42], v17);
      DirectUI::Element::SetAnimation((DirectUI::Element *)this, v17);
      if ( v16 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q(v18, &Shell32_ControlPanel_NavPane_TransitionAnimation, 1);
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
      v20 = DirectUI::Element::GetParent(Parent);
      v33 = 0LL;
      Children = DirectUI::Element::GetChildren(v20, &v33);
      if ( Children )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v22 = *(_QWORD *)(Children + 8);
        else
          v22 = Children + 8;
        if ( !v16 || (v23 = 268439552, *((_DWORD *)this + 65) == 2) )
          v23 = 0;
        DirectUI::Element::SetAnimation(*(DirectUI::Element **)(v22 + 8), v23);
      }
      if ( v33 )
        DirectUI::Value::Release(v33);
    }
    v24 = DirectUI::RelPixToPixel((DirectUI *)0xC8);
    v25 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    DirectUI::Element::SetWidth((DirectUI::Element *)this, v24);
    DirectUI::Element::SetMinSize((DirectUI::Element *)this, v24, v25);
  }
LABEL_63:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v34);
  return (unsigned int)v1;
}
