/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z @ 0x18007E330
 * Callers:
 *     ?CreateJsonValueFromString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007C744 (-CreateJsonValueFromString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11@Z @ 0x18008F078 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x180095528 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180005BE8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18001CD5C (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(__int64 a1, __int16 a2)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // rax
  bool v8; // cf
  _WORD *v9; // rax
  unsigned __int64 v10; // rdx

  v2 = *(_QWORD *)(a1 + 48);
  v3 = a1 + 8;
  v4 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    v2 = 1LL;
  v7 = *(_QWORD *)a1 * ((unsigned __int64)(v2 + *(_QWORD *)(a1 + 24)) / *(_QWORD *)a1 + 1);
  if ( v4 <= v7 && *(_QWORD *)(a1 + 32) != v7 && std::wstring::_Grow((unsigned __int64 *)(a1 + 8), v7, 1) )
  {
    v8 = *(_QWORD *)(v3 + 24) < 8uLL;
    *(_QWORD *)(v3 + 16) = v4;
    if ( v8 )
      v9 = (_WORD *)v3;
    else
      v9 = *(_WORD **)v3;
    v9[v4] = 0;
  }
  v10 = *(_QWORD *)(a1 + 48);
  if ( v10 )
  {
    if ( v10 > 1 )
      std::wstring::append((_WORD **)v3, v10 - 1, *(_WORD *)(a1 + 44));
    std::wstring::push_back((const void **)v3, a2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  else
  {
    std::wstring::push_back((const void **)v3, a2);
  }
  return a1;
}
