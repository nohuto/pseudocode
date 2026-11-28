/*
 * XREFs of ??_ECETWTrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092BE8 (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CETWTrigger::`vector deleting destructor'(void **this, char a2)
{
  if ( (unsigned __int64)this[42] >= 8 )
    operator delete(this[39]);
  this[42] = (void *)7;
  this[41] = 0LL;
  *((_WORD *)this + 156) = 0;
  if ( (unsigned __int64)this[38] >= 8 )
    operator delete(this[35]);
  this[38] = (void *)7;
  this[37] = 0LL;
  *((_WORD *)this + 140) = 0;
  Microsoft::Diagnostics::ITrigger::~ITrigger((Microsoft::Diagnostics::ITrigger *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
