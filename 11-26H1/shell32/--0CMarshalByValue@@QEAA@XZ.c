/*
 * XREFs of ??0CMarshalByValue@@QEAA@XZ @ 0x180381640
 * Callers:
 *     ??0CByValueOperationInterrupt@@QEAA@XZ @ 0x180381598 (--0CByValueOperationInterrupt@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CMarshalByValue *__fastcall CMarshalByValue::CMarshalByValue(CMarshalByValue *this)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
  return this;
}
