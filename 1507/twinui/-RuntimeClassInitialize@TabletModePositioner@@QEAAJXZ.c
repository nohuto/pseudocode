/*
 * XREFs of ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ @ 0x1800CB5AC
 * Callers:
 *     ??$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800ED36C (--$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall TabletModePositioner::RuntimeClassInitialize(TabletModePositioner *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v5; // [rsp+30h] [rbp-48h]
  __int64 v6; // [rsp+38h] [rbp-40h]
  GUID v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(GUID *)v4 = GUID_975d55f5_ce62_42c0_868a_eda817f3871e;
  v5 = 0LL;
  v6 = 0LL;
  v7 = GUID_3f48d9d3_200d_4446_bb9d_dae2a43781a2;
  v8 = 0LL;
  v9 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModePositioner *)((char *)this + 16),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
         2u);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x111,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
