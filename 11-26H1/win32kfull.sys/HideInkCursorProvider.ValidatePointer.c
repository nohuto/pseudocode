/*
 * XREFs of ?ValidatePointer@HideInkCursorProvider@@AEBAJI@Z
 * Callers:
 *     ?PreProcessInkFeedbackCommand_NoLock@HideInkCursorProvider@@UEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callees:
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall HideInkCursorProvider::ValidatePointer(HideInkCursorProvider *this, unsigned __int16 a2)
{
  int PointerInfoByPointerId; // ebx
  struct tagPOINTER_INFO *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  PointerInfoByPointerId = GetPointerInfoByPointerId(a2, (const struct tagPOINTER_INFO **)&v4);
  if ( PointerInfoByPointerId >= 0
    && *(_DWORD *)(*(_QWORD *)(HMValidateHandleNoSecure((int)v4->sourceDevice, 19) + 480) + 24LL) != 5 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)PointerInfoByPointerId;
}
