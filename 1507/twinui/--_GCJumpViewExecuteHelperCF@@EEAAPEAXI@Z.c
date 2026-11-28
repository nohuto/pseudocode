/*
 * XREFs of ??_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z @ 0x1802795A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x1802794EC (--1CJumpViewExecuteHelperCF@@EEAA@XZ.c)
 */

CJumpViewExecuteHelperCF *__fastcall CJumpViewExecuteHelperCF::`scalar deleting destructor'(
        CJumpViewExecuteHelperCF *this,
        char a2)
{
  CJumpViewExecuteHelperCF::~CJumpViewExecuteHelperCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
