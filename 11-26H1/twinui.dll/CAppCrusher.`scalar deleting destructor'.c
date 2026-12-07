/*
 * XREFs of ??_GCAppCrusher@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAppCrusher@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CAppCrusher@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CAppCrusher *__fastcall CAppCrusher::`scalar deleting destructor'(CAppCrusher *this, char a2)
{
  CAppCrusher::~CAppCrusher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
