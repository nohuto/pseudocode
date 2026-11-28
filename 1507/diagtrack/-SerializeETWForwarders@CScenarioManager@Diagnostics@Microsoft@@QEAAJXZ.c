/*
 * XREFs of ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800479E0
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x180018BF4 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180046F38 (-DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180047120 (-CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@II_K1@Z @ 0x18004764C (-CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@II_K.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::SerializeETWForwarders(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  int v3; // eax
  unsigned int v4; // ebx
  wil *v5; // rcx
  __int64 result; // rax
  int TopLevelAutologgerRegistryKey; // eax
  unsigned int v8; // ebx
  __int64 *v9; // rdi
  __int64 *v10; // rbx
  int v11; // r8d
  int ForwarderAutologgerRegistryKey; // eax
  volatile signed __int32 *v13; // r14
  __int64 *v14; // rax
  __int64 *i; // rax
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v20; // [rsp+70h] [rbp+8h]

  try
  {
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 256);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
    v3 = Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey();
    v4 = v3;
    if ( v3 >= 0 )
    {
      TopLevelAutologgerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutologgerRegistryKey();
      v8 = TopLevelAutologgerRegistryKey;
      if ( TopLevelAutologgerRegistryKey >= 0 )
      {
        v9 = (__int64 *)*((_QWORD *)this + 37);
        v10 = (__int64 *)*v9;
        while ( v10 != v9 )
        {
          if ( *(_BYTE *)(v10[8] + 8) == 1 )
          {
            std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(
              &v16,
              v10 + 8);
            v11 = 897;
            if ( *(_BYTE *)(v16 + 57) )
              v11 = 945;
            ForwarderAutologgerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey(
                                               (IID *)(v16 + 64),
                                               *(unsigned __int8 *)(v16 + 96),
                                               v11,
                                               *(_QWORD *)(v16 + 80),
                                               *(_QWORD *)(v16 + 88));
            if ( ForwarderAutologgerRegistryKey < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xB3C,
                (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                (const char *)(unsigned int)ForwarderAutologgerRegistryKey);
            if ( v17 )
            {
              if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
              {
                v13 = v17;
                (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
                if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
              }
            }
          }
          if ( !*((_BYTE *)v10 + 25) )
          {
            v14 = (__int64 *)v10[2];
            if ( *((_BYTE *)v14 + 25) )
            {
              for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                v10 = i;
              v10 = i;
            }
            else
            {
              do
              {
                v10 = v14;
                v14 = (__int64 *)*v14;
              }
              while ( !*((_BYTE *)v14 + 25) );
            }
          }
        }
        LeaveCriticalSection(v2);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xB23,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)(unsigned int)TopLevelAutologgerRegistryKey);
        LeaveCriticalSection(v2);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB20,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v3);
      LeaveCriticalSection(v2);
      result = v4;
    }
  }
  catch ( ... )
  {
    v20 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB42,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v20);
    return v20;
  }
  return result;
}
