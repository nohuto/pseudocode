/*
 * XREFs of ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z
 */

__int64 __fastcall COperationStatusTile::IsActive(COperationStatusTile *this, bool *a2)
{
  char IsActiveState; // al
  _BYTE *v4; // rdx
  int v6; // ecx
  int v7; // r11d

  IsActiveState = CUICommandStateMachine::s_IsActiveState(*((_DWORD *)this + 48));
  if ( !IsActiveState )
  {
    IsActiveState = CUICommandStateMachine::s_IsActiveState(*((_DWORD *)this + 46));
    if ( !IsActiveState )
    {
      IsActiveState = v7 != v6;
    }
  }
  *v4 = IsActiveState;
  return 0LL;
}
