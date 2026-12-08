/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

__int64 __fastcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  __int64 result; // rax

  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  result = 0LL;
  *((_DWORD *)this + 7) = 0;
  return result;
}
