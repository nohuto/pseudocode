/*
 * XREFs of ??1?$pair@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1800D3068
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$2 @ 0x1800EDE05 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>::~pair<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
        __int64 a1)
{
  return std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::_Delete(a1 + 16);
}
