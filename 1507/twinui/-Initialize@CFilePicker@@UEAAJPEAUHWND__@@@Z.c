/*
 * XREFs of ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x180408A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ @ 0x18040D358 (-_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::Initialize(CFilePicker *this, HWND a2)
{
  __int64 result; // rax

  result = CContactPicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
    *((_QWORD *)this + 30) = a2;
  return result;
}
