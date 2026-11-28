/*
 * XREFs of ??_ECBaseCommandHandler@@MEAAPEAXI@Z @ 0x180288120
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x180287F78 (--1CBaseCommandHandler@@MEAA@XZ.c)
 */

CBaseCommandHandler *__fastcall CBaseCommandHandler::`vector deleting destructor'(CBaseCommandHandler *this, char a2)
{
  CBaseCommandHandler::~CBaseCommandHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
