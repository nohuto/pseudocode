/*
 * XREFs of ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x18009544C
 * Callers:
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@123@@Z @ 0x180093E14 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180093EC0 (-QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagn.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x180095528 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetAppDataForCacheEntry(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 AppDataFromAppInfo; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_BYTE *)(v3 + 152) = 1;
    AppDataFromAppInfo = Microsoft::Diagnostics::CAppIdMetadata::GetAppDataFromAppInfo(a1, v13, v3 + 24);
    v12 = 0LL;
    if ( &v12 == (__int128 *)AppDataFromAppInfo )
    {
      v6 = *((_QWORD *)&v12 + 1);
      v7 = v12;
    }
    else
    {
      v6 = *(_QWORD *)(AppDataFromAppInfo + 8);
      *(_QWORD *)(AppDataFromAppInfo + 8) = 0LL;
      v7 = *(_QWORD *)AppDataFromAppInfo;
      *(_QWORD *)AppDataFromAppInfo = 0LL;
    }
    v8 = *(_QWORD *)(v3 + 136);
    *(_QWORD *)(v3 + 136) = v6;
    *((_QWORD *)&v12 + 1) = v8;
    *(_QWORD *)&v12 = *(_QWORD *)(v3 + 128);
    *(_QWORD *)(v3 + 128) = v7;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v12);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v13);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v9 = *(_QWORD *)(v3 + 136);
  v10 = *(_QWORD *)(v3 + 128);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(a2, v10, v9);
  return a2;
}
