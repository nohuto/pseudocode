/*
 * XREFs of ?RuntimeClassInitialize@CDesktopPositioner@@QEAAJXZ @ 0x1800C8DA0
 * Callers:
 *     ??$MakeAndInitialize@VCDesktopPositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EDE8C (--$MakeAndInitialize@VCDesktopPositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopPositioner::RuntimeClassInitialize(
        CDesktopPositioner *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\Positions",
    (const WCHAR *)L"UseDefaultRestorePosition",
    a4,
    (_DWORD *)this + 57);
  v8[0] = GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e;
  v8[1] = 0LL;
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         (CDesktopPositioner *)((char *)this + 32),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
         1u);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x13,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
