/*
 * XREFs of ??1?$pair@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180097104
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$1 @ 0x1800EA54C (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>::~pair<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>(
        __int64 a1)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(a1 + 24));
}
