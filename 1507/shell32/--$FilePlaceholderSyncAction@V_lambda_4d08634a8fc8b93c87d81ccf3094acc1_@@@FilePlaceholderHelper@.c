/*
 * XREFs of ??$FilePlaceholderSyncAction@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBV_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@Z @ 0x180432030
 * Callers:
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x18043392C (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@Z @ 0x1804320C8 (--$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4d08634a8fc8b93c87d81ccf3094acc1_@@@File.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncAction<_lambda_4d08634a8fc8b93c87d81ccf3094acc1_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  v6 = Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput<_lambda_4d08634a8fc8b93c87d81ccf3094acc1_>(
         a1,
         v5,
         &v8,
         a3);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v6 >= 0 )
      v6 = v9;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return (unsigned int)v6;
}
