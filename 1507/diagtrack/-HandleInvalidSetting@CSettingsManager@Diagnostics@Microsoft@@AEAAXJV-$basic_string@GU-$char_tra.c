/*
 * XREFs of ?HandleInvalidSetting@CSettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18001F72C
 * Callers:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x18001F4FC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F4FC.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x180025C48 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002663C (-_Eqrange@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CSettingsManager::HandleInvalidSetting(
        __int64 a1,
        int a2,
        void **a3,
        void **a4)
{
  void *v7; // rax
  void *v8; // rcx
  __int64 **v9; // r8
  __int64 *v10; // r9
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 *i; // rdx
  _BYTE v14[16]; // [rsp+68h] [rbp-50h] BYREF
  void **v15; // [rsp+78h] [rbp-40h]
  void **v16; // [rsp+80h] [rbp-38h]

  v16 = a3;
  v15 = a4;
  if ( (unsigned __int64)a4[3] < 8 )
    v7 = a4;
  else
    v7 = *a4;
  if ( (unsigned __int64)a3[3] < 8 )
    v8 = a3;
  else
    v8 = *a3;
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
    &GUID_NULL,
    &GUID_NULL,
    43LL,
    1900LL,
    a2,
    3,
    L"setting %s has invalid value: %s.",
    v8,
    v7);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  v9 = (__int64 **)std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Eqrange(
                     a1 + 56,
                     v14,
                     a3);
  v10 = v9[1];
  v11 = *v9;
  while ( v11 != v10 )
  {
    if ( !*((_BYTE *)v11 + 25) )
    {
      v12 = (__int64 *)v11[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v11 = i;
        v11 = i;
      }
      else
      {
        do
        {
          v11 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    a1 + 56,
    v14,
    *v9,
    v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  if ( (unsigned __int64)a3[3] >= 8 )
    operator delete(*a3);
  a3[3] = (void *)7;
  a3[2] = 0LL;
  *(_WORD *)a3 = 0;
  if ( (unsigned __int64)a4[3] >= 8 )
    operator delete(*a4);
  a4[3] = (void *)7;
  a4[2] = 0LL;
  *(_WORD *)a4 = 0;
}
