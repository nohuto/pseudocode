/*
 * XREFs of ??1CFONProps@@UEAA@XZ @ 0x18041E28C
 * Callers:
 *     ??_ECFONProps@@UEAAPEAXI@Z @ 0x18041E430 (--_ECFONProps@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CNameList@CFONProps@@QEAA@XZ @ 0x18041E31C (--1CNameList@CFONProps@@QEAA@XZ.c)
 */

void __fastcall CFONProps::~CFONProps(CFONProps *this)
{
  *(_QWORD *)this = &CFONProps::`vftable';
  CFONProps::CNameList::~CNameList((CFONProps *)((char *)this + 8));
  *(_QWORD *)this = &CFontProps::`vftable';
}
