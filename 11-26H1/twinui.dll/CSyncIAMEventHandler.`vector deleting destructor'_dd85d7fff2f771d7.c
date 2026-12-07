/*
 * XREFs of ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSyncIAMEventHandler@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CSyncIAMEventHandler@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CSyncIAMEventHandler *__fastcall CSyncIAMEventHandler::`vector deleting destructor'(
        CSyncIAMEventHandler *this,
        char a2)
{
  CSyncIAMEventHandler::~CSyncIAMEventHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
