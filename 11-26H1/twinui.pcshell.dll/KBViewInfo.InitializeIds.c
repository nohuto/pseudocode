/*
 * XREFs of ?InitializeIds@KBViewInfo@@QEAAXXZ
 * Callers:
 *     ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 * Callees:
 *     ??$emplace@AEBI@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@std@@_N@1@AEBI@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@2@AEBI@Z
 *     ?GetViewTypesString@KBViewInfo@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?IsAppDefaultView@KBViewInfo@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetViewTypeFromExperienceId
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KBViewInfo::InitializeIds(KBViewInfo *this)
{
  HSTRING *v2; // r15
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, HSTRING *); // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  __int64 v6; // rax
  const struct _tlgProvider_t *v7; // rbx
  const WCHAR *ViewTypesString; // rax
  HSTRING v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 v12[8]; // [rsp+48h] [rbp-9h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-1h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp+7h] BYREF
  const wchar_t *v15[2]; // [rsp+60h] [rbp+Fh] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp+1Fh] BYREF

  if ( !*((_QWORD *)this + 7) || *((_DWORD *)this + 26) == -1 )
  {
    v2 = (HSTRING *)((char *)this + 112);
    if ( !*((_QWORD *)this + 14) )
    {
      v3 = *(_QWORD *)this;
      v4 = *(void (__fastcall **)(__int64, HSTRING *))(**(_QWORD **)this + 616LL);
      WindowsDeleteString(0LL);
      *v2 = 0LL;
      v4(v3, v2);
    }
    if ( !KBViewInfo::IsAppDefaultView(this) )
    {
      *(_DWORD *)v12 = anonymous_namespace_::GetViewTypeFromExperienceId(v2);
      if ( *(_DWORD *)v12 != -1
        && *std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::find(
              (_QWORD *)this + 5,
              v15,
              v12) == *((_QWORD *)this + 6) )
      {
        std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::emplace<unsigned int const &>(
          (_QWORD *)this + 5,
          (__int64)v15,
          v12);
      }
      v6 = ExperienceManagerUtils::WindowFromViewWrapper(*(ExperienceManagerUtils **)this, v5);
      if ( v6 )
      {
        *((_DWORD *)this + 26) = v6;
      }
      v7 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v7 > 5u )
      {
        ViewTypesString = (const WCHAR *)KBViewInfo::GetViewTypesString((__int64)this, v16);
        if ( *((_QWORD *)ViewTypesString + 3) > 7uLL )
        {
          ViewTypesString = *(const WCHAR **)ViewTypesString;
        }
        v9 = (HSTRING)*((_QWORD *)this + 14);
        v13 = ViewTypesString;
        *(_DWORD *)v12 = *((_DWORD *)this + 26);
        StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
        v15[0] = (const wchar_t *)"InitializeIds:ApplicationViewId initialized";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          (__int64)v7,
          byte_180853B77,
          v10,
          v11,
          v15,
          &StringRawBuffer,
          (__int64)v12,
          &v13);
        std::wstring::_Tidy_deallocate((__int64)v16);
      }
    }
  }
}
