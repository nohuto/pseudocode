/*
 * XREFs of ??_GTransitionCoordinator@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETransitionCoordinator@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TransitionCoordinator@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

TransitionCoordinator *__fastcall TransitionCoordinator::`scalar deleting destructor'(
        TransitionCoordinator *this,
        char a2)
{
  TransitionCoordinator::~TransitionCoordinator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
