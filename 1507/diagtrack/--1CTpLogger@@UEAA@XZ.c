/*
 * XREFs of ??1CTpLogger@@UEAA@XZ @ 0x1800C9198
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ??_GCTpLogger@@UEAAPEAXI@Z @ 0x1800C9160 (--_GCTpLogger@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CScenarioManager::DoQueryRequestExchange_::_1_::dtor$4 @ 0x1800E325F (_Microsoft--Diagnostics--CScenarioManager--DoQueryRequestExchange_--_1_--dtor$4.c)
 * Callees:
 *     ?EndSession@CTpLogger@@QEAAXXZ @ 0x1800C95B0 (-EndSession@CTpLogger@@QEAAXXZ.c)
 */

void __fastcall CTpLogger::~CTpLogger(CTpLogger *this)
{
  *(_QWORD *)this = &CTpLogger::`vftable';
  CTpLogger::EndSession(this);
  free(*((void **)this + 6));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
