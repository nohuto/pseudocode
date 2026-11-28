/*
 * XREFs of ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180093EC0
 * Callers:
 *     ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788 (-TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094018 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x18009544C (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x1800C1B58 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath(__int64 a1, __int64 a2, void **a3)
{
  _RTL_CRITICAL_SECTION *v6; // r14
  __int64 v8; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v9; // [rsp+38h] [rbp-99h] BYREF
  void *Src[3]; // [rsp+40h] [rbp-91h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp-79h]
  __int64 v12; // [rsp+68h] [rbp-69h]
  char v13; // [rsp+70h] [rbp-61h]
  __int64 v14; // [rsp+78h] [rbp-59h]
  __int64 v15; // [rsp+80h] [rbp-51h]
  void *v16[4]; // [rsp+88h] [rbp-49h] BYREF
  __int16 v17; // [rsp+A8h] [rbp-29h]
  __int64 v18; // [rsp+B8h] [rbp-19h]
  __int64 v19; // [rsp+C0h] [rbp-11h]
  __int16 v20; // [rsp+C8h] [rbp-9h]
  __int64 v21; // [rsp+D8h] [rbp+7h]
  __int64 v22; // [rsp+E0h] [rbp+Fh]
  __int64 v23; // [rsp+E8h] [rbp+17h]

  v14 = -2LL;
  v15 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 344);
  v12 = a1 + 344;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 344));
  v13 = 1;
  v16[3] = (void *)7;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  v19 = 7LL;
  v18 = 0LL;
  v17 = 0;
  v22 = 7LL;
  v21 = 0LL;
  v20 = 0;
  v23 = 0LL;
  v11 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::operator=(v16, Src);
  if ( v11 >= 8 )
    operator delete(Src[0]);
  Microsoft::Diagnostics::CAppIdCache::GetCacheEntry(a1 + 64, &v8, v16);
  Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(a1, a2, &v8);
  if ( v8 )
  {
    Microsoft::Diagnostics::CAppIdCache::Dereference(v8, &v9);
    v8 = 0LL;
    v9 = 0LL;
  }
  Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v16);
  LeaveCriticalSection(v6);
  return a2;
}
