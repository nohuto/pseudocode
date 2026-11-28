/*
 * XREFs of ?SetInProcOverride@CContactPicker@@UEAAJH@Z @ 0x1803C8EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ @ 0x18040D358 (-_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ.c)
 */

__int64 __fastcall CContactPicker::SetInProcOverride(CContactPicker *this, int a2)
{
  __int64 result; // rax

  result = CContactPicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 74) = a2;
  return result;
}
