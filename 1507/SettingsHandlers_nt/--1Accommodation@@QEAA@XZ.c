/*
 * XREFs of ??1Accommodation@@QEAA@XZ @ 0x180205AE4
 * Callers:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180203EE4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180204EC4 (-Release@CStringData@ATL@@QEAAXXZ.c)
 */

void __fastcall Accommodation::~Accommodation(Accommodation *this)
{
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 9) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 7) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 6) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 5) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 4) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 3) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 2) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 1) - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)this - 24LL));
}
