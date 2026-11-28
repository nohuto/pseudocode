/*
 * XREFs of ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x18033DE1C
 * Callers:
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x180333E90 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180338C80 (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18057A5C4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall COperationStatusTile::_MoveFocusToNextTile(struct DirectUI::Element **this, char a2)
{
  struct DirectUI::Element *v4; // rcx
  DirectUI::Element *AncestorElement; // rbp
  struct DirectUI::Layout *Layout; // rdi
  struct DirectUI::Element *ImmediateChild; // r15
  DirectUI::Element *v8; // rcx
  struct DirectUI::Value *v9; // [rsp+30h] [rbp-78h] BYREF
  BOOL v10[6]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+58h] [rbp-50h]
  char v13; // [rsp+70h] [rbp-38h]

  DirectUI::NavReference::Init((DirectUI::NavReference *)v10, this[19], 0LL);
  v4 = this[19];
  v9 = 0LL;
  AncestorElement = _FindAncestorElement(v4, OperationTileArea::s_pClassInfo);
  Layout = DirectUI::Element::GetLayout(AncestorElement, &v9);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(AncestorElement, this[19]);
    v8 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, BOOL *, _DWORD, struct DirectUI::Value *))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                AncestorElement,
                                ImmediateChild,
                                14LL,
                                v10,
                                0,
                                v9);
    if ( v8
      || (DirectUI::NavReference::Init((DirectUI::NavReference *)v10, this[19], 0LL),
          (v8 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, BOOL *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       AncestorElement,
                                       ImmediateChild,
                                       12LL,
                                       v10,
                                       0)) != 0LL) )
    {
      v12 = OperationTileElement::SetDefaultFocus;
      v13 = a2;
      DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v11, 1, 0);
    }
  }
  CValuePtr::Release(&v9);
}
