/*
 * XREFs of ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z
 */

__int64 __fastcall CUICommand::GetState(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  return CUICommand::get_State(this - 1, a2, a3, (int *)a4);
}
