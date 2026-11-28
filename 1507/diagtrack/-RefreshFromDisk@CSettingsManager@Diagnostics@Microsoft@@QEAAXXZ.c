/*
 * XREFs of ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001F194
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18001E5AC (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F490 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001F8B8 (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180025D20 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V1.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180026930 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBI.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::RefreshFromDisk(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  char *v3; // rbx
  void **v4; // rax
  void **v5; // rbx
  void **v6; // rdi
  int AllSettingsFiles; // ebp
  __int64 ***v8; // rdi
  __int64 **i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v11; // [rsp+90h] [rbp+8h] BYREF
  char v12; // [rsp+98h] [rbp+10h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v3 = (char *)this + 56;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
    (char *)this + 56,
    *(_QWORD *)(*((_QWORD *)this + 7) + 8LL));
  *(_QWORD *)(*(_QWORD *)v3 + 8LL) = *(_QWORD *)v3;
  **(_QWORD **)v3 = *(_QWORD *)v3;
  *(_QWORD *)(*(_QWORD *)v3 + 16LL) = *(_QWORD *)v3;
  *((_QWORD *)this + 8) = 0LL;
  LeaveCriticalSection(v2);
  v4 = (void **)*((_QWORD *)this + 53);
  v5 = (void **)*v4;
  *v4 = v4;
  *(_QWORD *)(*((_QWORD *)this + 53) + 8LL) = *((_QWORD *)this + 53);
  *((_QWORD *)this + 54) = 0LL;
  if ( v5 != *((void ***)this + 53) )
  {
    do
    {
      v6 = (void **)*v5;
      if ( (unsigned __int64)v5[5] >= 8 )
        operator delete(v5[2]);
      v5[5] = (void *)7;
      v5[4] = 0LL;
      *((_WORD *)v5 + 8) = 0;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 != *((void ***)this + 53) );
  }
  v11 = *((_QWORD *)this + 53);
  *((_QWORD *)this + 56) = *((_QWORD *)this + 55);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>>>::_Insert_n(
    (_DWORD)this + 440,
    (unsigned int)&v12,
    *((_QWORD *)this + 55),
    16,
    (__int64)&v11);
  *((_QWORD *)this + 58) = 7LL;
  *((_QWORD *)this + 59) = 8LL;
  AllSettingsFiles = Microsoft::Diagnostics::CSettingsManager::LoadAllSettingsFiles(this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  v8 = (__int64 ***)*((_QWORD *)this + 5);
  for ( i = *v8; i != (__int64 **)v8; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[2] + 8))(i[2]);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  if ( AllSettingsFiles < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      235LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)AllSettingsFiles);
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      &GUID_NULL,
      &GUID_NULL,
      0LL,
      400LL,
      AllSettingsFiles,
      3,
      L"Failed to update settings");
  }
}
