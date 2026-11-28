/*
 * XREFs of ??_GIForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C16D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::IForwarder::`scalar deleting destructor'(void **this, char a2)
{
  *this = &Microsoft::Diagnostics::IForwarder::`vftable';
  if ( (unsigned __int64)this[5] >= 8 )
    operator delete(this[2]);
  this[5] = (void *)7;
  this[4] = 0LL;
  *((_WORD *)this + 8) = 0;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
