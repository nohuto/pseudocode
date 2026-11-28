/*
 * XREFs of ??1CSecurityDesc@ATL@@UEAA@XZ @ 0x18000B160
 * Callers:
 *     _Microsoft::Diagnostics::Utils::WriteBytesToFile_::_1_::dtor$2 @ 0x1800DEE50 (_Microsoft--Diagnostics--Utils--WriteBytesToFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::CreateEventWithSID_::_1_::dtor$0 @ 0x1800DF2E4 (_Microsoft--Diagnostics--Utils--CreateEventWithSID_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromTelemetryServiceImpl_::_1_::dtor$1 @ 0x1800E31A2 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromTelemetryServiceImpl_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$20 @ 0x1800E5569 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$7 @ 0x1800E6E65 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CSecurityDesc::~CSecurityDesc(ATL::CSecurityDesc *this)
{
  *(_QWORD *)this = &ATL::CSecurityDesc::`vftable';
  ATL::CSecurityDesc::Clear(this);
}
