/*
 * XREFs of ?SetInProcOverride@CFilePicker@@UEAAJH@Z @ 0x18040BC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ @ 0x18040D358 (-_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetInProcOverride(CFilePicker *this, int a2)
{
  __int64 result; // rax

  result = CContactPicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 248) = a2 != 0;
  return result;
}
