/*
 * XREFs of ?ActivateHandlerInHost@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180068D6C
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x180068578 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x18005E6C8 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ActivateHandlerInHost(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  unsigned int hr; // ebx
  __int64 v5; // rdx
  int v6; // eax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // [rsp+30h] [rbp-50h] BYREF
  MULTI_QI pResults; // [rsp+38h] [rbp-48h] BYREF
  COSERVERINFO pServerInfo; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a3 = 0LL;
  *(_QWORD *)&pServerInfo.dwReserved1 = 0LL;
  pServerInfo.pAuthInfo = 0LL;
  *(_QWORD *)&pServerInfo.dwReserved2 = 1LL;
  pServerInfo.pwszName = L"parent";
  *(_OWORD *)&pResults.pItf = 0LL;
  pResults.pIID = &GUID_00000000_0000_0000_c000_000000000046;
  hr = CoCreateInstanceEx(a1, 0LL, 0x10u, &pServerInfo, 1u, &pResults);
  if ( (hr & 0x80000000) != 0 )
  {
    v5 = 19LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h",
      (const char *)hr);
    return hr;
  }
  hr = pResults.hr;
  if ( pResults.hr < 0 )
  {
    v5 = 20LL;
    goto LABEL_3;
  }
  v8 = 0LL;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach((__int64 *)&v8, (__int64)pResults.pItf);
  v6 = (**v8)(v8, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1, a3);
  hr = v6;
  if ( v6 >= 0 )
    hr = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return hr;
}
