/*
 * XREFs of ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@I@Z @ 0x180012274
 * Callers:
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000DEA4 (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F6BC (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800123D8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180035470 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063C48 (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_t.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001CF00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18001DAFC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::WideStringToMultiByteString(__int64 a1, __int64 *a2, UINT a3)
{
  const WCHAR *v4; // rdi
  const WCHAR *v6; // r8
  int v7; // eax
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rax
  __int64 v10; // rcx
  const char *v11; // r9
  LPSTR v13[3]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = (const WCHAR *)a2;
  if ( a2[2] )
  {
    if ( (unsigned __int64)a2[3] < 8 )
      v6 = (const WCHAR *)a2;
    else
      v6 = (const WCHAR *)*a2;
    v7 = WideCharToMultiByte(a3, 0, v6, *((_DWORD *)a2 + 4), 0LL, 0, 0LL, 0LL);
    cbMultiByte = v7;
    if ( v7 <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD83,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)retaddr);
      __debugbreak();
    }
    std::string::string(v13, v7);
    lpMultiByteStr = (CHAR *)v13;
    if ( v14 >= 0x10 )
      lpMultiByteStr = v13[0];
    v10 = *((_QWORD *)v4 + 2);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    if ( WideCharToMultiByte(a3, 0, v4, v10, lpMultiByteStr, cbMultiByte, 0LL, 0LL) <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD88,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        v11);
      __debugbreak();
    }
    std::string::string(a1, v13);
    if ( v14 >= 0x10 )
      operator delete(v13[0]);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 15LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_BYTE *)a1 = 0;
  }
  return a1;
}
