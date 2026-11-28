/*
 * XREFs of ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18000DA48
 * Callers:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18000DA68 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x18032B1AC (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::_IsOneLocationAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  unsigned int v2; // ecx

  v2 = 1;
  if ( (unsigned int)(a2 - 3) > 1 )
    return (unsigned int)(a2 - 9) <= 2;
  return v2;
}
