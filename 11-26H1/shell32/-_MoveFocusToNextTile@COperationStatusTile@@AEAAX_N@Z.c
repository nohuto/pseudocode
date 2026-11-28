/*
 * XREFs of ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1801B05B0
 * Callers:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1801B0420 (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1803F6350 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1801B074C (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_MoveFocusToNextTile(struct DirectUI::Element **this, char a2)
{
  DirectUI::Element *AncestorElement; // rdi
  struct DirectUI::Layout *Layout; // rbx
  struct DirectUI::Element *ImmediateChild; // r15
  DirectUI::Element *v7; // rcx
  DirectUI::Value *v8; // rcx
  struct DirectUI::Value *v9; // [rsp+40h] [rbp-19h] BYREF
  __int128 v10; // [rsp+48h] [rbp-11h] BYREF
  __int64 v11; // [rsp+58h] [rbp-1h]
  _BYTE v12[8]; // [rsp+60h] [rbp+7h] BYREF
  void *v13; // [rsp+68h] [rbp+Fh]
  char v14; // [rsp+80h] [rbp+27h]

  v10 = 0LL;
  v11 = 0LL;
  DirectUI::NavReference::Init((DirectUI::NavReference *)&v10, this[19], 0LL);
  v9 = 0LL;
  AncestorElement = _FindAncestorElement(this[19], OperationTileArea::s_pClassInfo);
  Layout = DirectUI::Element::GetLayout(AncestorElement, &v9);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(AncestorElement, this[19]);
    v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                AncestorElement,
                                ImmediateChild,
                                14LL,
                                &v10,
                                0);
    if ( v7
      || (DirectUI::NavReference::Init((DirectUI::NavReference *)&v10, this[19], 0LL),
          (v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, __int128 *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       AncestorElement,
                                       ImmediateChild,
                                       12LL,
                                       &v10,
                                       0)) != 0LL) )
    {
      v13 = OperationTileElement::SetDefaultFocus;
      v14 = a2;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v12, 1, 0);
    }
  }
  v8 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    DirectUI::Value::Release(v8);
  }
}
