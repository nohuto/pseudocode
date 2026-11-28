/*
 * XREFs of ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x1802794EC
 * Callers:
 *     ??_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z @ 0x1802795A0 (--_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall CJumpViewExecuteHelperCF::~CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  *(_QWORD *)this = &CJumpViewExecuteHelperCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
