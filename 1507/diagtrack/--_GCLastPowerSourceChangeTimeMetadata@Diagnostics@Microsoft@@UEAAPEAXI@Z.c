/*
 * XREFs of ??_GCLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800BC580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::`scalar deleting destructor'(
        void **this,
        char a2)
{
  if ( (unsigned __int64)this[6] >= 8 )
    operator delete(this[3]);
  this[6] = (void *)7;
  this[5] = 0LL;
  *((_WORD *)this + 12) = 0;
  *this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
