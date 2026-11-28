/*
 * XREFs of ?IsProducerEnabled@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18005CF28
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18002E9C0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Mic.c)
 */

char __fastcall Microsoft::Diagnostics::CTriggerBuffer::IsProducerEnabled(
        Microsoft::Diagnostics::CTriggerBuffer *this,
        const struct _GUID *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rax
  char v8; // bl
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    AcquireSRWLockShared(*((PSRWLOCK *)this + 13));
    v6 = *((_QWORD *)this + 13);
    v7 = *std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::find(
            (__int64 *)(v6 + 5296),
            &v12,
            a2);
    if ( v7 == *(_QWORD *)(v6 + 5296) )
    {
      v8 = 0;
    }
    else
    {
      v8 = *(_BYTE *)(*(_QWORD *)(v7 + 48) + 48LL);
      if ( v8 )
      {
        v9 = *std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::find(
                (__int64 *)(v6 + 5296),
                &v12,
                a2);
        if ( v9 != *(_QWORD *)(v6 + 5296) )
        {
          v10 = *(_QWORD *)(v9 + 48);
          if ( *(_BYTE *)(v10 + 48) )
            ++*(_DWORD *)(v10 + 52);
        }
      }
    }
    ReleaseSRWLockShared(v5);
  }
  else
  {
    v8 = 1;
  }
  LeaveCriticalSection(v2);
  return v8;
}
