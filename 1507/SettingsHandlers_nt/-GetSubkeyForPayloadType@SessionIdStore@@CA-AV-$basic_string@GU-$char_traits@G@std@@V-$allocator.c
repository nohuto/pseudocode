/*
 * XREFs of ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18011D5A4
 * Callers:
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x18011DB98 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@W4PayloadType@@K@Z @ 0x18021262C (-OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA-AV-$unique_any_t@V-$unique_storage@U-$re.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x18011B45C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?PayloadNameFromType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18011DABC (-PayloadNameFromType@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Payloa.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SessionIdStore::GetSubkeyForPayloadType(_QWORD *a1)
{
  __int64 v2; // rax
  _QWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF

  v2 = PayloadNameFromType(v4);
  std::operator+<unsigned short>(a1, (__int64)L"Control Panel\\International\\LanguageComponentsInstallation\\", v2);
  std::wstring::_Tidy(v4, 1, 0LL);
  return a1;
}
