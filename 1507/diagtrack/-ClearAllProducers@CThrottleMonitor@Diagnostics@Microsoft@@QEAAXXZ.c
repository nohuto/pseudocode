/*
 * XREFs of ?ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002E5BC
 * Callers:
 *     ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005CFF0 (-ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@Z @ 0x18002EB48 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@U.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ClearAllProducers(
        Microsoft::Diagnostics::CThrottleMonitor *this)
{
  _QWORD *v1; // r14
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  __int64 *v7; // rax
  __int64 *i; // rax
  _QWORD *v9; // rbx
  _QWORD *j; // rdi
  __int128 v11; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (_QWORD *)((char *)this + 5296);
  v2 = (__int64 *)*((_QWORD *)this + 662);
  v3 = (__int64 *)*v2;
  while ( v3 != v2 )
  {
    v11 = 0LL;
    v4 = v3[7];
    v5 = v3[6];
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(&v11, v5, v4);
    if ( *(_BYTE *)(v11 + 48) )
    {
      if ( !*(_BYTE *)(v11 + 56) )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 32LL))(v11);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2BC,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\throttlemonitor.cpp",
            (const char *)(unsigned int)v6);
      }
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v11);
    if ( !*((_BYTE *)v3 + 25) )
    {
      v7 = (__int64 *)v3[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
  v9 = *(_QWORD **)(*v1 + 8LL);
  for ( j = v9; !*((_BYTE *)j + 25); v9 = j )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,lessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Erase(
      v1,
      j[2]);
    j = (_QWORD *)*j;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v9 + 6);
    operator delete(v9);
  }
  *(_QWORD *)(*v1 + 8LL) = *v1;
  *(_QWORD *)*v1 = *v1;
  *(_QWORD *)(*v1 + 16LL) = *v1;
  v1[1] = 0LL;
}
