/*
 * XREFs of ??_GCGetFileAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800987E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E178 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CGetFileAction::`scalar deleting destructor'(void **this, char a2)
{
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
