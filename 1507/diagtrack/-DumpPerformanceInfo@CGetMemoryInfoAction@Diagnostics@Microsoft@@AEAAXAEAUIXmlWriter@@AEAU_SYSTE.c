/*
 * XREFs of ?DumpPerformanceInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_PERFORMANCE_INFORMATION@@AEAU_PERFORMANCE_INFORMATION@@@Z @ 0x18009B0F8
 * Callers:
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180099570 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x180019584 (--$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x180019738 (--$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ??$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x180019D88 (--$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::DumpPerformanceInfo(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
        struct IXmlWriter *a2,
        struct _SYSTEM_PERFORMANCE_INFORMATION *a3,
        struct _PERFORMANCE_INFORMATION *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rdx
  __int64 v96; // rdx
  __int64 v97; // rdx
  __int64 v98; // rdx
  int v99; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
         a2,
         0LL,
         L"systemperformanceinfo",
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      486LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v8, (__int64)L"IdleProcessTime", a3);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
    (__int64)a2,
    v9,
    (__int64)L"IoReadTransferCount",
    (LARGE_INTEGER *)&a3->IoReadTransferCount.QuadPart);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
    (__int64)a2,
    v10,
    (__int64)L"IoWriteTransferCount",
    (LARGE_INTEGER *)&a3->IoWriteTransferCount.QuadPart);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
    (__int64)a2,
    v11,
    (__int64)L"IoOtherTransferCount",
    (LARGE_INTEGER *)&a3->IoOtherTransferCount.QuadPart);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v12,
    (__int64)L"IoReadOperationCount",
    &a3->IoReadOperationCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v13,
    (__int64)L"IoWriteOperationCount",
    &a3->IoWriteOperationCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v14,
    (__int64)L"IoOtherOperationCount",
    &a3->IoOtherOperationCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v15,
    (__int64)L"AvailablePages",
    &a3->AvailablePages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v16,
    (__int64)L"CommittedPages",
    &a3->CommittedPages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v17,
    (__int64)L"CommitLimit",
    &a3->CommitLimit);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v18,
    (__int64)L"PeakCommitment",
    &a3->PeakCommitment);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v19,
    (__int64)L"PageFaultCount",
    &a3->PageFaultCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v20,
    (__int64)L"CopyOnWriteCount",
    &a3->CopyOnWriteCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v21,
    (__int64)L"TransitionCount",
    &a3->TransitionCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v22,
    (__int64)L"CacheTransitionCount",
    &a3->CacheTransitionCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v23,
    (__int64)L"DemandZeroCount",
    &a3->DemandZeroCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v24,
    (__int64)L"PageReadCount",
    &a3->PageReadCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v25,
    (__int64)L"PageReadIoCount",
    &a3->PageReadIoCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v26,
    (__int64)L"CacheReadCount",
    &a3->CacheReadCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v27,
    (__int64)L"CacheIoCount",
    &a3->CacheIoCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v28,
    (__int64)L"DirtyPagesWriteCount",
    &a3->DirtyPagesWriteCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v29,
    (__int64)L"DirtyWriteIoCount",
    &a3->DirtyWriteIoCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v30,
    (__int64)L"MappedPagesWriteCount",
    &a3->MappedPagesWriteCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v31,
    (__int64)L"MappedWriteIoCount",
    &a3->MappedWriteIoCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v32,
    (__int64)L"PagedPoolPages",
    &a3->PagedPoolPages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v33,
    (__int64)L"NonPagedPoolPages",
    &a3->NonPagedPoolPages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v34,
    (__int64)L"PagedPoolAllocs",
    &a3->PagedPoolAllocs);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v35,
    (__int64)L"PagedPoolFrees",
    &a3->PagedPoolFrees);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v36,
    (__int64)L"NonPagedPoolAllocs",
    &a3->NonPagedPoolAllocs);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v37,
    (__int64)L"NonPagedPoolFrees",
    &a3->NonPagedPoolFrees);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v38,
    (__int64)L"FreeSystemPtes",
    &a3->FreeSystemPtes);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v39,
    (__int64)L"ResidentSystemCodePage",
    &a3->ResidentSystemCodePage);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v40,
    (__int64)L"TotalSystemDriverPages",
    &a3->TotalSystemDriverPages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v41,
    (__int64)L"TotalSystemCodePages",
    &a3->TotalSystemCodePages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v42,
    (__int64)L"NonPagedPoolLookasideHits",
    &a3->NonPagedPoolLookasideHits);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v43,
    (__int64)L"PagedPoolLookasideHits",
    &a3->PagedPoolLookasideHits);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v44,
    (__int64)L"AvailablePagedPoolPages",
    &a3->AvailablePagedPoolPages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v45,
    (__int64)L"ResidentSystemCachePage",
    &a3->ResidentSystemCachePage);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v46,
    (__int64)L"ResidentPagedPoolPage",
    &a3->ResidentPagedPoolPage);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v47,
    (__int64)L"ResidentSystemDriverPage",
    &a3->ResidentSystemDriverPage);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v48,
    (__int64)L"CcFastReadNoWait",
    &a3->CcFastReadNoWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v49,
    (__int64)L"CcFastReadWait",
    &a3->CcFastReadWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v50,
    (__int64)L"CcFastReadResourceMiss",
    &a3->CcFastReadResourceMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v51,
    (__int64)L"CcFastReadNotPossible",
    &a3->CcFastReadNotPossible);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v52,
    (__int64)L"CcFastMdlReadNoWait",
    &a3->CcFastMdlReadNoWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v53,
    (__int64)L"CcFastMdlReadWait",
    &a3->CcFastMdlReadWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v54,
    (__int64)L"CcFastMdlReadResourceMiss",
    &a3->CcFastMdlReadResourceMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v55,
    (__int64)L"CcFastMdlReadNotPossible",
    &a3->CcFastMdlReadNotPossible);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v56,
    (__int64)L"CcMapDataNoWait",
    &a3->CcMapDataNoWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v57,
    (__int64)L"CcMapDataWait",
    &a3->CcMapDataWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v58,
    (__int64)L"CcMapDataNoWaitMiss",
    &a3->CcMapDataNoWaitMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v59,
    (__int64)L"CcMapDataWaitMiss",
    &a3->CcMapDataWaitMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v60,
    (__int64)L"CcPinMappedDataCount",
    &a3->CcPinMappedDataCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v61,
    (__int64)L"CcPinReadNoWait",
    &a3->CcPinReadNoWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v62,
    (__int64)L"CcPinReadWait",
    &a3->CcPinReadWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v63,
    (__int64)L"CcPinReadNoWaitMiss",
    &a3->CcPinReadNoWaitMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v64,
    (__int64)L"CcPinReadWaitMiss",
    &a3->CcPinReadWaitMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v65,
    (__int64)L"CcCopyReadNoWait",
    &a3->CcCopyReadNoWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v66,
    (__int64)L"CcCopyReadWait",
    &a3->CcCopyReadWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v67,
    (__int64)L"CcCopyReadNoWaitMiss",
    &a3->CcCopyReadNoWaitMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v68,
    (__int64)L"CcCopyReadWaitMiss",
    &a3->CcCopyReadWaitMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v69,
    (__int64)L"CcMdlReadNoWait",
    &a3->CcMdlReadNoWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v70,
    (__int64)L"CcMdlReadWait",
    &a3->CcMdlReadWait);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v71,
    (__int64)L"CcMdlReadNoWaitMiss",
    &a3->CcMdlReadNoWaitMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v72,
    (__int64)L"CcMdlReadWaitMiss",
    &a3->CcMdlReadWaitMiss);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v73,
    (__int64)L"CcReadAheadIos",
    &a3->CcReadAheadIos);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v74,
    (__int64)L"CcLazyWriteIos",
    &a3->CcLazyWriteIos);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v75,
    (__int64)L"CcLazyWritePages",
    &a3->CcLazyWritePages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v76,
    (__int64)L"CcDataFlushes",
    &a3->CcDataFlushes);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v77,
    (__int64)L"CcDataPages",
    &a3->CcDataPages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v78,
    (__int64)L"ContextSwitches",
    &a3->ContextSwitches);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v79,
    (__int64)L"FirstLevelTbFills",
    &a3->FirstLevelTbFills);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v80,
    (__int64)L"SecondLevelTbFills",
    &a3->SecondLevelTbFills);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v81,
    (__int64)L"SystemCalls",
    &a3->SystemCalls);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v82,
    (__int64)L"CcTotalDirtyPages",
    &a3->CcTotalDirtyPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v83,
    (__int64)L"CcDirtyPageThreshold",
    &a3->CcDirtyPageThreshold,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
    (__int64)a2,
    v84,
    (__int64)L"ResidentAvailablePages",
    &a3->ResidentAvailablePages);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v85,
    (__int64)L"SharedCommittedPages",
    &a3->SharedCommittedPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v86,
    (__int64)L"CommitTotal",
    &a4->CommitTotal,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v87,
    (__int64)L"CommitLimit",
    &a4->CommitLimit,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v88,
    (__int64)L"CommitPeak",
    &a4->CommitPeak,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v89,
    (__int64)L"PhysicalTotal",
    &a4->PhysicalTotal,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v90,
    (__int64)L"PhysicalAvailable",
    &a4->PhysicalAvailable,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v91,
    (__int64)L"SystemCache",
    &a4->SystemCache,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v92,
    (__int64)L"KernelTotal",
    &a4->KernelTotal,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v93,
    (__int64)L"KernelPaged",
    &a4->KernelPaged,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v94,
    (__int64)L"KernelNonpaged",
    &a4->KernelNonpaged,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v95,
    (__int64)L"PageSize",
    &a4->PageSize,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v96,
    (__int64)L"HandleCount",
    &a4->HandleCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v97,
    (__int64)L"ProcessCount",
    &a4->ProcessCount);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v98,
    (__int64)L"ThreadCount",
    &a4->ThreadCount);
  v99 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
  if ( v99 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      581LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v99);
    JUMPOUT(0x18009B947LL);
  }
}
