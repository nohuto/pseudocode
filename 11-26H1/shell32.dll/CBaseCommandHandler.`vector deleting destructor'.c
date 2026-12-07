/*
 * XREFs of ??_ECBaseCommandHandler@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBaseCommandHandler@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CBaseCommandHandler *__fastcall CBaseCommandHandler::`vector deleting destructor'(CBaseCommandHandler *this, char a2)
{
  CBaseCommandHandler::~CBaseCommandHandler(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
