/*
 * XREFs of ?_SetLineHelper@CProgressDialogUI@@AEAAJKPEBGH@Z @ 0x18000CC04
 * Callers:
 *     ?_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z @ 0x18000CC88 (-_HandleChangeLine@CProgressDialogUI@@AEAAXKPEBGH@Z.c)
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ @ 0x18032CB9C (-_UserCancelled@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::_SetLineHelper(
        CProgressDialogUI *this,
        __int64 a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v4; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  int v10; // edx

  v4 = a2;
  v8 = StrToID(off_180639FD8[(unsigned int)a2], a2);
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  DirectUI::Element::SetContentString(Descendent, a3);
  v10 = v4 == 0 ? 4 : 0;
  if ( a4 )
    v10 |= 0x40u;
  DirectUI::Element::SetContentAlign(Descendent, v10);
  return 0LL;
}
