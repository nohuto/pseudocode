/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C1B14
 * Callers:
 *     _Microsoft::Diagnostics::CETWForwarder::CETWForwarder_::_1_::dtor$0 @ 0x1800ED6ED (_Microsoft--Diagnostics--CETWForwarder--CETWForwarder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(void **this)
{
  *this = &Microsoft::Diagnostics::IForwarder::`vftable';
  if ( (unsigned __int64)this[5] >= 8 )
    operator delete(this[2]);
  this[5] = (void *)7;
  this[4] = 0LL;
  *((_WORD *)this + 8) = 0;
}
