/*
 * XREFs of ??_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppCrusherCloseRequestedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CAppCrusherCloseRequestedEventArgs *__fastcall CAppCrusherCloseRequestedEventArgs::`scalar deleting destructor'(
        CAppCrusherCloseRequestedEventArgs *this,
        char a2)
{
  CAppCrusherCloseRequestedEventArgs::~CAppCrusherCloseRequestedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
