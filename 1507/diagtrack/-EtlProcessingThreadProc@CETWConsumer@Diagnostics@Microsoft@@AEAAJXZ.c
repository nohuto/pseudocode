/*
 * XREFs of ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008B670
 * Callers:
 *     ?StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18008B650 (-StaticEtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??0ExclusiveLock@Utils@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@123@@Z @ 0x18004CC58 (--0ExclusiveLock@Utils@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@123@@Z.c)
 *     ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008BAD0 (-ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008BC0C (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9DF4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800D9E88 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  unsigned int v2; // edx
  bool v3; // r8
  Microsoft::Diagnostics::CScenarioManager *v4; // rbx
  const GUID *v5; // r8
  const GUID *v6; // r9
  bool v7; // bl
  int Ptr_high; // ecx
  const struct _TlgProvider_t *v9; // rcx
  wil *v10; // rcx
  __int64 result; // rax
  bool v12; // di
  const WCHAR *v13; // rcx
  int v14; // eax
  int v15; // eax
  const WCHAR *v16; // rcx
  int v17; // eax
  int v18; // [rsp+30h] [rbp-158h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-150h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-148h] BYREF
  char v21; // [rsp+50h] [rbp-138h]
  void *v22[4]; // [rsp+58h] [rbp-130h] BYREF
  void *v23[5]; // [rsp+78h] [rbp-110h] BYREF
  LPCWSTR v24[3]; // [rsp+A0h] [rbp-E8h] BYREF
  unsigned __int64 v25; // [rsp+B8h] [rbp-D0h]
  LPCWSTR pszPath[3]; // [rsp+C0h] [rbp-C8h] BYREF
  unsigned __int64 v27; // [rsp+D8h] [rbp-B0h]
  _BYTE v28[32]; // [rsp+E0h] [rbp-A8h] BYREF
  _BYTE v29[32]; // [rsp+100h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+120h] [rbp-68h] BYREF
  _BYTE v31[32]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v23[4] = (void *)-2LL;
  try
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
      (__int64)&gs_lifetimeManager,
      (unsigned int *)&v18,
      0);
    v20[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v20[1] = 0LL;
    v21 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
      (Microsoft::Diagnostics::CThreadPrivilegeManager *)v20,
      v2,
      v3);
    v4 = qword_1801436D0;
    Microsoft::Diagnostics::Utils::ExclusiveLock::ExclusiveLock(
      (Microsoft::Diagnostics::Utils::ExclusiveLock *)&SRWLock,
      (Microsoft::Diagnostics::CScenarioManager *)((char *)qword_1801436D0 + 432));
    v7 = *((_QWORD *)v4 + 57) != 0LL;
    Ptr_high = HIDWORD(SRWLock[1].Ptr);
    if ( Ptr_high )
    {
      v9 = (const struct _TlgProvider_t *)(unsigned int)(Ptr_high - 1);
      HIDWORD(SRWLock[1].Ptr) = (_DWORD)v9;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)&SRWLock[1], 0);
      ReleaseSRWLockExclusive(SRWLock);
    }
    if ( v7 )
    {
      v12 = (v18 & 8) != 0;
      if ( (v18 & 8) != 0 )
      {
        v27 = 7LL;
        pszPath[2] = 0LL;
        LOWORD(pszPath[0]) = 0;
        std::wstring::assign(
          (void **)pszPath,
          (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl",
          aProgramdataMic_10[0] != 0 ? 0x5A : 0);
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)pszPath);
        v13 = (const WCHAR *)pszPath;
        if ( v27 >= 8 )
          v13 = pszPath[0];
        if ( PathFileExistsW(v13) )
        {
          v23[3] = (void *)7;
          v23[2] = 0LL;
          LOWORD(v23[0]) = 0;
          std::wstring::assign(v23, (void **)pszPath, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v14 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(this, v23);
          v9 = retaddr;
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3C9,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
              (const char *)(unsigned int)v14);
        }
        if ( v27 >= 8 )
          operator delete((void *)pszPath[0]);
      }
      else if ( (unsigned int)dword_180143610 > 4
             && (qword_180143620 & 0x10000) != 0
             && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
      {
        TlgWrite(v9, &unk_180112B32, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v28);
      }
      if ( (v18 & 1) != 0 )
      {
        v15 = Microsoft::Diagnostics::CETWConsumer::ProcessOfflineETLLogs(this);
        v9 = retaddr;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3D7,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
            (const char *)(unsigned int)v15);
      }
      else
      {
        if ( (unsigned int)dword_180143610 > 4
          && (qword_180143620 & 0x10000) != 0
          && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
        {
          TlgWrite(v9, &unk_180112AE1, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v29);
        }
        byte_1801437A9 = 0;
      }
      if ( v12 )
      {
        v25 = 7LL;
        v24[2] = 0LL;
        LOWORD(v24[0]) = 0;
        std::wstring::assign(
          (void **)v24,
          (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\ETLLogs\\AutoLogger\\AutoLogger-Diagtrack-Listener.etl",
          aProgramdataMic_0[0] != 0 ? 0x56 : 0);
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v24);
        v16 = (const WCHAR *)v24;
        if ( v25 >= 8 )
          v16 = v24[0];
        if ( PathFileExistsW(v16) )
        {
          v22[3] = (void *)7;
          v22[2] = 0LL;
          LOWORD(v22[0]) = 0;
          std::wstring::assign(v22, (void **)v24, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v17 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(this, v22);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3EB,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
              (const char *)(unsigned int)v17);
        }
        if ( v25 >= 8 )
          operator delete((void *)v24[0]);
      }
      else if ( (unsigned int)dword_180143610 > 4
             && (qword_180143620 & 0x10000) != 0
             && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
      {
        TlgWrite(v9, &unk_180112A84, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v31);
      }
      Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v20);
      result = 0LL;
    }
    else
    {
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x10000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
      {
        TlgWrite(v9, &unk_180112B8D, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      byte_1801437A9 = 0;
      Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v20);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v18 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F8,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)(unsigned int)v18);
    return (unsigned int)v18;
  }
  return result;
}
