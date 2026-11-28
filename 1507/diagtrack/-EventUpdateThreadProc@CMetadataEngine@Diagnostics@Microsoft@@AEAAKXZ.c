/*
 * XREFs of ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003BC84
 * Callers:
 *     ?StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18003DB70 (-StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18003C3D4 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$uno.c)
 *     ??$ResultFromException@V_lambda_3e598c916a65191888e9d3ffb597aed8_@@@wil@@YAJ$$QEAV_lambda_3e598c916a65191888e9d3ffb597aed8_@@@Z @ 0x18003C99C (--$ResultFromException@V_lambda_3e598c916a65191888e9d3ffb597aed8_@@@wil@@YAJ$$QEAV_lambda_3e598c.c)
 *     ?GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18003DB3C (-GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrig.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9DF4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800D9E88 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc(
        Microsoft::Diagnostics::CMetadataEngine *this,
        unsigned int a2,
        const GUID *a3,
        const GUID *a4)
{
  HANDLE CurrentThread; // rax
  DWORD v6; // eax
  const char *v7; // r9
  signed int LastError; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // eax
  wil *v15; // rcx
  __int64 result; // rax
  __int64 v17; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-70h] BYREF
  char v20; // [rsp+58h] [rbp-60h]
  HANDLE Handles[3]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD pData[5]; // [rsp+78h] [rbp-40h] BYREF
  int v23; // [rsp+A0h] [rbp-18h]
  int v24; // [rsp+A4h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Handles[2] = (HANDLE)-2LL;
  try
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      TlgWrite(this, &unk_1801111B5, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v19[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v19[1] = 0LL;
    v20 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
      (Microsoft::Diagnostics::CThreadPrivilegeManager *)v19,
      a2,
      (bool)a3);
    CurrentThread = GetCurrentThread();
    SetThreadPriority(CurrentThread, -1);
    Handles[0] = *((HANDLE *)this + 5);
    Handles[1] = *((HANDLE *)qword_1801436E8 + 27);
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
        if ( !v6 )
        {
          Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v19);
          return 0LL;
        }
        if ( v6 != 1 )
          break;
LABEL_17:
        Microsoft::Diagnostics::CTriggerListener::GetNextMetadataEngineTrigger(qword_1801436E8, v18);
        std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>>>,0>>::lower_bound(
          (char *)this + 192,
          &v17,
          v18);
        if ( v17 != *((_QWORD *)this + 24) )
        {
          v12 = *(_QWORD *)(v17 + 40);
          v13 = *(_QWORD *)(v17 + 32);
          if ( v13 != v12 )
          {
            pData[1] = v18;
            do
            {
              pData[0] = v13;
              v14 = wil::ResultFromException<_lambda_3e598c916a65191888e9d3ffb597aed8_>(pData);
              if ( v14 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x229,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
                  (const char *)(unsigned int)v14);
              v13 += 16LL;
            }
            while ( v13 != v12 );
          }
        }
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v18);
      }
      if ( v6 == -1 )
      {
        if ( (unsigned int)dword_180143610 > 2
          && (qword_180143620 & 0x10000) != 0
          && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
        {
          LastError = GetLastError();
          v11 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v11 = (unsigned int)LastError;
          LODWORD(v17) = v11;
          pData[4] = &v17;
          v23 = 4;
          v24 = 0;
          TlgWrite((TraceLoggingHProvider)v11, &unk_180111175, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x215,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          v7);
        goto LABEL_17;
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v17) = wil::ResultFromCaughtException(v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x232,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
      (const char *)(unsigned int)v17);
    return (unsigned int)v17;
  }
  return result;
}
