/*
 * XREFs of ??_GCAuthenticationManager@@EEAAPEAXI@Z @ 0x180187540
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CAuthenticationManager@@EEAA@XZ @ 0x1801871EC (--1CAuthenticationManager@@EEAA@XZ.c)
 */

CAuthenticationManager *__fastcall CAuthenticationManager::`scalar deleting destructor'(
        CAuthenticationManager *this,
        char a2)
{
  CAuthenticationManager::~CAuthenticationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
