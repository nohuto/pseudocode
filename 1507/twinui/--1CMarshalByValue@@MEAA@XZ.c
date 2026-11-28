/*
 * XREFs of ??1CMarshalByValue@@MEAA@XZ @ 0x180158B00
 * Callers:
 *     _CPersistContact::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803D2B46 (_CPersistContact--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CMarshalByValue::~CMarshalByValue(CMarshalByValue *this)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
}
