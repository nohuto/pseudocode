/*
 * XREFs of ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18008B3A0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180018B48 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x180018BF4 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18003B894 (-GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VCMetadata@Diagnos.c)
 *     ?find@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18003C278 (-find@-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uhash_com.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18005CD94 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180094148 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CETWConsumer::AddEtwTriggerToBuffer(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 *MetadataByName; // rax
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 *v14; // r14
  Microsoft::Diagnostics::CTriggerBuffer *v15; // rdi
  const void *v16; // rax
  volatile signed __int32 *v17; // rdi
  __int64 v18; // r14
  __int64 *v19; // rsi
  Microsoft::Diagnostics::CTriggerBuffer *v20; // rdi
  const void *v21; // rax
  char v22; // bl
  Microsoft::Diagnostics::CHeartBeat *v23; // rdi
  _RTL_CRITICAL_SECTION *v24; // rbx
  __int64 v25; // [rsp+28h] [rbp-69h] BYREF
  volatile signed __int32 *v26; // [rsp+30h] [rbp-61h]
  __int128 v27; // [rsp+38h] [rbp-59h] BYREF
  __int128 v28; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v29[2]; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v30[3]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v31[2]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v32; // [rsp+90h] [rbp-1h] BYREF
  void *v33[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+17h]
  unsigned __int64 v35; // [rsp+B0h] [rbp+1Fh]

  v30[2] = -2LL;
  if ( a4 )
  {
    v35 = 7LL;
    v34 = 0LL;
    LOWORD(v33[0]) = 0;
    std::wstring::assign(v33, (char *)L"_appid", 6uLL);
    MetadataByName = Microsoft::Diagnostics::CMetadataEngine::GetMetadataByName(
                       (__int64)qword_180143740,
                       v29,
                       (__int64)v33);
    std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(
      &v25,
      MetadataByName);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v29);
    if ( v35 >= 8 )
      operator delete(v33[0]);
    v35 = 7LL;
    v34 = 0LL;
    LOWORD(v33[0]) = 0;
    v7 = v25;
    if ( v25 )
    {
      v28 = 0LL;
      v8 = a2[1];
      v9 = *a2;
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        v7 = v25;
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(&v28, v9, v8);
      v10 = *(_QWORD *)(v7 + 384);
      LOBYTE(v10) = *std::_Hash<std::_Uset_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,0>>::find(
                       (_QWORD *)(v7 + 384),
                       &v32,
                       (__int64)&v28) != v10;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v28);
      if ( (_BYTE)v10 )
      {
        v27 = 0LL;
        v11 = a2[1];
        v12 = *a2;
        if ( v11 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
          v7 = v25;
        }
        std::_Ptr_base<CHttpRequest>::_Reset0(&v27, v12, v11);
        Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(v7, &v27);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v27);
      }
    }
    v13 = *a2;
    v14 = std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(v30, a2);
    v15 = qword_1801436E8;
    v16 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
    Microsoft::Diagnostics::CTriggerBuffer::AddTrigger((__int64)v15 + 120, v14, v16);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v30);
    if ( v26 )
    {
      if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
      {
        v17 = v26;
        (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
        if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
      }
    }
  }
  if ( a3 || (*(_BYTE *)(*a2 + 192) & 1) != 0 )
  {
    v18 = *a2;
    v19 = std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(v31, a2);
    v20 = qword_1801436E8;
    v21 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 48LL))(v18);
    v22 = Microsoft::Diagnostics::CTriggerBuffer::AddTrigger((__int64)v20, v19, v21);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v31);
    if ( !v22 )
    {
      v23 = qword_180143758;
      v24 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
      ++*((_DWORD *)v23 + 18);
      LeaveCriticalSection(v24);
    }
  }
}
