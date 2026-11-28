/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1803BC660
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180009560 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x1803BC3B8 (--0CAtlBaseModule@ATL@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
