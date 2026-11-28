/*
 * XREFs of ?HashStringIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NKAEBV45@1@Z @ 0x180076E98
 * Callers:
 *     ?HashStringPropIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_NKV45@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180076FC0 (-HashStringPropIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@V.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x180014B8C (-ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$HashString@_K@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEA_KPEBGK@Z @ 0x18007D77C (--$HashString@_K@BCryptProvider@Diagnostics@Microsoft@@QEAAJAEA_KPEBGK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18007D864 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18007D864.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::HashStringIfRequested(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        void **a5,
        __int64 a6)
{
  void *v7; // rdx
  int v8; // eax
  void **v9; // rax
  unsigned __int8 v11[8]; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  void *v14[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = -2LL;
  v7 = a5;
  v12 = 0;
  if ( a3 )
  {
    if ( (unsigned __int64)a5[3] >= 8 )
      v7 = *a5;
    v8 = Microsoft::Diagnostics::BCryptProvider::HashString<unsigned __int64>(a1 + 296, v11, v7);
    if ( v8 >= 0 )
    {
      v9 = Microsoft::Diagnostics::Utils::ConvertBufferToHexString(v14, v11, 8u);
      std::operator+<unsigned short>(a2, a6, v9);
      if ( v14[3] >= (void *)8 )
        operator delete(v14[0]);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x23A,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
        (const char *)(unsigned int)v8);
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)a2 = 0;
      std::wstring::assign((void **)a2, (char *)&psz, 0LL);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((void **)a2, a5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  return a2;
}
