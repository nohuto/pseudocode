/*
 * XREFs of ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x1800C5E40 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C67D0 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ??0CTpLogger@@QEAA@XZ @ 0x1800C8F58 (--0CTpLogger@@QEAA@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1800C9BB8 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ??1CTpGenericCommand@@UEAA@XZ @ 0x1800CB7B8 (--1CTpGenericCommand@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800CB9A8 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x1800CBA24 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1800CBAA0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CBC04 (-Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1800CBE7C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ??1CTpNamespaceTree@@UEAA@XZ @ 0x1800CC188 (--1CTpNamespaceTree@@UEAA@XZ.c)
 *     ?GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z @ 0x1800CC2F0 (-GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z.c)
 *     ?Throttle@CTpNamespaceTree@@UEAAJKPEBG@Z @ 0x1800CC450 (-Throttle@CTpNamespaceTree@@UEAAJKPEBG@Z.c)
 *     ?DeleteThrottleRules@CTpNamespaceTree@@UEAAJPEBG@Z @ 0x1800CC5D0 (-DeleteThrottleRules@CTpNamespaceTree@@UEAAJPEBG@Z.c)
 *     ?Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CC7E4 (-Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 *     ?XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ @ 0x1800CE3A0 (-XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?Attach@CString@@QEAAJPEBG@Z @ 0x1800CFE54 (-Attach@CString@@QEAAJPEBG@Z.c)
 *     ??1CString@@QEAA@XZ @ 0x1800CFFBC (--1CString@@QEAA@XZ.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800D0770 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilPruneFolder@@YAJPEBG0K@Z @ 0x1800D0AC8 (-UtilPruneFolder@@YAJPEBG0K@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ??1CTpSettings@@UEAA@XZ @ 0x1800D1308 (--1CTpSettings@@UEAA@XZ.c)
 *     ?UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z @ 0x1800D199C (-UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z.c)
 *     ?Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z @ 0x1800D2170 (-Throttle@CTpThrottlingSamplingStore@@SAJPEBG0000KH@Z.c)
 *     ?DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z @ 0x1800D2478 (-DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CString::UnInitialize(void **this, int a2)
{
  if ( *this )
  {
    if ( a2 )
    {
      operator delete(*this);
      *this = 0LL;
    }
    else
    {
      *(_WORD *)*this = 0;
    }
  }
  *((_DWORD *)this + 3) = 0;
  if ( a2 )
    *((_DWORD *)this + 2) = 0;
}
