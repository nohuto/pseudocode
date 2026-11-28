/*
 * XREFs of ?GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z @ 0x180232A70
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x1802320C0 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::GetElementHeight(CProgressDialogUI *this, struct DirectUI::Element *a2)
{
  if ( a2 )
    return (unsigned int)DirectUI::Element::GetDesiredSize(a2)->cy;
  else
    return 0LL;
}
