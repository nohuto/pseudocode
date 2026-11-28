/*
 * XREFs of ?ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x180014B8C
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x180011434 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ?HashStringIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NKAEBV45@1@Z @ 0x180076E98 (-HashStringIfRequested@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A25C0 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Microsoft::Diagnostics::Utils::ConvertBufferToHexString(
        void **a1,
        unsigned __int8 *a2,
        unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v7; // [rsp+50h] [rbp-1h] BYREF
  void *v8[3]; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 v9; // [rsp+70h] [rbp+1Fh]
  int v10; // [rsp+78h] [rbp+27h]
  __int16 v11; // [rsp+7Ch] [rbp+2Bh]
  __int64 v12; // [rsp+80h] [rbp+2Fh]

  v3 = a3;
  v7 = 128LL;
  v9 = 7LL;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  std::wstring::assign(v8, (char *)&psz, 0LL);
  v10 = 0;
  v11 = 32;
  v12 = 0LL;
  if ( (_DWORD)v3 )
  {
    v10 = 1;
    v11 = 48;
    do
    {
      v12 = 2LL;
      Microsoft::Diagnostics::CWideStringStream::operator<<(&v7, *a2++);
      --v3;
    }
    while ( v3 );
  }
  else
  {
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v7, (char *)L"-- Warning: buffer empty --");
  }
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::assign(a1, v8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v9 >= 8 )
    operator delete(v8[0]);
  return a1;
}
