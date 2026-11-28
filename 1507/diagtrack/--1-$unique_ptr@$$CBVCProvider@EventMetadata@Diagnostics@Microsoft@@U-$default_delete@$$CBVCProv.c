/*
 * XREFs of ??1?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D3A58
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$1 @ 0x1800EDDF9 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::~unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>(
        __int64 a1)
{
  return std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::_Delete(a1);
}
