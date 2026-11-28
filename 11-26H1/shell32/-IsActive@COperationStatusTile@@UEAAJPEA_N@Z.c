/*
 * XREFs of ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180160960
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z @ 0x1801609A4 (-s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::IsActive(COperationStatusTile *this, bool *a2)
{
  char IsActiveState; // al
  _BYTE *v4; // rdx
  int v6; // ecx
  int v7; // r11d

  IsActiveState = CUICommandStateMachine::s_IsActiveState(*((unsigned int *)this + 48), a2);
  if ( !IsActiveState )
  {
    IsActiveState = CUICommandStateMachine::s_IsActiveState(*((unsigned int *)this + 46), v4);
    if ( !IsActiveState )
      IsActiveState = v7 != v6;
  }
  *v4 = IsActiveState;
  return 0LL;
}
