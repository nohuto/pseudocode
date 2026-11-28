/*
 * XREFs of ?RuntimeClassInitialize@CAppTransitionManager@@QEAAJXZ @ 0x1800DAA74
 * Callers:
 *     ??$MakeAndInitialize@VCAppTransitionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DB258 (--$MakeAndInitialize@VCAppTransitionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800DAD20 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 */

__int64 __fastcall CAppTransitionManager::RuntimeClassInitialize(CAppTransitionManager *this)
{
  int inited; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  inited = CObjectWithThreadUseDetection::InitApartmentId((CAppTransitionManager *)((char *)this + 96));
  v3 = inited;
  if ( inited < 0 )
  {
    v5 = 24LL;
  }
  else
  {
    if ( (dword_18073028C & 1) == 0 )
    {
      dword_18073028C |= 1u;
      qword_18072FB60 = 0LL;
      qword_18072FB68 = 0LL;
      xmmword_18072FB50 = *(_OWORD *)&SID_AppTransitionManager.Revision;
    }
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               (CAppTransitionManager *)((char *)this + 16),
               (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18072FB50,
               1LL);
    v3 = inited;
    if ( inited >= 0 )
      return 0LL;
    v5 = 30LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)(unsigned int)inited);
  return v3;
}
