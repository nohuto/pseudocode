/*
 * XREFs of ?GetHidDesc@RimBackedDeviceBase@@QEBAPEBUtagHIDDESC@@XZ
 * Callers:
 *     ?CreateAndSendSuperWetInkPayloadForCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXIM@Z
 *     ?Initialize@InkDevice@@UEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     <none>
 */

const struct tagHIDDESC *__fastcall RimBackedDeviceBase::GetHidDesc(RimBackedDeviceBase *this)
{
  const struct tagHIDDESC *result; // rax

  result = (const struct tagHIDDESC *)*((_QWORD *)this + 2);
  if ( result )
  {
    return (const struct tagHIDDESC *)*((_QWORD *)result + 67);
  }
  return result;
}
