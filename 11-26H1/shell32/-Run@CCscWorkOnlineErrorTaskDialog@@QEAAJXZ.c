/*
 * XREFs of ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ @ 0x180481830
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180481464 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     TaskDialogIndirect @ 0x1802A6B50 (TaskDialogIndirect.c)
 *     ?_Initialize@CCscWorkOnlineErrorTaskDialog@@AEAAJXZ @ 0x180481C8C (-_Initialize@CCscWorkOnlineErrorTaskDialog@@AEAAJXZ.c)
 */

HRESULT __fastcall CCscWorkOnlineErrorTaskDialog::Run(CCscWorkOnlineErrorTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOnlineErrorTaskDialog::_Initialize(this);
  if ( result >= 0 )
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 16), 0LL, 0LL, 0LL);
  return result;
}
