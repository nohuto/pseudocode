/*
 * XREFs of ?RuntimeClassInitialize@WindowSizeConverter@@QEAAJXZ @ 0x1800EB4F4
 * Callers:
 *     ??$MakeAndInitialize@VWindowSizeConverter@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EB27C (--$MakeAndInitialize@VWindowSizeConverter@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall WindowSizeConverter::RuntimeClassInitialize(WindowSizeConverter *this)
{
  LPVOID *ppv; // rdi
  int Instance; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  Instance = CoCreateInstance(
               &GUID_ddc05a5a_351a_4e06_8eaf_54ec1bc2dcea,
               0LL,
               1u,
               &GUID_d6defab3_dbb9_4413_8af9_554586fdff94,
               ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v6 = 207LL;
  }
  else
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 64LL))(*ppv);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v6 = 208LL;
    }
    else
    {
      v7[0] = GUID_cb827573_051e_4bcd_b249_1ffea1ee13df;
      v7[1] = 0LL;
      Instance = CImmersiveShellComponent::RegisterServiceInformation(
                   (WindowSizeConverter *)((char *)this + 16),
                   (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
                   1LL);
      v4 = Instance;
      if ( Instance >= 0 )
        return 0LL;
      v6 = 209LL;
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    (const char *)(unsigned int)Instance);
  return v4;
}
