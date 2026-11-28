/*
 * XREFs of ??_ECMarshalByValue@@MEAAPEAXI@Z @ 0x1803D2A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CMarshalByValue *__fastcall CMarshalByValue::`vector deleting destructor'(CMarshalByValue *this, char a2)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
