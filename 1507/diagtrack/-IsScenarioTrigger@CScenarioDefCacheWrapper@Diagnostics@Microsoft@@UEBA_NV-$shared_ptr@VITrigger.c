/*
 * XREFs of ?IsScenarioTrigger@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005CA40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::IsScenarioTrigger(__int64 a1, __int64 *a2)
{
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rdx
  char v6; // bl
  _OWORD v8[2]; // [rsp+28h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v8[0] = 0LL;
  v4 = a2[1];
  v5 = *a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(v8, v5, v4);
  v6 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v3 + 8LL))(v3, v8);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2);
  return v6;
}
