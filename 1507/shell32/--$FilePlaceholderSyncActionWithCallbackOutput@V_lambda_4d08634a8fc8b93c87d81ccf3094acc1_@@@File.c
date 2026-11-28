/*
 * XREFs of ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@Z @ 0x1804320C8
 * Callers:
 *     ??$FilePlaceholderSyncAction@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBV_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@Z @ 0x180432030 (--$FilePlaceholderSyncAction@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@FilePlaceholderHelper@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@@012@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803C1014 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderC_ea_1803C1014.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803C1E20 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@UIFilePlaceholderOperationOutput@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803C1E84 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIFilePla.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C2724 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z @ 0x1803C3510 (-WaitOnComplete@CNestableFilePlaceholderCallback@@UEAAJK@Z.c)
 *     sub_1804323BC @ 0x1804323BC (sub_1804323BC.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput<_lambda_4d08634a8fc8b93c87d81ccf3094acc1_>(
        struct IUnknown *a1,
        __int64 a2,
        HANDLE **a3,
        __int64 a4)
{
  int CanCastTo; // esi
  const GUID *v7; // rcx
  HANDLE *v8; // rbx
  struct IUnknown *v10; // [rsp+20h] [rbp-38h] BYREF
  HANDLE *v11; // [rsp+28h] [rbp-30h] BYREF

  v10 = a1;
  *a3 = 0LL;
  v11 = 0LL;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                (CNestableFilePlaceholderCallback **)&v11,
                &v10);
  if ( CanCastTo >= 0 )
  {
    CanCastTo = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)(v11 + 1));
    if ( CanCastTo >= 0 )
    {
      CanCastTo = sub_1804323BC(a4, v11);
      if ( CanCastTo >= 0 )
      {
        CanCastTo = CNestableFilePlaceholderCallback::WaitOnComplete(v11 + 1, 0xEA60u);
        if ( CanCastTo >= 0 )
        {
          *a3 = 0LL;
          if ( InlineIsEqualGUID(&GUID_11de99d6_9d72_466e_b7dd_e7bf139b6379, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            v8 = v11;
            *a3 = v11;
            (*((void (__fastcall **)(HANDLE *))*v8 + 1))(v8);
            CanCastTo = 0;
          }
          else
          {
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderOperationOutput,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                          (__int64)v11,
                          v7);
            if ( CanCastTo >= 0 )
              (*((void (__fastcall **)(HANDLE *))**a3 + 1))(*a3);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease((__int64 *)&v11);
  return (unsigned int)CanCastTo;
}
