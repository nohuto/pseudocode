/*
 * XREFs of ??_GActiveCommand@InkFeedbackProviderBase@@QEAAPEAXI@Z
 * Callers:
 *     ?ProcessInkFeedbackCommand@HideInkCursorProvider@@UEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 *     ?ProcessInkFeedbackCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 *     ?RemoveAndReleaseActiveCommand@InkFeedbackProviderBase@@IEAAXPEAPEAVActiveCommand@1@@Z
 * Callees:
 *     <none>
 */

InkFeedbackProviderBase::ActiveCommand *__fastcall InkFeedbackProviderBase::ActiveCommand::`scalar deleting destructor'(
        InkFeedbackProviderBase::ActiveCommand *this)
{
  if ( this )
  {
    Win32FreePool(this);
  }
  return this;
}
