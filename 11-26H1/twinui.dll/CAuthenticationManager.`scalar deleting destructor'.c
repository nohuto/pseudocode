/*
 * XREFs of ??_GCAuthenticationManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAuthenticationManager@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CAuthenticationManager *__fastcall CAuthenticationManager::`scalar deleting destructor'(
        CAuthenticationManager *this,
        char a2)
{
  CAuthenticationManager::~CAuthenticationManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
