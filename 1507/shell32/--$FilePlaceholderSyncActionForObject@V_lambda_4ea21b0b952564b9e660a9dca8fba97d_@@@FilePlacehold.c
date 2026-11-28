/*
 * XREFs of ??$FilePlaceholderSyncActionForObject@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBU_GUID@@PEAPEAXAEBV_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@Z @ 0x1803C0B5C
 * Callers:
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803C2210 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@Z @ 0x1803C0C3C (--$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@File.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject<_lambda_4ea21b0b952564b9e660a9dca8fba97d_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v8; // rdx
  int v9; // ebx
  CSafeServiceSite *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+30h] [rbp-10h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  v9 = Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput<_lambda_4ea21b0b952564b9e660a9dca8fba97d_>(
         a1,
         v8,
         &v12,
         a5);
  if ( v9 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
    v9 = (*(__int64 (__fastcall **)(__int64, int *, CSafeServiceSite **))(*(_QWORD *)v12 + 32LL))(v12, &v13, &v11);
    if ( v13 < 0 )
      v9 = v13;
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CSafeServiceSite *, __int64, _QWORD *))v11)(v11, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return (unsigned int)v9;
}
