/*
 * XREFs of ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyProcessLifetimeManagerProxy::RuntimeClassInitialize(CLegacyProcessLifetimeManagerProxy *this)
{
  HRESULT v2; // eax
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, SID *, GUID *, __int64 *); // rdi
  __int64 *v5; // rax
  int v6; // eax
  int v7; // eax
  int ppv; // [rsp+20h] [rbp-38h]
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v2 = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v14);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      27LL,
      (__int64)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v2,
      ppv);
  }
  v3 = v14;
  v4 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL);
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)this + 18);
  v6 = v4(v3, &SID_ProcessLifetimeManagerControl, &GUID_00000000_0000_0000_c000_000000000046, v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      28LL,
      (__int64)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v6,
      ppv);
  }
  v10 = *(_OWORD *)&SID_ProcessLifetimeManagerControl.Revision;
  v11 = *((_QWORD *)this + 18);
  v12 = 0LL;
  v7 = CImmersiveShellComponent::RegisterServiceInformation(
         (CLegacyProcessLifetimeManagerProxy *)((char *)this + 40),
         (__int64)&v10,
         1uLL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      31LL,
      (__int64)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v7,
      ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return 0LL;
}
