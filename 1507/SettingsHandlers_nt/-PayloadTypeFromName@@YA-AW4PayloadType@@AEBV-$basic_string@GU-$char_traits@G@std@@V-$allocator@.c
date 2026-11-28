/*
 * XREFs of ?PayloadTypeFromName@@YA?AW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180113B54
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18010FB60 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800FA3D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x18011014C (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 */

__int64 __fastcall PayloadTypeFromName(__int64 a1)
{
  wchar_t **v2; // rbx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = &off_1802E72B0;
  while ( (unsigned int)std::wstring::compare(a1, (__int64)*v2) )
  {
    v2 += 2;
    if ( v2 == (wchar_t **)"Invalid linguistic payload name - field 'LinguisticPayloadType' in feature manifest is invalid" )
      goto LABEL_6;
  }
  if ( v2 == (wchar_t **)"Invalid linguistic payload name - field 'LinguisticPayloadType' in feature manifest is invalid" )
  {
LABEL_6:
    std::invalid_argument::invalid_argument(
      (std::invalid_argument *)pExceptionObject,
      "Invalid linguistic payload name - field 'LinguisticPayloadType' in feature manifest is invalid");
    throw (std::invalid_argument *)pExceptionObject;
  }
  return *((unsigned int *)v2 + 2);
}
