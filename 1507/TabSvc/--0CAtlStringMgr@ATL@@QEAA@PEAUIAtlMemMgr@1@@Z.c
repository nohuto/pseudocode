/*
 * XREFs of ??0CAtlStringMgr@ATL@@QEAA@PEAUIAtlMemMgr@1@@Z @ 0x18000C010
 * Callers:
 *     sub_180001060 @ 0x180001060 (sub_180001060.c)
 * Callees:
 *     ??0CNilStringData@ATL@@QEAA@XZ @ 0x18000C098 (--0CNilStringData@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CAtlStringMgr::CAtlStringMgr(ATL::CAtlStringMgr *this, struct ATL::IAtlMemMgr *a2)
{
  void *result; // rax

  ATL::g_strmgr = &ATL::CAtlStringMgr::`vftable';
  qword_180024BF0 = (__int64)&ATL::g_strheap;
  ATL::CNilStringData::CNilStringData((ATL::CNilStringData *)qword_180024BF8);
  result = &ATL::g_strmgr;
  qword_180024BF8[0] = &ATL::g_strmgr;
  return result;
}
