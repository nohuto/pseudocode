/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x180012B50
 * Callers:
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x1800021F0 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 * Callees:
 *     ??0CNilStringData@ATL@@QEAA@XZ @ 0x180015C10 (--0CNilStringData@ATL@@QEAA@XZ.c)
 */

__int64 *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  __int64 *result; // rax

  ATL::g_strmgr = (__int64)&ATL::CAtlStringMgr::`vftable';
  qword_1803756A8 = (__int64)&ATL::g_strheap;
  ATL::CNilStringData::CNilStringData((ATL::CNilStringData *)qword_1803756B0);
  result = &ATL::g_strmgr;
  qword_1803756B0[0] = &ATL::g_strmgr;
  return result;
}
