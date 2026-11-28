/*
 * XREFs of ??0CAtlWinModule@ATL@@QEAA@XZ @ 0x180007B30
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180001280 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180007C20 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 */

int *__fastcall ATL::CAtlWinModule::CAtlWinModule(ATL::CAtlWinModule *this)
{
  bool v1; // sf
  int *result; // rax

  memset_0(&stru_180370078, 0, sizeof(stru_180370078));
  ATL::_AtlWinModule = 72;
  qword_1803700A8 = 0LL;
  qword_1803700B0 = 0LL;
  qword_1803700A0 = 0LL;
  v1 = (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_180370078) < 0;
  result = &ATL::_AtlWinModule;
  if ( v1 )
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
    ATL::_AtlWinModule = 0;
  }
  return result;
}
