/*
 * XREFs of ?Run@CCscWorkOfflineTaskDialog@@QEAAJXZ
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 * Callees:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ
 *     TaskDialogIndirect
 */

HRESULT __fastcall CCscWorkOfflineTaskDialog::Run(CCscWorkOfflineTaskDialog *this)
{
  HRESULT result; // eax

  result = CCscWorkOfflineTaskDialog::_Initialize(this);
  if ( result >= 0 )
  {
    return TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)this + 24), 0LL, 0LL, 0LL);
  }
  return result;
}
