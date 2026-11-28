/*
 * XREFs of ??_GCQueryResponseTpCommand@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005D6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CQueryResponseTpCommand::`scalar deleting destructor'(void **this, char a2)
{
  *this = &Microsoft::Diagnostics::CQueryResponseTpCommand::`vftable';
  if ( (unsigned __int64)this[4] >= 8 )
    operator delete(this[1]);
  this[4] = (void *)7;
  this[3] = 0LL;
  *((_WORD *)this + 4) = 0;
  *this = &ITpCommand::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
