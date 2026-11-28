/*
 * XREFs of ?GetSize@CCompoundStream@@UEAA_KXZ @ 0x1800CEF50
 * Callers:
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

unsigned __int64 __fastcall CCompoundStream::GetSize(CCompoundStream *this)
{
  __int64 v1; // rbp
  __int64 i; // rdi
  __int64 v4; // r14

  v1 = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 2); i = (unsigned int)(i + 1) )
  {
    v4 = *((_QWORD *)this + i + 2);
    if ( v4 )
      v1 += (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 40LL))(*((_QWORD *)this + i + 2));
  }
  return v1;
}
