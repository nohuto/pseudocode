/*
 * XREFs of ?OnInputAppPropertyChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::OnInputAppPropertyChanged(
        KeyboardHosting::TabTipAdapterPolicy *this,
        HSTRING a2,
        HSTRING a3)
{
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v6; // rax
  const void *v7; // rcx
  PCWSTR v8; // rax
  unsigned __int64 v9; // rax
  const void *v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  const __m128i *v14; // r9
  __int128 *v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r8
  __int128 *v18; // rax
  wchar_t *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rdi
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  const __m128i *v26; // r9
  __int128 *v27; // rcx
  __int128 *v28; // rax
  wchar_t *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // r8
  int v34; // [rsp+30h] [rbp-29h] BYREF
  __int128 v35; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 v36; // [rsp+48h] [rbp-11h]
  unsigned __int64 v37; // [rsp+50h] [rbp-9h]
  wchar_t String[8]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v39; // [rsp+68h] [rbp+Fh]
  _OWORD v40[2]; // [rsp+78h] [rbp+1Fh] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v6 = std::_WChar_traits<wchar_t>::length((__int64)StringRawBuffer);
  std::wstring::_Construct<1,unsigned short const *>((char **)&v35, v7, v6);
  v8 = WindowsGetStringRawBuffer(a3, 0LL);
  memset(v40, 0, sizeof(v40));
  v9 = std::_WChar_traits<wchar_t>::length((__int64)v8);
  std::wstring::_Construct<1,unsigned short const *>((char **)v40, v10, v9);
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"RegistryKeyNameForLastPositionX:");
  v13 = std::_WChar_traits<wchar_t>::length(v12);
  v15 = &v35;
  if ( v37 > 7 )
  {
    v15 = (__int128 *)v35;
  }
  v16 = -1LL;
  if ( std::_Traits_find<std::char_traits<unsigned short>>((__int64)v15, v36, 0LL, v14, v13) != -1 )
  {
    *(_OWORD *)String = 0LL;
    v39 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)&v35, v11);
    v17 = -1LL;
    if ( v36 - v11 != -1LL )
    {
      v17 = v36 - v11;
    }
    v18 = &v35;
    if ( v37 > 7 )
    {
      v18 = (__int128 *)v35;
    }
    std::wstring::_Construct<1,unsigned short const *>((char **)String, (char *)v18 + 2 * v11, v17);
    v34 = std::stoul(String, v19, v20);
    std::wstring::_Tidy_deallocate((__int64)String);
    v21 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
            (__int64 *)this + 7,
            (__int64)String,
            (unsigned int *)&v34);
    std::wstring::operator=((char *)(*(_QWORD *)v21 + 40LL), (char *)v40, v22);
  }
  v23 = std::_WChar_traits<wchar_t>::length((__int64)L"RegistryKeyNameForLastPositionY:");
  v25 = std::_WChar_traits<wchar_t>::length(v24);
  v27 = &v35;
  if ( v37 > 7 )
  {
    v27 = (__int128 *)v35;
  }
  if ( std::_Traits_find<std::char_traits<unsigned short>>((__int64)v27, v36, 0LL, v26, v25) != -1 )
  {
    *(_OWORD *)String = 0LL;
    v39 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)&v35, v23);
    if ( v36 - v23 != -1LL )
    {
      v16 = v36 - v23;
    }
    v28 = &v35;
    if ( v37 > 7 )
    {
      v28 = (__int128 *)v35;
    }
    std::wstring::_Construct<1,unsigned short const *>((char **)String, (char *)v28 + 2 * v23, v16);
    v34 = std::stoul(String, v29, v30);
    std::wstring::_Tidy_deallocate((__int64)String);
    v31 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
            (__int64 *)this + 9,
            (__int64)String,
            (unsigned int *)&v34);
    std::wstring::operator=((char *)(*(_QWORD *)v31 + 40LL), (char *)v40, v32);
  }
  std::wstring::_Tidy_deallocate((__int64)v40);
  std::wstring::_Tidy_deallocate((__int64)&v35);
  return 0LL;
}
