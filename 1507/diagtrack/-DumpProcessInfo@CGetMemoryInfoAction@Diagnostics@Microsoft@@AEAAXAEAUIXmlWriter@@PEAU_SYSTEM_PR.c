/*
 * XREFs of ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18009A6A4
 * Callers:
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180099570 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ??$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x180019584 (--$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x180019738 (--$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ??$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x180019D88 (--$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoToXML@PEBG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x18001CABC (--$WriteInfoToXML@PEBG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z.c)
 *     ?GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18009AD6C (-GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char.c)
 *     ?DumpThreadInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18009AE70 (-DumpThreadInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_EXT.c)
 *     ??$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18009BAB0 (--$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::DumpProcessInfo(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
        struct IXmlWriter *a2,
        struct _SYSTEM_PROCESS_INFORMATION *a3,
        unsigned int a4)
{
  unsigned __int64 v4; // r12
  ULONG *p_NumberOfThreads; // r14
  char *v9; // r15
  _WORD *v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  char *v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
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
  int v57; // eax
  int v58; // eax
  Microsoft::Diagnostics::CGetMemoryInfoAction *v59; // rcx
  SYSTEM_THREAD_INFORMATION *Threads; // rsi
  ULONG i; // ebx
  int v62; // eax
  int v63; // eax
  char *v64[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v65[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v66; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v64[1] = (char *)-2LL;
  v4 = a4;
  Microsoft::Diagnostics::CGetMemoryInfoAction::GetPathlessProcessName(v65);
  p_NumberOfThreads = &a3->NumberOfThreads;
  v9 = (char *)a3->Threads + 136 * a3->NumberOfThreads;
  if ( !*((_QWORD *)this + 19) || (_DWORD)v4 && a3->UniqueProcessId == (HANDLE)v4 )
  {
    if ( !*((_QWORD *)this + 23) )
      goto LABEL_8;
    v10 = (_WORD *)((char *)this + 168);
    if ( *((_QWORD *)this + 24) >= 8uLL )
      v10 = *(_WORD **)v10;
    if ( std::wstring::find((char *)v65, v10, 0LL, *((_QWORD *)this + 23)) != -1 )
    {
LABEL_8:
      v11 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
              a2,
              0LL,
              L"process",
              0LL);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          311LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v11);
        __debugbreak();
      }
      v12 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
              a2,
              0LL,
              L"identifyinginfo",
              0LL);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          315LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v12);
        __debugbreak();
      }
      v14 = (char *)v65;
      if ( v66 >= 8 )
        v14 = (char *)v65[0];
      v64[0] = v14;
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short const *>(
        (__int64)a2,
        v13,
        (__int64)L"ImageName",
        v64);
      if ( *((_DWORD *)v9 + 14) )
      {
        v64[0] = &v9[*((unsigned int *)v9 + 14)];
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short const *>(
          (__int64)a2,
          v15,
          (__int64)L"PackageFullName",
          v64);
      }
      v16 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          326LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v16);
        __debugbreak();
      }
      v17 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
              a2,
              0LL,
              L"performanceinfo",
              0LL);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          331LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v17);
        __debugbreak();
      }
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
        (__int64)a2,
        v18,
        (__int64)L"NumberOfThreads",
        &a3->NumberOfThreads);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v19,
        (__int64)L"WorkingSetPrivateSize",
        (LARGE_INTEGER *)&a3->WorkingSetPrivateSize.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
        (__int64)a2,
        v20,
        (__int64)L"HardFaultCount",
        &a3->HardFaultCount);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
        (__int64)a2,
        v21,
        (__int64)L"NumberOfThreadsHighWatermark",
        &a3->NumberOfThreadsHighWatermark);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v22,
        (__int64)L"CycleTime",
        &a3->CycleTime,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v23,
        (__int64)L"CreateTime",
        (LARGE_INTEGER *)&a3->CreateTime.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v24,
        (__int64)L"UserTime",
        (LARGE_INTEGER *)&a3->UserTime.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v25,
        (__int64)L"KernelTime",
        (LARGE_INTEGER *)&a3->KernelTime.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<long>(a2, v26, L"BasePriority", &a3->BasePriority);
      v64[0] = (char *)a3->UniqueProcessId;
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v27,
        (__int64)L"UniqueProcessId",
        v64,
        0);
      v64[0] = (char *)a3->InheritedFromUniqueProcessId;
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v28,
        (__int64)L"InheritedFromUniqueProcessId",
        v64,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
        (__int64)a2,
        v29,
        (__int64)L"HandleCount",
        &a3->HandleCount);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
        (__int64)a2,
        v30,
        (__int64)L"SessionId",
        &a3->SessionId);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v31,
        (__int64)L"UniqueProcessKey",
        &a3->UniqueProcessKey,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v32,
        (__int64)L"PeakVirtualSize",
        &a3->PeakVirtualSize,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v33,
        (__int64)L"VirtualSize",
        &a3->VirtualSize,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
        (__int64)a2,
        v34,
        (__int64)L"PageFaultCount",
        &a3->PageFaultCount);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v35,
        (__int64)L"PeakWorkingSetSize",
        &a3->PeakWorkingSetSize,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v36,
        (__int64)L"WorkingSetSize",
        &a3->WorkingSetSize,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v37,
        (__int64)L"QuotaPeakPagedPoolUsage",
        &a3->QuotaPeakPagedPoolUsage,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v38,
        (__int64)L"QuotaPagedPoolUsage",
        &a3->QuotaPagedPoolUsage,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v39,
        (__int64)L"QuotaPeakNonPagedPoolUsage",
        &a3->QuotaPeakNonPagedPoolUsage,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v40,
        (__int64)L"QuotaNonPagedPoolUsage",
        &a3->QuotaNonPagedPoolUsage,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v41,
        (__int64)L"PagefileUsage",
        &a3->PagefileUsage,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v42,
        (__int64)L"PeakPagefileUsage",
        &a3->PeakPagefileUsage,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v43,
        (__int64)L"PrivatePageCount",
        &a3->PrivatePageCount,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v44,
        (__int64)L"ReadOperationCount",
        (LARGE_INTEGER *)&a3->ReadOperationCount.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v45,
        (__int64)L"WriteOperationCount",
        (LARGE_INTEGER *)&a3->WriteOperationCount.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v46,
        (__int64)L"OtherOperationCount",
        (LARGE_INTEGER *)&a3->OtherOperationCount.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v47,
        (__int64)L"ReadTransferCount",
        (LARGE_INTEGER *)&a3->ReadTransferCount.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v48,
        (__int64)L"WriteTransferCount",
        (LARGE_INTEGER *)&a3->WriteTransferCount.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
        (__int64)a2,
        v49,
        (__int64)L"OtherTransferCount",
        (LARGE_INTEGER *)&a3->OtherTransferCount.QuadPart);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v50,
        (__int64)L"DiskCounters.BytesRead",
        v9,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v51,
        (__int64)L"DiskCounters.BytesWritten",
        (_QWORD *)v9 + 1,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v52,
        (__int64)L"DiskCounters.FlushOperationCount",
        (_QWORD *)v9 + 4,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v53,
        (__int64)L"DiskCounters.ReadOperationCount",
        (_QWORD *)v9 + 2,
        0);
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
        (__int64)a2,
        v54,
        (__int64)L"DiskCounters.WriteOperationCount",
        (_QWORD *)v9 + 3,
        0);
      LODWORD(v64[0]) = *((_DWORD *)v9 + 12) & 1;
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
        (__int64)a2,
        v55,
        (__int64)L"HasStrongId",
        (unsigned int *)v64);
      LODWORD(v64[0]) = *((_DWORD *)v9 + 12) >> 1;
      Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
        (__int64)a2,
        v56,
        (__int64)L"Spare",
        (unsigned int *)v64);
      v57 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          373LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v57);
        __debugbreak();
      }
      v58 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
              a2,
              0LL,
              L"threads",
              0LL);
      v59 = retaddr;
      if ( v58 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          378LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v58);
        __debugbreak();
      }
      Threads = a3->Threads;
      for ( i = 0; i < *p_NumberOfThreads; ++i )
        Microsoft::Diagnostics::CGetMemoryInfoAction::DumpThreadInfo(
          v59,
          a2,
          (struct _SYSTEM_EXTENDED_THREAD_INFORMATION *)Threads + i);
      v62 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
      if ( v62 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          387LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v62);
        __debugbreak();
      }
      v63 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
      if ( v63 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          391LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v63);
    }
  }
  if ( v66 >= 8 )
    operator delete(v65[0]);
}
