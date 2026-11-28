/*
 * XREFs of ?HashStringToGuidString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007D4AC
 * Callers:
 *     ?GetWindowsAccountHash@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18007D178 (-GetWindowsAccountHash@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::HashStringToGuidString(__int64 a1, __int64 a2)
{
  const char *v3; // r9
  const char *v5; // r9
  unsigned int LastErrorPreRelease; // ebx
  const BYTE *v7; // rdx
  const char *v8; // r9
  __int64 v9; // rdx
  void **v10; // rax
  HCRYPTHASH phHash; // [rsp+38h] [rbp-D0h] BYREF
  HCRYPTPROV phProv; // [rsp+40h] [rbp-C8h] BYREF
  DWORD pdwDataLen[2]; // [rsp+48h] [rbp-C0h] BYREF
  HCRYPTHASH *p_phHash; // [rsp+50h] [rbp-B8h] BYREF
  HCRYPTPROV *v15; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h]
  HCRYPTHASH *v17; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-98h]
  _QWORD rclsid[3]; // [rsp+78h] [rbp-90h] BYREF
  void *v20[5]; // [rsp+90h] [rbp-78h] BYREF
  BYTE pbData[256]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  rclsid[0] = -2LL;
  phProv = 0LL;
  if ( !CryptAcquireContextW(&phProv, 0LL, L"Microsoft Enhanced RSA and AES Cryptographic Provider", 0x18u, 0xF0000000) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x7D7,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
             v3);
  phHash = (HCRYPTHASH)&phProv;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v15, &phHash);
  phHash = 0LL;
  if ( CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
  {
    p_phHash = &phHash;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v17, &p_phHash);
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v7 = (const BYTE *)a2;
    else
      v7 = *(const BYTE **)a2;
    if ( CryptHashData(phHash, v7, 2 * *(_QWORD *)(a2 + 16), 0) )
    {
      pbData[0] = 0;
      memset_0(&pbData[1], 0, 0xFFuLL);
      pdwDataLen[0] = 256;
      if ( CryptGetHashParam(phHash, 2u, pbData, pdwDataLen, 0) )
      {
        *(_OWORD *)&rclsid[1] = *(_OWORD *)pbData;
        v10 = Microsoft::Diagnostics::Utils::StringFromGUID(v20, (IID *)&rclsid[1]);
        std::wstring::operator=((void **)a2, v10);
        if ( v20[3] >= (void *)8 )
          operator delete(v20[0]);
        LastErrorPreRelease = 0;
        goto LABEL_16;
      }
      v9 = 2044LL;
    }
    else
    {
      v9 = 2030LL;
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v9,
                            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
                            v8);
LABEL_16:
    if ( (_BYTE)v18 )
      CryptDestroyHash(*v17);
    goto LABEL_18;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0x7E4,
                          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
                          v5);
LABEL_18:
  if ( (_BYTE)v16 )
    CryptReleaseContext(*v15, 0);
  return LastErrorPreRelease;
}
