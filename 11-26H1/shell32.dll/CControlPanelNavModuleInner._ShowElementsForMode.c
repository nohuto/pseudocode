/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     __security_check_cookie
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelNavModuleInner::_ShowElementsForMode(CControlPanelNavModuleInner *this)
{
  int v2; // r15d
  unsigned __int16 v3; // ax
  __int64 Descendent; // rbx
  unsigned __int16 v5; // ax
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  int v8; // ecx
  char v9; // bl
  __int64 v10; // r8
  __int64 v11; // rbp
  unsigned __int16 v12; // ax
  int v13; // ecx
  int v14; // eax
  unsigned __int16 v15; // ax
  char v16; // r14
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 Parent; // rax
  __int64 v20; // rax
  _DWORD *Children; // rax
  _QWORD *v22; // rcx
  unsigned int v23; // edi
  unsigned int v24; // ebx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  struct CAnimationCallback *v27; // r9
  int v28; // eax
  struct DirectUI::Element *v29; // rdx
  __int64 v30; // r8
  __int64 v32; // [rsp+20h] [rbp-58h] BYREF
  CControlPanelNavModuleInner *v33; // [rsp+28h] [rbp-50h] BYREF
  int v34; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  v33 = this;
  v34 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v34);
  if ( !*((_QWORD *)this + 37) )
  {
    v3 = StrToID((__int64)L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
    if ( Descendent )
    {
      v5 = StrToID((__int64)L"CPLink");
      *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  v6 = *((_QWORD *)this + 38);
  if ( !v6 )
  {
    v7 = StrToID((__int64)L"CategoryList");
    v6 = DirectUI::Element::FindDescendent((__int64)this, v7);
    *((_QWORD *)this + 38) = v6;
  }
  v8 = *((_DWORD *)this + 66);
  v9 = 1;
  if ( v8 == 1 || *((_DWORD *)this + 67) == 1 && v8 == 2 )
  {
    DirectUI::Element::SetLayoutPos(v6, 1LL);
    DirectUI::Element::SetAlpha(*((_QWORD *)this + 38), 255LL);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(v6, 4294967293LL);
  }
  if ( *((_DWORD *)this + 66) == 2
    || (v2 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(this, *((_BYTE *)this + 272)), v2 >= 0) )
  {
    if ( !*((_BYTE *)this + 275) )
    {
      v2 = CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 0);
    }
  }
  v11 = *((_QWORD *)this + 36);
  if ( v11
    || (v12 = StrToID((__int64)L"NavPanel"),
        v11 = DirectUI::Element::FindDescendent((__int64)this, v12),
        (*((_QWORD *)this + 36) = v11) != 0LL) )
  {
    v13 = *((_DWORD *)this + 67);
    v14 = *((_DWORD *)this + 66);
    if ( v14 == v13 || v13 == 1 && v14 == 2 || v13 == 2 && v14 == 1 )
    {
      if ( !*((_QWORD *)this + 45) )
      {
        v25 = operator new(0x20uLL);
        v32 = (__int64)v25;
        if ( v25 )
        {
          *v25 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v25[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          v25[2] = 0LL;
          *((_BYTE *)v25 + 24) = 0;
          *((_DWORD *)v25 + 7) = 1;
        }
        *((_QWORD *)this + 45) = v25;
      }
      v26 = (_QWORD *)*((_QWORD *)this + 46);
      if ( !v26 )
      {
        v26 = operator new(0x20uLL);
        v32 = (__int64)v26;
        if ( v26 )
        {
          *v26 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v26[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          v26[2] = 0LL;
          *((_BYTE *)v26 + 24) = 0;
          *((_DWORD *)v26 + 7) = 1;
        }
        *((_QWORD *)this + 46) = v26;
      }
      v27 = (struct CAnimationCallback *)*((_QWORD *)this + 45);
      if ( !v27 || !v26 )
      {
        v2 = -2147024882;
        goto LABEL_60;
      }
      v28 = *((_DWORD *)this + 67);
      if ( v28 == 1 )
      {
        if ( *((_DWORD *)this + 66) != 2 )
        {
          goto LABEL_60;
        }
        CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 38), v10, v27);
        CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 40));
        v29 = (struct DirectUI::Element *)*((_QWORD *)this + 41);
      }
      else
      {
        if ( v28 != 2 || *((_DWORD *)this + 66) != 1 )
        {
          goto LABEL_60;
        }
        CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 40), v10, v27);
        CControlPanelNavModuleInner::_FadeOut(
          this,
          *((struct DirectUI::Element **)this + 41),
          v30,
          *((struct CAnimationCallback **)this + 46));
        v29 = (struct DirectUI::Element *)*((_QWORD *)this + 38);
      }
      CControlPanelNavModuleInner::_FadeIn(this, v29);
      goto LABEL_60;
    }
    if ( *((_BYTE *)this + 277) || v14 == 1 )
    {
      if ( !*((_QWORD *)this + 43) )
      {
        v15 = StrToID((__int64)L"NavPanelContent");
        *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(v11, v15);
        v11 = *((_QWORD *)this + 36);
      }
      v16 = *((_BYTE *)this + 274);
      if ( v16 )
      {
        v17 = (*((_BYTE *)this + 276) != 0 ? 24576 : 12288) | 0x10000000;
      }
      else
      {
        v17 = 0;
      }
      DirectUI::Element::SetAnimation(v11, v17);
      DirectUI::Element::SetAnimation(*((_QWORD *)this + 43), v17);
      DirectUI::Element::SetAnimation((__int64)this, v17);
      if ( v16 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v18, &Shell32_ControlPanel_NavPane_TransitionAnimation, 1LL);
      }
      Parent = DirectUI::Element::GetParent((__int64)this);
      v20 = DirectUI::Element::GetParent(Parent);
      v32 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v20, (__int64)&v32);
      if ( Children )
      {
        v22 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
        {
          v22 = (_QWORD *)*v22;
        }
        if ( !v16 || *((_DWORD *)this + 67) == 2 )
        {
          v9 = 0;
        }
        DirectUI::Element::SetAnimation(v22[1], v9 != 0 ? 0x10001000 : 0);
      }
      if ( v32 )
      {
        DirectUI::Value::Release(v32);
      }
    }
    v23 = DirectUI::RelPixToPixel((DirectUI *)0xC8);
    v24 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    DirectUI::Element::SetWidth((__int64)this, v23);
    DirectUI::Element::SetMinSize((__int64)this, v23, v24);
  }
LABEL_60:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v33);
  return (unsigned int)v2;
}
