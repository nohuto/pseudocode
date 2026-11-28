/*
 * XREFs of ??0CComModule@ATL@@QEAA@XZ @ 0x180007AA0
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x1800011E0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180007C20 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 */

void *__fastcall ATL::CComModule::CComModule(ATL::CComModule *this)
{
  memset_0(&unk_18036FFD8, 0, 0x28uLL);
  qword_18036FFC8 = 0LL;
  qword_18036FFD0 = 0LL;
  qword_180370000 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_Module;
  if ( (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&unk_18036FFD8) < 0 )
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  else
    LODWORD(qword_18036FFC8) = 56;
  ATL::_pModule = (struct ATL::CComModule *)&_Module;
  _Module = &ATL::CComModule::`vftable';
  return &_Module;
}
