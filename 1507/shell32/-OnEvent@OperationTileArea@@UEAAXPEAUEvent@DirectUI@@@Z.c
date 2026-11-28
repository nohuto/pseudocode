/*
 * XREFs of ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180333850
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$IsSubclassOf@VOperationTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18032EAB0 (--$IsSubclassOf@VOperationTileElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18032EF48 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18033DF80 (-_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18057A5C4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall OperationTileArea::OnEvent(OperationTileArea *this, struct DirectUI::Event *a2)
{
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *v4; // r15
  bool v5; // zf
  unsigned int v6; // esi
  int v7; // r13d
  struct DirectUI::Layout *v8; // rax
  struct DirectUI::Element *v9; // rax
  OperationTileArea *v10; // rcx
  struct DirectUI::Element *ImmediateChild; // rsi
  struct DirectUI::Layout *Layout; // rax
  struct DirectUI::Element *v13; // rax
  OperationTileArea *v14; // rcx
  DirectUI::Element *v15; // rbx
  struct DirectUI::Element *AncestorElement; // rax
  CopyTileAnimationUtils *v17; // rcx
  struct DirectUI::Element *v18; // r8
  __int64 v19; // rdi
  unsigned __int16 ID; // bx
  __int64 v21; // rdx
  DirectUI::Element *v22; // rbx
  bool Selected; // al
  __int64 (*v25)(void); // [rsp+38h] [rbp-48h] BYREF
  struct DirectUI::Value *v26; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v27[24]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v28[24]; // [rsp+60h] [rbp-20h] BYREF

  v3 = this;
  v25 = (__int64 (*)(void))DirectUI::Element::KeyboardNavigate;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v25) )
  {
    v25 = DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v25) || *((_DWORD *)a2 + 5) != 2 )
      goto LABEL_31;
    v19 = *(_QWORD *)a2;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"eltInterruptDoForAll", v21) )
      goto LABEL_30;
    v22 = (DirectUI::Element *)element_cast<CheckboxElement>(v19);
    Selected = DirectUI::Element::GetSelected(v22);
    DirectUI::Element::SetSelected(v22, !Selected);
    goto LABEL_29;
  }
  v4 = 0LL;
  if ( *((_DWORD *)a2 + 5) > 1u || ((*((_DWORD *)a2 + 8) - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( *((_DWORD *)a2 + 5) != 2 || ((*((_DWORD *)a2 + 8) - 12) & 0xFFFFFFFD) != 0 )
      goto LABEL_31;
    ImmediateChild = DirectUI::Element::GetImmediateChild(v3, *(struct DirectUI::Element **)a2);
    DirectUI::NavReference::Init((DirectUI::NavReference *)v28, *(struct DirectUI::Element **)a2, 0LL);
    v25 = 0LL;
    Layout = DirectUI::Element::GetLayout(v3, (struct DirectUI::Value **)&v25);
    v13 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, struct DirectUI::Element *, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                        Layout,
                                        this,
                                        ImmediateChild,
                                        *((unsigned int *)a2 + 8),
                                        v28,
                                        0);
    if ( v13 )
    {
      v4 = OperationTileArea::_NavigateToTile(v14, v13, *((_DWORD *)a2 + 8), *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    else
    {
      v15 = 0LL;
      if ( ImmediateChild && (unsigned int)IsSubclassOf<OperationTileElement>((__int64)ImmediateChild) )
        v15 = ImmediateChild;
      *((_BYTE *)v15 + 192) = 1;
      DirectUI::Element::EnsureVisible(v15);
    }
    CValuePtr::Release((DirectUI::Value **)&v25);
  }
  else
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v27, v3, 0LL);
    v5 = *((_DWORD *)a2 + 8) == 3;
    v26 = 0LL;
    v6 = 12;
    v7 = 14;
    if ( v5 )
      v6 = 14;
    v8 = DirectUI::Element::GetLayout(v3, &v26);
    v9 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, OperationTileArea *, _QWORD, _QWORD, _BYTE *, _DWORD))(*(_QWORD *)v8 + 56LL))(
                                       v8,
                                       this,
                                       0LL,
                                       v6,
                                       v27,
                                       0);
    if ( v9 )
    {
      if ( *((_DWORD *)a2 + 8) == 3 )
        v7 = 12;
      v4 = OperationTileArea::_NavigateToTile(v10, v9, v7, *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 16) = 1;
    }
    CValuePtr::Release(&v26);
  }
  if ( v4 )
  {
    if ( *((_BYTE *)a2 + 36) )
    {
      AncestorElement = _FindAncestorElement(v4, OperationTileElement::s_pClassInfo);
      if ( AncestorElement )
        *((_BYTE *)AncestorElement + 192) = 1;
      LOBYTE(v17) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v17, (bool)v4, v18);
    }
LABEL_29:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_30:
  v3 = this;
LABEL_31:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(v3, a2);
}
