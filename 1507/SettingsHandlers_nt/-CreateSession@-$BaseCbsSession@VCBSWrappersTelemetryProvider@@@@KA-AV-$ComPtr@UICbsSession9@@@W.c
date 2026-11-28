/*
 * XREFs of ?CreateSession@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@KA?AV?$ComPtr@UICbsSession9@@@WRL@Microsoft@@PEBGW4CbsSessionType@@@Z @ 0x1801115F0
 * Callers:
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x18010F380 (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::CreateSession(LPVOID *ppv, __int64 a2, int a3)
{
  HRESULT Instance; // eax
  HRESULT v7; // eax
  int v8; // eax
  int ppva; // [rsp+20h] [rbp-48h]
  int ppvb; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
               0LL,
               0x15u,
               &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
               ppv);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)Instance,
      ppva);
    __debugbreak();
  }
  v7 = CoSetProxyBlanket((IUnknown *)*ppv, 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 3u, 3u, 0LL, 0);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v7,
      ppvb);
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)*ppv + 24LL))(
         *ppv,
         a3 != 0 ? 0x80 : 0,
         a2,
         0LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v8,
      0);
    __debugbreak();
  }
  return ppv;
}
