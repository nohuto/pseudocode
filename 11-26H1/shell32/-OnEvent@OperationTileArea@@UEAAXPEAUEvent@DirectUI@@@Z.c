/*
 * XREFs of ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F5E30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1801D2120 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z @ 0x1802177D0 (-UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$FindAncestorElement@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z @ 0x1803F112C (--$FindAncestorElement@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803F16EC (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z @ 0x1803F1744 (--$element_cast@VOperationTileElement@@@@YAPEAVOperationTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ @ 0x1803F3B00 (-EnsureTileVisible@OperationTileElement@@QEAA_NXZ.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x1803FB9A8 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall OperationTileArea::OnEvent(OperationTileArea *this, struct DirectUI::Event *a2)
{
  void **v4; // rsi
  struct DirectUI::Element *v5; // rbx
  struct DirectUI::Layout *v6; // rax
  __int64 v7; // r9
  int v8; // r14d
  struct DirectUI::Element *v9; // rax
  OperationTileArea *v10; // rcx
  struct DirectUI::Element *ImmediateChild; // r14
  struct DirectUI::Layout *Layout; // rax
  struct DirectUI::Element *v13; // rax
  OperationTileArea *v14; // rcx
  OperationTileElement *v15; // rax
  struct DirectUI::Element *Ancestor; // rax
  CopyTileAnimationUtils *v17; // rcx
  struct DirectUI::Element *v18; // r8
  bool v19; // al
  __int64 v20; // r14
  unsigned __int16 ID; // bx
  DirectUI::Element *v22; // rbx
  bool Selected; // al
  OperationTileElement *v24; // rax
  _DWORD *Children; // rax
  _DWORD *v26; // rbx
  __int64 v27; // rsi
  int v28; // ecx
  _DWORD *v29; // rax
  OperationTileElement *v30; // rax
  struct UID (__high *v31)(void); // [rsp+40h] [rbp-19h] BYREF
  struct DirectUI::Value *v32; // [rsp+48h] [rbp-11h] BYREF
  __int128 v33; // [rsp+50h] [rbp-9h] BYREF
  __int64 v34; // [rsp+60h] [rbp+7h]
  __int128 v35; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+78h] [rbp+1Fh]

  v31 = DirectUI::Element::KeyboardNavigate;
  v4 = (void **)((char *)a2 + 8);
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v31) )
  {
    v5 = 0LL;
    if ( *((_DWORD *)a2 + 5) > 1u || ((*((_DWORD *)a2 + 8) - 1) & 0xFFFFFFFD) != 0 )
    {
      if ( *((_DWORD *)a2 + 5) != 2 || ((*((_DWORD *)a2 + 8) - 12) & 0xFFFFFFFD) != 0 )
        goto LABEL_31;
      ImmediateChild = DirectUI::Element::GetImmediateChild(this, *(struct DirectUI::Element **)a2);
      v35 = 0LL;
      v36 = 0LL;
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v35, *(struct DirectUI::Element **)a2, 0LL);
      v31 = 0LL;
      Layout = DirectUI::Element::GetLayout(this, (struct DirectUI::Value **)&v31);
      v13 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, struct DirectUI::Element *, _QWORD, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                          Layout,
                                          this,
                                          ImmediateChild,
                                          *((unsigned int *)a2 + 8),
                                          &v35,
                                          0);
      if ( v13 )
      {
        v5 = OperationTileArea::_NavigateToTile(v14, v13, *((_DWORD *)a2 + 8), *(struct DirectUI::Element **)a2);
        *((_BYTE *)a2 + 16) = 1;
      }
      else
      {
        v15 = (OperationTileElement *)element_cast<OperationTileElement>((__int64)ImmediateChild);
        OperationTileElement::EnsureTileVisible(v15);
      }
      CValuePtr::Release((DirectUI::Value **)&v31);
    }
    else
    {
      v33 = 0LL;
      v34 = 0LL;
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v33, this, 0LL);
      v32 = 0LL;
      v6 = DirectUI::Element::GetLayout(this, &v32);
      v7 = 14LL;
      v8 = 12;
      if ( *((_DWORD *)a2 + 8) != 3 )
        v7 = 12LL;
      v9 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, __int64, __int128 *, _DWORD))(*(_QWORD *)v6 + 56LL))(
                                         v6,
                                         this,
                                         0LL,
                                         v7,
                                         &v33,
                                         0);
      if ( v9 )
      {
        if ( *((_DWORD *)a2 + 8) != 3 )
          v8 = 14;
        v5 = OperationTileArea::_NavigateToTile(v10, v9, v8, *(struct DirectUI::Element **)a2);
        *((_BYTE *)a2 + 16) = 1;
      }
      CValuePtr::Release(&v32);
    }
    if ( v5 )
    {
      if ( *((_BYTE *)a2 + 36) )
      {
        Ancestor = FindAncestorElement<OperationTileElement>(v5);
        if ( Ancestor )
          *((_BYTE *)Ancestor + 232) = 1;
        LOBYTE(v17) = 1;
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v17, v5, v18);
      }
      goto LABEL_26;
    }
  }
  else
  {
    v31 = DirectUI::Button::Click;
    v19 = operator==(v4, (__int64 (__fastcall **)(char *))&v31);
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      if ( v19 )
      {
        v20 = *(_QWORD *)a2;
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( ID == (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
        {
          v22 = (DirectUI::Element *)element_cast<CheckboxElement>(v20);
          Selected = DirectUI::Element::GetSelected(v22);
          DirectUI::Element::SetSelected(v22, !Selected);
LABEL_26:
          *((_BYTE *)a2 + 16) = 1;
        }
      }
      else if ( *v4 == NotifyTileReceivedFocusUID )
      {
        if ( *((_BYTE *)a2 + 40) )
        {
          v24 = FindAncestorElement<OperationTileElement>(*(struct DirectUI::Element **)a2);
          if ( v24 )
            OperationTileElement::EnsureTileVisible(v24);
        }
      }
    }
  }
LABEL_31:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v31 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==(v4, (__int64 (__fastcall **)(char *))&v31) )
    {
      v31 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v31);
      v26 = Children;
      if ( Children )
      {
        v27 = 0LL;
        v28 = *Children;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          do
          {
            if ( (v28 & 0x10000000) != 0 )
              v29 = (_DWORD *)*((_QWORD *)v26 + 1);
            else
              v29 = v26 + 2;
            v30 = (OperationTileElement *)element_cast<OperationTileElement>(*(_QWORD *)&v29[2 * v27]);
            if ( v30 )
              OperationTileElement::UpdateProgressBarTheme(v30, 0);
            v27 = (unsigned int)(v27 + 1);
            v28 = *v26;
          }
          while ( (unsigned int)v27 < (*v26 & 0xFFFFFFFu) );
        }
      }
      CValuePtr::Release((DirectUI::Value **)&v31);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
