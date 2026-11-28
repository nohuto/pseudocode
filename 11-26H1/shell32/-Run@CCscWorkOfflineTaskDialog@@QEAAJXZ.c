/*
 * XREFs of ?Run@CCscWorkOfflineTaskDialog@@QEAAJXZ @ 0x180481800
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180481234 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     TaskDialogIndirect @ 0x1802A6B50 (TaskDialogIndirect.c)
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x180481BC8 (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 */

HRESULT __fastcall CCscWorkOfflineTaskDialog::Run(CCscWorkOfflineTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOfflineTaskDialog::_Initialize(this);
  if ( result >= 0 )
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 24), 0LL, 0LL, 0LL);
  return result;
}
