/*
 * XREFs of ?Sprintf@CString@@QEAAJPEBGZZ @ 0x1800CFAB0
 * Callers:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C67D0 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x1800CBA24 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1800CBAA0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?SetApplicationNameUInt32@CTpNamespaceTree@@UEAAJI@Z @ 0x1800CC430 (-SetApplicationNameUInt32@CTpNamespaceTree@@UEAAJI@Z.c)
 *     ?XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ @ 0x1800CE3A0 (-XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ.c)
 *     ?UtilPruneFolder@@YAJPEBG0K@Z @ 0x1800D0AC8 (-UtilPruneFolder@@YAJPEBG0K@Z.c)
 *     ?UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z @ 0x1800D199C (-UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1800CFB14 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 */

__int64 CString::Sprintf(CString *this, wchar_t *a2, ...)
{
  va_list ArgList; // [rsp+40h] [rbp+18h] BYREF

  va_start(ArgList, a2);
  if ( a2 )
    return CString::vSprintf(this, a2, ArgList);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
  return 2147942487LL;
}
