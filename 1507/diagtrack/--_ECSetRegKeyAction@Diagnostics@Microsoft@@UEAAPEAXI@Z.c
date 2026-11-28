/*
 * XREFs of ??_ECSetRegKeyAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A11E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E178 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CSetRegKeyAction::`vector deleting destructor'(void **this, char a2)
{
  operator delete[](this[27]);
  if ( (unsigned __int64)this[24] >= 8 )
    operator delete(this[21]);
  this[24] = (void *)7;
  this[23] = 0LL;
  *((_WORD *)this + 84) = 0;
  if ( (unsigned __int64)this[20] >= 8 )
    operator delete(this[17]);
  this[20] = (void *)7;
  this[19] = 0LL;
  *((_WORD *)this + 68) = 0;
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
