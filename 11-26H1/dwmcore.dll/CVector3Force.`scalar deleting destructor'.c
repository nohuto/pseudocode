/*
 * XREFs of ??_GCVector3Force@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVector3Force@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVector3Force *__fastcall CVector3Force::`scalar deleting destructor'(CVector3Force *this, char a2)
{
  CVector3Force::~CVector3Force(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
