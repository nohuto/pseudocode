/*
 * XREFs of ?EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005D208
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders(
        Microsoft::Diagnostics::CTriggerBuffer *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  RTL_SRWLOCK *v3; // r14
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v9; // rax
  __int64 i; // rax
  _RTL_CRITICAL_SECTION *v11; // [rsp+20h] [rbp-50h]
  __int128 v12; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v11 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
  AcquireSRWLockShared(v3);
  v4 = *(_QWORD **)(*((_QWORD *)this + 13) + 5296LL);
  v5 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 != v4 )
  {
    do
    {
      v12 = 0LL;
      v6 = v5[7];
      v7 = v5[6];
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v12, v7, v6);
      if ( !*(_BYTE *)(v12 + 48) )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 24LL))(v12);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2EA,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\throttlemonitor.cpp",
            (const char *)(unsigned int)v8);
      }
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v12);
      if ( !*((_BYTE *)v5 + 25) )
      {
        v9 = (__int64 *)v5[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = v5[1]; !*(_BYTE *)(i + 25) && v5 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
            v5 = (_QWORD *)i;
          v5 = (_QWORD *)i;
        }
        else
        {
          do
          {
            v5 = v9;
            v9 = (__int64 *)*v9;
          }
          while ( !*((_BYTE *)v9 + 25) );
        }
      }
    }
    while ( v5 != v4 );
    v2 = v11;
  }
  ReleaseSRWLockShared(v3);
  LeaveCriticalSection(v2);
}
