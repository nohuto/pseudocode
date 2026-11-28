/*
 * XREFs of ??1CCallback@@QEAA@XZ @ 0x1800A25F0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A13A4 (--1CDefView@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
