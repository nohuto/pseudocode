/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIRudeWindowManager@@U?$InterfaceList@UIGlobalRudeWindowManagerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B6934
 * Callers:
 *     ??$MakeAndInitialize@VCRudeWindowManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EFBDC (--$MakeAndInitialize@VCRudeWindowManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@VCImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005BA68 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCWRLObje.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IRudeWindowManager,Microsoft::WRL::Details::InterfaceList<IGlobalRudeWindowManagerEvents,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v4; // rdx
  _QWORD *v5; // r8
  __int64 v6; // r9

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>>,1,1>::CanCastTo(
             a1,
             a2,
             a3);
  if ( (int)result < 0 )
  {
    if ( *v4 == -761490325
      && v4[1] == *(_DWORD *)&GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c.Data2
      && v4[2] == *(_DWORD *)GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c.Data4
      && v4[3] == *(_DWORD *)&GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c.Data4[4] )
    {
      *v5 = v6 + 64;
      return 0LL;
    }
    if ( *v4 == -266846957
      && v4[1] == *(_DWORD *)&GUID_f0183d13_8181_4ceb_a1b4_c3cb7f7a0eb1.Data2
      && v4[2] == *(_DWORD *)GUID_f0183d13_8181_4ceb_a1b4_c3cb7f7a0eb1.Data4
      && v4[3] == *(_DWORD *)&GUID_f0183d13_8181_4ceb_a1b4_c3cb7f7a0eb1.Data4[4] )
    {
      *v5 = v6 + 72;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
