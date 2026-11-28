/*
 * XREFs of ??1?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@std@@QEAA@XZ @ 0x180001F38
 * Callers:
 *     _Microsoft::Diagnostics::Utils::ReadStringFromFile_::_1_::dtor$0_0 @ 0x1800DEDF7 (_Microsoft--Diagnostics--Utils--ReadStringFromFile_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::Utils::DecodeStringFromBase64_::_1_::dtor$0 @ 0x1800DF04B (_Microsoft--Diagnostics--Utils--DecodeStringFromBase64_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::DecodeStringFromBase64_::_1_::dtor$1 @ 0x1800DF057 (_Microsoft--Diagnostics--Utils--DecodeStringFromBase64_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::GetIdentityMapping_::_1_::dtor$0 @ 0x1800DF3AB (_Microsoft--Diagnostics--CAsimovEventBuffer--GetIdentityMapping_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::dtor$1 @ 0x1800E1A39 (_Microsoft--Diagnostics--CScenarioStorageXmlFile--LoadScenarioFromString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetDeviceSampleNumber_::_1_::dtor$1 @ 0x1800E29B0 (_Microsoft--Diagnostics--GetDeviceSampleNumber_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$3 @ 0x1800E55ED (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::dtor$6 @ 0x1800E565F (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CalculateRandomizedBackoff_::_1_::dtor$0 @ 0x1800E5AF0 (_Microsoft--Diagnostics--CAsimovUploader--CalculateRandomizedBackoff_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::dtor$1 @ 0x1800E7082 (_Microsoft--Diagnostics--CRingBuffer--RecoverDirtyHeaderData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::Commit_::_1_::dtor$0 @ 0x1800E7119 (_Microsoft--Diagnostics--CAsimovEventBuffer--Commit_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::Commit_::_1_::dtor$7 @ 0x1800E7161 (_Microsoft--Diagnostics--CAsimovEventBuffer--Commit_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader_::_1_::dtor$0 @ 0x1800E7173 (_Microsoft--Diagnostics--CAsimovEventBuffer--GenerateUTF8TicketHeader_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader_::_1_::dtor$1 @ 0x1800E7199 (_Microsoft--Diagnostics--CAsimovEventBuffer--GenerateUTF8TicketHeader_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::CAsimovTriggerSerializer_::_1_::dtor$11 @ 0x1800E74CD (_Microsoft--Diagnostics--CAsimovTriggerSerializer--CAsimovTriggerSerializer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor$140 @ 0x1800E7C00 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GeneratePartAObject_--_1_--dtor$140.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor$141 @ 0x1800E7C0C (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GeneratePartAObject_--_1_--dtor$141.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor$146 @ 0x1800E7CB2 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GeneratePartAObject_--_1_--dtor$146.c)
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratePartAObject_::_1_::dtor$147 @ 0x1800E7CBE (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GeneratePartAObject_--_1_--dtor$147.c)
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$0 @ 0x1800E86B8 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 24) >= 0x10uLL )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
}
