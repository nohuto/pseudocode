/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x1800CD51C
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CD86C (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InternalRelease@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE91C (-InternalRelease@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE9C8 (-CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellSnapComponent::RuntimeClassInitialize(CShellSnapComponent *this)
{
  void **v1; // rdi
  const struct _GUID *v3; // rcx
  int Instance; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8[4]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v9; // [rsp+30h] [rbp-68h]
  GUID v10; // [rsp+40h] [rbp-58h]
  __int128 v11; // [rsp+50h] [rbp-48h]
  GUID v12; // [rsp+60h] [rbp-38h]
  void *v13; // [rsp+70h] [rbp-28h]
  __int64 v14; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<ISnapAssistController>::InternalRelease((char *)this + 144);
  Instance = CSnapAssistController_CreateInstance(v3, v1);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v7 = 108LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
  v13 = *v1;
  *(GUID *)v8 = GUID_ac27dbc0_8e5c_47ba_8e3e_38a5345c52ec;
  v14 = 0LL;
  v9 = 0LL;
  v10 = GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
  v11 = 0LL;
  v12 = GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (CShellSnapComponent *)((char *)this + 16),
               (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
               3u);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v7 = 116LL;
    goto LABEL_6;
  }
  return v5;
}
