/*
 * XREFs of ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8
 * Callers:
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z @ 0x18000B264 (-Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x18001E408 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ??0CTracer@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V34@@Z @ 0x180083CB0 (--0CTracer@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180084354 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180084AE4 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1800911F8 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z.c)
 *     ?Visit@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJPEBUCEventInformation@23@PEBX_K_N@Z @ 0x1800912D0 (-Visit@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJ.c)
 *     ?Present@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@QEBX_K_N5@Z @ 0x180091538 (-Present@-$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@Q.c)
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x180091C2C (-Empty@-$CSimpleStringT@G$0A@@ATL@@QEAAXXZ.c)
 *     ?VisitProperty@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAPEBXPEBUCPayloadPosition@123@@Z @ 0x180091DBC (-VisitProperty@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performanc.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x1800923C4 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 *     ?GetPropertySize@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAA_KPEBUCPayloadPosition@123@K_N@Z @ 0x1800923DC (-GetPropertySize@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performa.c)
 *     ?GetDependentPropertyValue@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAK@Z @ 0x180092628 (-GetDependentPropertyValue@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTool.c)
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ @ 0x1800927F4 (-Format@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ.c)
 *     ?AppendFormat@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ @ 0x1800928AC (-AppendFormat@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ.c)
 *     ?GrowBuffer@?$CAtlArray@UCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@V?$CElementTraits@UCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@ATL@@@ATL@@AEAA_N_K@Z @ 0x18009296C (-GrowBuffer@-$CAtlArray@UCPayloadPosition@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Micr.c)
 * Callees:
 *     ??0CAtlException@ATL@@QEAA@J@Z @ 0x18001E3CC (--0CAtlException@ATL@@QEAA@J@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn ATL::AtlThrowImpl(int a1)
{
  int pExceptionObject; // [rsp+38h] [rbp+10h] BYREF
  char v2; // [rsp+40h] [rbp+18h] BYREF

  pExceptionObject = *(_DWORD *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v2, a1);
  throw (ATL::CAtlException *)&pExceptionObject;
}
