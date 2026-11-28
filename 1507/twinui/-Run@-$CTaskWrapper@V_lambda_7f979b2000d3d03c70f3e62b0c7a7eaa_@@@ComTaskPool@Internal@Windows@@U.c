/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_7f979b2000d3d03c70f3e62b0c7a7eaa_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804C0870
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18005959C (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7f979b2000d3d03c70f3e62b0c7a7eaa_>::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TabletModePositioner::Initialize(*(IUnknown **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x182,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v1);
}
