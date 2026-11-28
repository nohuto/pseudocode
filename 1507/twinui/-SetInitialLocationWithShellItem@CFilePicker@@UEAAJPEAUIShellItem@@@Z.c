/*
 * XREFs of ?SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x18040BC70
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ @ 0x18040D358 (-_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetInitialLocationWithShellItem(IUnknown **this, IUnknown *a2)
{
  int v4; // ebx

  v4 = CContactPicker::_FailIfCallerInAppContainer((CContactPicker *)this);
  if ( v4 >= 0 )
    IUnknown_Set(this + 10, a2);
  return (unsigned int)v4;
}
