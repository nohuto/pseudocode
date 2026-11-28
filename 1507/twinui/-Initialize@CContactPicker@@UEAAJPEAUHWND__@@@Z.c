/*
 * XREFs of ?Initialize@CContactPicker@@UEAAJPEAUHWND__@@@Z @ 0x1803C4460
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ @ 0x18040D358 (-_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ.c)
 */

__int64 __fastcall CContactPicker::Initialize(CContactPicker *this, HWND a2)
{
  __int64 result; // rax

  result = CContactPicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
    *((_QWORD *)this + 37) = a2;
  return result;
}
