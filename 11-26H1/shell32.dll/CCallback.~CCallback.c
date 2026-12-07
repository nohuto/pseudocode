/*
 * XREFs of ??1CCallback@@QEAA@XZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
