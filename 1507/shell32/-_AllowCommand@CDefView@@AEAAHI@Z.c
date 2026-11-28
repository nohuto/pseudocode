/*
 * XREFs of ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x18027EF24
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x18027EFD4 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     Def_IsPasteAvailable @ 0x18021AF64 (Def_IsPasteAvailable.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18027F78C (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 */

__int64 __fastcall CDefView::_AllowCommand(struct IDropTarget **this, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  unsigned int v10; // ebx
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2 - 28688;
  if ( !v2 )
  {
    v10 = 4;
    return v10 & CDefView::_AttributesFromSelection((CDefView *)this, v10);
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v10 = 32;
    return v10 & CDefView::_AttributesFromSelection((CDefView *)this, v10);
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v10 = 16;
    return v10 & CDefView::_AttributesFromSelection((CDefView *)this, v10);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v10 = 64;
    return v10 & CDefView::_AttributesFromSelection((CDefView *)this, v10);
  }
  v6 = v5 - 5;
  if ( !v6 )
  {
    v10 = 2;
    return v10 & CDefView::_AttributesFromSelection((CDefView *)this, v10);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = 1;
    return v10 & CDefView::_AttributesFromSelection((CDefView *)this, v10);
  }
  v8 = v7 - 1;
  if ( !v8 )
    return Def_IsPasteAvailable(this[88], &v11, 0LL);
  if ( v8 != 2 )
    return 0LL;
  Def_IsPasteAvailable(this[88], &v11, 0LL);
  return v11 & 4;
}
