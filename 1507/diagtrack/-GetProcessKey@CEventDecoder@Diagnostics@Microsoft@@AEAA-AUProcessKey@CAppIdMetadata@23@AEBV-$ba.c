/*
 * XREFs of ?GetProcessKey@CEventDecoder@Diagnostics@Microsoft@@AEAA?AUProcessKey@CAppIdMetadata@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18008E6C8
 * Callers:
 *     ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788 (-TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU.c)
 * Callees:
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800117EC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CEventDecoder::GetProcessKey(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  LPCOLESTR v4; // rax
  CLSID v8; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = (LPCOLESTR)a3;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( a4 == 8 || a4 == 20 )
  {
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      v4 = *(LPCOLESTR *)a3;
    *(_DWORD *)a2 = _wcstoui64((const wchar_t *)v4, 0LL, 0);
  }
  else if ( a4 == 13 || a4 == 4 )
  {
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 152);
  }
  else if ( a4 == 15 && (int)Microsoft::Diagnostics::Utils::GUIDFromString((LPCOLESTR *)a3, &v8) >= 0 )
  {
    *(_DWORD *)a2 = v8.Data1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)v8.Data4;
    *(_OWORD *)(a1 + 152) = *(_OWORD *)a2;
  }
  return a2;
}
