/*
 * XREFs of ?AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D070
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??A?$map@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBU_GUID@@@Z @ 0x18002E8AC (--A-$map@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@UlessGuid@@V-$allocator@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18002E9C0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Mic.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CTriggerBuffer::AddForwarder(__int64 a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r14
  RTL_SRWLOCK *v5; // r15
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int128 v14; // [rsp+28h] [rbp-49h] BYREF
  __int128 v15; // [rsp+38h] [rbp-39h] BYREF
  __int128 *v16; // [rsp+48h] [rbp-29h]
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp-21h]
  char v18; // [rsp+58h] [rbp-19h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+60h] [rbp-11h]
  char v20; // [rsp+68h] [rbp-9h]
  __int64 v21; // [rsp+70h] [rbp-1h]
  _QWORD v22[2]; // [rsp+78h] [rbp+7h] BYREF
  __int128 v23; // [rsp+88h] [rbp+17h] BYREF

  v21 = -2LL;
  v22[1] = a2;
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  v19 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v20 = 1;
  v5 = *(RTL_SRWLOCK **)(a1 + 104);
  v17 = v5;
  AcquireSRWLockExclusive(v5);
  v18 = 1;
  v14 = 0LL;
  v6 = a2[1];
  v7 = *a2;
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v4 = v19;
    v5 = v17;
  }
  std::_Ptr_base<CHttpRequest>::_Reset0(&v14, v7, v6);
  v16 = &v14;
  v8 = *(_QWORD *)(a1 + 104);
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)v14 + 40LL))(v14, &v23);
  if ( *std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::find(
          (__int64 *)(v8 + 5296),
          v22,
          &v23) == *(_QWORD *)(v8 + 5296) )
  {
    v9 = std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,lessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::operator[](
           (__int64 *)(v8 + 5296),
           &v23);
    v15 = 0LL;
    v10 = *((_QWORD *)&v14 + 1);
    v11 = v14;
    if ( *((_QWORD *)&v14 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 8LL));
      v4 = v19;
      v5 = v17;
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v15, v11, v10);
    v12 = *((_QWORD *)&v15 + 1);
    *((_QWORD *)&v15 + 1) = v9[1];
    v9[1] = v12;
    v13 = v15;
    *(_QWORD *)&v15 = *v9;
    *v9 = v13;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v15);
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v14);
  ReleaseSRWLockExclusive(v5);
  LeaveCriticalSection(v4);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2);
}
