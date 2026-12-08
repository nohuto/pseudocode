/*
 * XREFs of ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$CreateExternalVector@PEAUHSTRING__@@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEAPEAU?$IVector@PEAUHSTRING__@@@234@@ZPEAPEAV?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@1234@@Z
 *     ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingOverlayExperienceManager::GetRelevantRunningProcessList(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 i; // rdi
  const WCHAR *v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID); // r14
  HSTRING_HEADER *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-29h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-21h] BYREF
  HSTRING_HEADER v17; // [rsp+30h] [rbp-19h] BYREF
  __int128 v18; // [rsp+50h] [rbp+7h] BYREF
  __int64 v19; // [rsp+60h] [rbp+17h]
  __int128 v20; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( a3 )
  {
    v21 = 0LL;
    v19 = 0LL;
    v15 = 0LL;
    v20 = 0LL;
    v18 = 0LL;
    GamingOverlayExperienceManager::GetNonServiceProcessListAndIds(a1, (__int64)&v20, a2);
    GamingOverlayExperienceManager::GetSortedUniqueProcessList(v5, (__int64 *)&v20, &v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = Windows::Foundation::Collections::Internal::detail::CreateExternalVector<HSTRING__ *,Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>(
           v6,
           &v15);
    v4 = v7;
    if ( v7 >= 0 )
    {
      for ( i = v18; i != *((_QWORD *)&v18 + 1); i += 32LL )
      {
        v10 = (const WCHAR *)i;
        v11 = v15;
        v12 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v15 + 104LL);
        if ( *(_QWORD *)(i + 24) > 7uLL )
        {
          v10 = *(const WCHAR **)i;
        }
        v16 = v10;
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v16);
        v7 = v12(v11, v13[1].Reserved.Reserved1);
        v4 = v7;
        if ( v7 < 0 )
        {
          v8 = 1472LL;
          goto LABEL_14;
        }
      }
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 64LL))(v15, a3);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 1475LL;
        goto LABEL_14;
      }
      v4 = 0;
    }
    else
    {
      v8 = 1468LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    std::vector<std::wstring>::_Tidy((__int64)&v18);
    std::vector<std::pair<unsigned long,std::wstring>>::_Tidy((__int64)&v20);
  }
  else
  {
    v4 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1460LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x80004003LL);
  }
  return v4;
}
