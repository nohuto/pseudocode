/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180007C20
 * Callers:
 *     ??0CComModule@ATL@@QEAA@XZ @ 0x180007AA0 (--0CComModule@ATL@@QEAA@XZ.c)
 *     ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x180007B30 (--0CAtlWinModule@ATL@@QEAA@XZ.c)
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180007B90 (--0CAtlBaseModule@ATL@@QEAA@XZ.c)
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ @ 0x18001A028 (-Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
