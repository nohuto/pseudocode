/*
 * XREFs of ?StartHideTest@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 * Callers:
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::StartHideTest(UndockedSearchAppExperienceManager *this, char a2)
{
  int v4; // r14d
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  const unsigned __int16 *v7; // rax
  unsigned __int64 v8; // rax
  const void *v9; // rcx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 **v11; // rax
  __int64 v12; // rcx
  volatile signed __int32 **v13; // rax
  volatile signed __int32 *v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  _OWORD v16[2]; // [rsp+38h] [rbp-28h] BYREF

  v14 = 0LL;
  v4 = *((_DWORD *)this + 188);
  v5 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data(&v14);
  *(_QWORD *)&v15 = v5;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 84);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v5 + 2));
  *((_DWORD *)v5 + 71) = v4;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v5 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v15);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v15);
  v6 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data(&v14);
  *(_QWORD *)&v15 = v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 84);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
  *((_BYTE *)v6 + 272) = a2;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v6 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v15);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v15);
  v7 = winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 864));
  memset(v16, 0, sizeof(v16));
  v8 = std::_WChar_traits<wchar_t>::length((__int64)v7);
  std::wstring::_Construct<1,unsigned short const *>((char **)v16, v9, v8);
  v10 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data(&v14);
  *(_QWORD *)&v15 = v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 84);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v10 + 2));
  std::wstring::operator=((_OWORD *)v10 + 19, (__int64)v16);
  if ( v10 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v10 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v15);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v15);
  std::wstring::_Tidy_deallocate((__int64)v16);
  v11 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data(&v14);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::operator=(
    (volatile signed __int32 **)this + 113,
    v11);
  v12 = *((_QWORD *)this + 113);
  if ( v12 && tip2::details::shared_data<1,0,0>::has_ever_started(v12 + 8) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 113);
  }
  v13 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)this + 113);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v13 + 2), &v15);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>(&v14);
}
