/*
 * XREFs of ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E69C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::SubscribeToServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  int v5; // ebx
  PVOID *v6; // r14
  NTSTATUS v7; // ebx
  char *v8; // r15
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 15);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
         (char *)this + 120);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 14LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           (char *)this + 104);
    v5 = v4;
    if ( v4 < 0 )
    {
      v10 = 15LL;
    }
    else
    {
      v6 = (PVOID *)((char *)this - 32);
      v7 = RtlQueryWnfStateData(
             &ChangeStamp,
             WNF_TMCN_ISTABLETMODE,
             (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
             (char *)this - 32,
             0LL);
      if ( v7 >= 0 )
        v7 = RtlSubscribeWnfStateChangeNotification(
               v6 + 26,
               WNF_TMCN_ISTABLETMODE,
               ChangeStamp,
               (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
               (char *)this - 32,
               0LL,
               0,
               1u);
      v5 = v7 | 0x10000000;
      if ( v5 < 0 )
      {
        v11 = (unsigned int)v5;
        v10 = 16LL;
        goto LABEL_19;
      }
      if ( this == (CCompatibilityPolicyManager *)32 )
        v8 = 0LL;
      else
        v8 = (char *)this + 80;
      v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 13) + 88LL))(
             *((_QWORD *)this + 13),
             v8,
             (char *)this + 184);
      v5 = v4;
      if ( v4 < 0 )
      {
        v10 = 17LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
        v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
               a2,
               &SID_IImmersiveMonitorService,
               &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
               (char *)this + 112);
        v5 = v4;
        if ( v4 < 0 )
        {
          v10 = 20LL;
        }
        else
        {
          if ( this != (CCompatibilityPolicyManager *)32 )
            v6 = (PVOID *)((char *)this + 88);
          v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID *, char *))(**((_QWORD **)this + 14) + 24LL))(
                 *((_QWORD *)this + 14),
                 v6,
                 (char *)this + 188);
          v5 = v4;
          if ( v4 >= 0 )
            return 0LL;
          v10 = 21LL;
        }
      }
    }
  }
  v11 = (unsigned int)v4;
LABEL_19:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)v11);
  return (unsigned int)v5;
}
