/*
 * XREFs of ?ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002E304
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18005CD94 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ThrottleNoisiestProducerAtTriggerBuffer(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  bool IsTestHookEnabled; // bl
  unsigned __int64 v3; // r15
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 *v13; // rax
  __int64 i; // rax
  _QWORD *v15; // r8
  int v16; // eax
  unsigned __int64 v17; // rcx
  int v18; // [rsp+58h] [rbp-49h]
  __int128 v19; // [rsp+68h] [rbp-39h] BYREF
  __int128 v20; // [rsp+78h] [rbp-29h] BYREF
  __int64 v21; // [rsp+88h] [rbp-19h]
  __int128 v22; // [rsp+90h] [rbp-11h]
  __int128 v23; // [rsp+A0h] [rbp-1h] BYREF
  unsigned __int16 v24[4]; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+C0h] [rbp+1Fh]
  unsigned __int64 v26; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v21 = -2LL;
  v26 = 7LL;
  v25 = 0LL;
  v24[0] = 0;
  std::wstring::assign((void **)v24, (char *)L"DisableProducerThrottling", 0x19uLL);
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v24);
  if ( v26 >= 8 )
    operator delete(*(void **)v24);
  if ( !IsTestHookEnabled )
  {
    v19 = 0LL;
    v3 = 0LL;
    v4 = (_QWORD *)*((_QWORD *)this + 662);
    v5 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 != v4 )
    {
      v6 = (_QWORD *)v19;
      do
      {
        v22 = *((_OWORD *)v5 + 2);
        v23 = 0LL;
        v7 = v5[7];
        v8 = v5[6];
        if ( v7 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
          v6 = (_QWORD *)v19;
        }
        std::_Ptr_base<CHttpRequest>::_Reset0(&v23, v8, v7);
        v9 = v23;
        if ( *(_BYTE *)(v23 + 48) && *(unsigned int *)(v23 + 52) > v3 )
        {
          v3 = *(unsigned int *)(v23 + 52);
          v20 = 0LL;
          v10 = *((_QWORD *)&v23 + 1);
          if ( *((_QWORD *)&v23 + 1) )
          {
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v23 + 1) + 8LL), 1u);
            v6 = (_QWORD *)v19;
            v10 = *((_QWORD *)&v23 + 1);
            v9 = v23;
          }
          std::_Ptr_base<CHttpRequest>::_Reset0(&v20, v9, v10);
          v11 = *((_QWORD *)&v20 + 1);
          *((_QWORD *)&v20 + 1) = *((_QWORD *)&v19 + 1);
          *((_QWORD *)&v19 + 1) = v11;
          v12 = (_QWORD *)v20;
          *(_QWORD *)&v20 = v6;
          v6 = v12;
          *(_QWORD *)&v19 = v12;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v20);
        }
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v23);
        if ( !*((_BYTE *)v5 + 25) )
        {
          v13 = (__int64 *)v5[2];
          if ( *((_BYTE *)v13 + 25) )
          {
            for ( i = v5[1]; !*(_BYTE *)(i + 25) && v5 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
              v5 = (_QWORD *)i;
            v5 = (_QWORD *)i;
          }
          else
          {
            do
            {
              v5 = v13;
              v13 = (__int64 *)*v13;
            }
            while ( !*((_BYTE *)v13 + 25) );
          }
        }
      }
      while ( v5 != v4 );
      if ( v6 )
      {
        v15 = v6 + 2;
        if ( v6[5] >= 8uLL )
          v15 = (_QWORD *)*v15;
        v18 = *((_DWORD *)this + 1328);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          &GUID_NULL,
          &GUID_NULL,
          11LL,
          600LL,
          0,
          1,
          L"Throttled noisiest producer at Trigger Buffer. %s, Hit: %llu, Th: %llu, Bff Size: %u",
          v15,
          v3,
          *(_QWORD *)(*((_QWORD *)this + 668) + 8LL * *((unsigned __int16 *)this + 2684)),
          v18);
        v16 = (*(__int64 (__fastcall **)(_QWORD *))(*v6 + 32LL))(v6);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x29E,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\throttlemonitor.cpp",
            (const char *)(unsigned int)v16);
        v17 = *((unsigned __int16 *)this + 2684);
        if ( v17 < ((__int64)(*((_QWORD *)this + 669) - *((_QWORD *)this + 668)) >> 3) - 1 )
          *((_WORD *)this + 2684) = v17 + 1;
      }
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v19);
  }
}
