/*
 * XREFs of ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18005CBD0
 * Callers:
 *     ?GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18003DB3C (-GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrig.c)
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180069DF4 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18002E9C0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Mic.c)
 *     ?begin@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x18005D51C (-begin@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger(__int64 a1, _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r15
  bool v5; // zf
  __int64 v6; // rdx
  _QWORD *v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  RTL_SRWLOCK *v13; // r12
  const void *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int128 v20; // [rsp+30h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+40h] [rbp-40h]
  char v22; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h]
  char v24; // [rsp+58h] [rbp-28h]
  _BYTE v25[32]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+30h] BYREF
  _QWORD *v27; // [rsp+B8h] [rbp+38h]

  v27 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  v21 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v22 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v6 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::begin(a1, v25);
    v7 = *(_QWORD **)v6;
    if ( *(_QWORD *)v6 )
      v7 = (_QWORD *)*v7;
    v8 = *(__int64 **)(v7[1] + 8 * (*(_QWORD *)(v6 + 16) & (v7[2] - 1LL)));
    v20 = 0LL;
    v9 = v8[1];
    v10 = *v8;
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      v4 = v21;
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v20, v10, v9);
    v11 = *((_QWORD *)&v20 + 1);
    *((_QWORD *)&v20 + 1) = a2[1];
    a2[1] = v11;
    v12 = v20;
    *(_QWORD *)&v20 = *a2;
    *a2 = v12;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v20);
    if ( !*(_QWORD *)(a1 + 32) )
      goto LABEL_12;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(*(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 24) & (*(_QWORD *)(a1 + 16) - 1LL))));
    v5 = (*(_QWORD *)(a1 + 32))-- == 1LL;
    if ( v5 )
      *(_QWORD *)(a1 + 24) = 0LL;
    else
      ++*(_QWORD *)(a1 + 24);
    v5 = *(_QWORD *)(a1 + 32) == 0LL;
  }
  if ( v5 )
LABEL_12:
    ResetEvent(*(HANDLE *)(a1 + 96));
  if ( *a2 )
  {
    v13 = *(RTL_SRWLOCK **)(a1 + 104);
    if ( v13 )
    {
      v23 = *(_QWORD *)(a1 + 104);
      AcquireSRWLockShared(v13);
      v24 = 1;
      v14 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 48LL))(*a2);
      v15 = *(_QWORD *)(a1 + 104);
      v16 = *std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::find(
               (__int64 *)(v15 + 5296),
               &v26,
               v14);
      if ( v16 != *(_QWORD *)(v15 + 5296) )
      {
        v17 = *(_QWORD *)(v16 + 48);
        v18 = *(_DWORD *)(v17 + 52);
        if ( v18 )
          *(_DWORD *)(v17 + 52) = v18 - 1;
      }
      ReleaseSRWLockShared(v13);
    }
  }
  LeaveCriticalSection(v4);
  return a2;
}
