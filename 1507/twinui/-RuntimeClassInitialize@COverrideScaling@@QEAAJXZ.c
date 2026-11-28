/*
 * XREFs of ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x1800E1AD4
 * Callers:
 *     ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EF2FC (--$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x1800E1BA4 (-GetRegValue@@YAXPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall COverrideScaling::RuntimeClassInitialize(COverrideScaling *this)
{
  int v2; // eax
  const unsigned __int16 *v3; // rcx
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // rcx
  const unsigned __int16 *v6; // rcx
  unsigned int v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-44h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11[0] = GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d;
  v11[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (COverrideScaling *)((char *)this + 32),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
         1LL);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2C,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
  else
  {
    GetRegValue(v3, L"SmallScreen", 0x53u, &v10);
    *((_DWORD *)this + 35) = v10;
    GetRegValue(v5, L"VerySmallScreen", 0x47u, &v8);
    *((_DWORD *)this + 36) = v8;
    GetRegValue(v6, L"TabletSmallScreen", 0x53u, &v9);
    *((_DWORD *)this + 37) = v9;
    return 0LL;
  }
}
