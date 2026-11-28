/*
 * XREFs of ??_ECGetWNFStateAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A2510
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E178 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CGetWNFStateAction::`vector deleting destructor'(void **this, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  if ( (unsigned __int64)this[26] >= 8 )
    operator delete(this[23]);
  this[26] = (void *)7;
  this[25] = 0LL;
  *((_WORD *)this + 92) = 0;
  v4 = this[22];
  if ( v4 )
    operator delete(v4);
  v5 = this[18];
  if ( v5 )
  {
    operator delete(v5);
    this[18] = 0LL;
    this[19] = 0LL;
    this[20] = 0LL;
  }
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
