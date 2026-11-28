/*
 * XREFs of ?DumpThreadInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18009AE70
 * Callers:
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18009A6A4 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x180019584 (--$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x180019738 (--$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ??$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x180019D88 (--$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18009BAB0 (--$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::DumpThreadInfo(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
        struct IXmlWriter *a2,
        struct _SYSTEM_EXTENDED_THREAD_INFORMATION *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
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
  int v25; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::Diagnostics::CGetMemoryInfoAction *StartAddress; // [rsp+40h] [rbp+10h] BYREF

  StartAddress = this;
  v5 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
         a2,
         0LL,
         L"thread",
         0LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      445LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v6, (__int64)L"KernelTime", a3);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
    (__int64)a2,
    v7,
    (__int64)L"UserTime",
    (LARGE_INTEGER *)&a3->ThreadInfo.UserTime.QuadPart);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(
    (__int64)a2,
    v8,
    (__int64)L"CreateTime",
    (LARGE_INTEGER *)&a3->ThreadInfo.CreateTime.QuadPart);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v9,
    (__int64)L"WaitTime",
    &a3->ThreadInfo.WaitTime);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->ThreadInfo.StartAddress;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v10,
    (__int64)L"WaitTime",
    &StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->ThreadInfo.ClientId.UniqueProcess;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v11,
    (__int64)L"ClientId.UniqueProcess",
    &StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->ThreadInfo.ClientId.UniqueThread;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v12,
    (__int64)L"ClientId.UniqueThread",
    &StartAddress,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<long>(a2, v13, L"Priority", &a3->ThreadInfo.Priority);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<long>(a2, v14, L"BasePriority", &a3->ThreadInfo.BasePriority);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<long>(a2, v15, L"ContextSwitches", &a3->ThreadInfo.BasePriority);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v16,
    (__int64)L"ThreadState",
    (unsigned int *)&a3->ThreadInfo.ThreadState);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v17,
    (__int64)L"WaitReason",
    (unsigned int *)&a3->ThreadInfo.WaitReason);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->StackBase;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v18,
    (__int64)L"StackBase",
    &StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->StackLimit;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v19,
    (__int64)L"StackLimit",
    &StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->Win32StartAddress;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v20,
    (__int64)L"Win32StartAddress",
    &StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->TebBase;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v21,
    (__int64)L"TebBase",
    &StartAddress,
    1);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v22,
    (__int64)L"Reserved2",
    &a3->Reserved2,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v23,
    (__int64)L"Reserved3",
    &a3->Reserved3,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v24,
    (__int64)L"Reserved4",
    &a3->Reserved4,
    0);
  v25 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      468LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v25);
    JUMPOUT(0x18009B0F1LL);
  }
}
