/*
 * XREFs of ?VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@@Z @ 0x180007424
 * Callers:
 *     ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007210 (-TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CExtensionManager::VerifyModuleSignature(__int64 a1, __int64 a2)
{
  FARPROC ProcAddress; // rax
  const wchar_t *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  void **v6; // rax
  __int64 v8; // [rsp+50h] [rbp+Fh] BYREF
  void *v9[3]; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int64 v10; // [rsp+70h] [rbp+2Fh]
  int v11; // [rsp+78h] [rbp+37h]
  __int16 v12; // [rsp+7Ch] [rbp+3Bh]
  __int64 v13; // [rsp+80h] [rbp+3Fh]

  ProcAddress = GetProcAddress(*(HMODULE *)(a2 + 8), "GetBuildSignature");
  if ( ProcAddress )
    v3 = (const wchar_t *)((__int64 (__fastcall *)(FARPROC))ProcAddress)(ProcAddress);
  else
    v3 = L"<GetBuildSignature not found>";
  if ( !_wcsicmp(v3, L"__BUILDDATE__") )
    return 1;
  v8 = 128LL;
  v10 = 7LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  std::wstring::assign(v9, (char *)&psz, 0LL);
  v11 = 0;
  v12 = 32;
  v13 = 0LL;
  Microsoft::Diagnostics::CWideStringStream::operator<<(&v8, L"Extension module signature mismatch. ");
  v4 = Microsoft::Diagnostics::CWideStringStream::operator<<(&v8, L"Expected ");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v4, L"__BUILDDATE__");
  v5 = Microsoft::Diagnostics::CWideStringStream::operator<<(&v8, L", found  ");
  Microsoft::Diagnostics::CWideStringStream::operator<<(v5, v3);
  v6 = v9;
  if ( v10 >= 8 )
    v6 = (void **)v9[0];
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 42LL, 800LL, -2147023590, 3, v6);
  if ( v10 >= 8 )
    operator delete(v9[0]);
  return 0;
}
