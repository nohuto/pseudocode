/*
 * XREFs of ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x18011DB98
 * Callers:
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18011D17C (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18010F824 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18010F8D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18011AA7C (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18011D5A4 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?ReadHKCUStringValue@SessionIdStore@@CA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_KPEAG@Z @ 0x18011DB04 (-ReadHKCUStringValue@SessionIdStore@@CA_KAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall SessionIdStore::RetrieveSessionId(__int64 a1, _QWORD *a2, __int64 a3, const WCHAR *a4)
{
  int HKCUStringValue; // ebx
  _QWORD *v7; // r9
  _QWORD *v8; // rax
  unsigned __int64 v9; // rdx
  _QWORD v11[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-38h]
  WCHAR SubKey[16]; // [rsp+50h] [rbp-30h] BYREF

  SessionIdStore::GetSubkeyForPayloadType(SubKey);
  HKCUStringValue = SessionIdStore::ReadHKCUStringValue(SubKey, a4, 0, 0LL);
  std::wstring::wstring((__int64)v11);
  v7 = v11;
  if ( v12 >= 8 )
    v7 = (_QWORD *)v11[0];
  if ( SessionIdStore::ReadHKCUStringValue(SubKey, a4, HKCUStringValue, (__int64)v7) )
  {
    v8 = v11;
    if ( v12 >= 8 )
      v8 = (_QWORD *)v11[0];
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v8 + v9) );
    std::wstring::resize(v11, v9, 0);
    std::wstring::wstring(a2, v11);
  }
  else
  {
    std::wstring::wstring((__int64)a2);
  }
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(SubKey, 1, 0LL);
  return a2;
}
