/*
 * XREFs of ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180068A78
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1800053A0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005340 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040BC8 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     TemplateEventDescriptor @ 0x18004CC14 (TemplateEventDescriptor.c)
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180065974 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800688BC (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     Template_j @ 0x180069D9C (Template_j.c)
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180069DF4 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9DF4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800D9E88 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::StartMatchEngine(
        __int64 ***this,
        unsigned int a2,
        const GUID *a3,
        const GUID *a4)
{
  int v5; // r12d
  DWORD v6; // eax
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  DWORD v10; // eax
  char v11; // al
  __int64 *v12; // rbx
  __int64 v13; // rdi
  _QWORD *v14; // rsi
  _QWORD *i; // rdi
  __int64 *v16; // rax
  __int64 *j; // rax
  __int64 NextMatchEngineTrigger; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // ebx
  wil *v23; // rcx
  __int64 result; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  _BYTE *k; // rcx
  int v29; // eax
  unsigned int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // eax
  unsigned __int128 v34; // [rsp+30h] [rbp-F8h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD v36[2]; // [rsp+48h] [rbp-E0h] BYREF
  char v37; // [rsp+58h] [rbp-D0h]
  _QWORD v38[2]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v39[16]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+80h] [rbp-A8h]
  _QWORD v41[2]; // [rsp+88h] [rbp-A0h] BYREF
  _OWORD v42[2]; // [rsp+98h] [rbp-90h] BYREF
  HANDLE Handles[3]; // [rsp+B8h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v40 = -2LL;
  try
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      TlgWrite((TraceLoggingHProvider)this, &unk_180111D69, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v36[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v36[1] = 0LL;
    v37 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
      (Microsoft::Diagnostics::CThreadPrivilegeManager *)v36,
      a2,
      (bool)a3);
    v5 = 1;
    Handles[0] = this[1];
    Handles[1] = *((HANDLE *)qword_1801436E8 + 12);
    Handles[2] = *((HANDLE *)qword_1801436D0 + 11);
    do
    {
      v34 = 0LL;
      v6 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
      if ( v6 )
      {
        v10 = v6 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            if ( (unsigned int)dword_180143610 > 4 )
            {
              if ( (qword_180143620 & 0x10000) == 0
                || (v11 = 1, (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) != hProvider) )
              {
                v11 = 0;
              }
              if ( v11 )
                TlgWrite(v7, &unk_180111D3A, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v42);
            }
            v12 = *this[2];
            while ( v12 != (__int64 *)this[2] )
            {
              if ( (v12[7] - v12[6]) >> 4 )
              {
                v13 = *(_QWORD *)Microsoft::Diagnostics::CScenarioManager::GetScenarioById(
                                   (__int64)qword_1801436D0,
                                   (__int64)v38,
                                   (__int64)(v12 + 4));
                std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v38);
                if ( v13 )
                {
                  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
                    Template_j(v7, &MatchEngine_ManifestUpdateMaintainScenarioList, v12 + 4);
                }
                else
                {
                  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
                    Template_j(v7, &MatchEngine_ManifestUpdatePruneScenarioList, v12 + 4);
                  v14 = (_QWORD *)v12[7];
                  for ( i = (_QWORD *)v12[6]; i != v14; i += 2 )
                    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(i);
                  v12[7] = v12[6];
                }
              }
              if ( !*((_BYTE *)v12 + 25) )
              {
                v16 = (__int64 *)v12[2];
                if ( *((_BYTE *)v16 + 25) )
                {
                  for ( j = (__int64 *)v12[1]; !*((_BYTE *)j + 25) && v12 == (__int64 *)j[2]; j = (__int64 *)j[1] )
                    v12 = j;
                  v12 = j;
                }
                else
                {
                  do
                  {
                    v12 = v16;
                    v16 = (__int64 *)*v16;
                  }
                  while ( !*((_BYTE *)v16 + 25) );
                }
              }
            }
            if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
              TemplateEventDescriptor((__int64)v7, &MatchEngine_CompletedManifestUpdate);
            Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::CMatchEngine *)this);
          }
          else
          {
            v5 = 0;
          }
        }
        else if ( !*((_BYTE *)this + 49)
               || (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
                         L"DisableMatchEngine",
                         &v35) < 0
               || !v35 )
        {
          NextMatchEngineTrigger = Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(
                                     qword_1801436E8,
                                     v41);
          v42[0] = 0LL;
          if ( v42 == (_OWORD *)NextMatchEngineTrigger )
          {
            v19 = *((_QWORD *)&v42[0] + 1);
            v20 = *(_QWORD *)&v42[0];
          }
          else
          {
            v19 = *(_QWORD *)(NextMatchEngineTrigger + 8);
            *(_QWORD *)(NextMatchEngineTrigger + 8) = 0LL;
            v20 = *(_QWORD *)NextMatchEngineTrigger;
            *(_QWORD *)NextMatchEngineTrigger = 0LL;
          }
          v42[0] = 0uLL;
          v34 = __PAIR128__(v19, v20);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v42);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v41);
          v21 = Microsoft::Diagnostics::CMatchEngine::ProcessEvent((__int64)this, (__int64 *)&v34);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x342,
              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
              (const char *)(unsigned int)v21);
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v34);
            Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v36);
            return v22;
          }
        }
      }
      else
      {
        v5 = 0;
        if ( *((_BYTE *)this + 48) )
        {
          v25 = Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(qword_1801436E8, v39);
          v42[0] = 0LL;
          if ( v42 == (_OWORD *)v25 )
          {
            v26 = *((_QWORD *)&v42[0] + 1);
            v27 = *(_QWORD *)&v42[0];
          }
          else
          {
            v26 = *(_QWORD *)(v25 + 8);
            *(_QWORD *)(v25 + 8) = 0LL;
            v27 = *(_QWORD *)v25;
            *(_QWORD *)v25 = 0LL;
          }
          *((_QWORD *)&v34 + 1) = v26;
          v42[0] = 0uLL;
          *(_QWORD *)&v34 = v27;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v42);
          for ( k = v39; ; k = pData )
          {
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(k);
            if ( !v27 )
              break;
            v29 = Microsoft::Diagnostics::CMatchEngine::ProcessEvent((__int64)this, (__int64 *)&v34);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x327,
                (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
                (const char *)(unsigned int)v29);
              std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v34);
              Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v36);
              return v30;
            }
            v31 = Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(qword_1801436E8, pData);
            v42[0] = 0LL;
            if ( v42 == (_OWORD *)v31 )
            {
              v32 = *((_QWORD *)&v42[0] + 1);
              v27 = *(_QWORD *)&v42[0];
            }
            else
            {
              v32 = *(_QWORD *)(v31 + 8);
              *(_QWORD *)(v31 + 8) = 0LL;
              v27 = *(_QWORD *)v31;
              *(_QWORD *)v31 = 0LL;
            }
            v42[0] = v34;
            *((_QWORD *)&v34 + 1) = v32;
            *(_QWORD *)&v34 = v27;
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v42);
          }
        }
      }
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v34);
    }
    while ( v5 );
    Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v36);
    result = 0LL;
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException(v23);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      878LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      (const char *)v33);
    return 1LL;
  }
  return result;
}
