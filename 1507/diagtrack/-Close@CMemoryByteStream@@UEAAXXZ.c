/*
 * XREFs of ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800CE930
 * Callers:
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180099570 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x18009DF00 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A25C0 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 *     ?OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z @ 0x1800CE96C (-OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800CED38 (--1CMemoryByteStream@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemoryByteStream::Close(CMemoryByteStream *this)
{
  void *v2; // rcx

  if ( !*((_DWORD *)this + 7) )
  {
    v2 = (void *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      operator delete(v2);
      *((_QWORD *)this + 1) = 0LL;
      *((_DWORD *)this + 4) = 0;
      *((_DWORD *)this + 5) = 0;
      *((_DWORD *)this + 6) = 0;
    }
  }
}
