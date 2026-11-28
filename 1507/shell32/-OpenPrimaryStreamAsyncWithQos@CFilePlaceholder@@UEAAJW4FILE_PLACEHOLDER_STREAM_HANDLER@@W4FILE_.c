/*
 * XREFs of ?OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C2980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_aaf3893114727c11d5db34d1d99c8271_@@@Z @ 0x1803C10CC (--$QueueTask@V_lambda_aaf3893114727c11d5db34d1d99c8271_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_1803C11BC @ 0x1803C11BC (sub_1803C11BC.c)
 *     sub_1803C1444 @ 0x1803C1444 (sub_1803C1444.c)
 */

__int64 __fastcall CFilePlaceholder::OpenPrimaryStreamAsyncWithQos(
        __int64 a1,
        BOOL a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  bool v6; // zf
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15; // [rsp+48h] [rbp-41h] BYREF
  __int64 v16; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v17[6]; // [rsp+58h] [rbp-31h] BYREF
  int v18; // [rsp+88h] [rbp-1h] BYREF
  BOOL v19; // [rsp+90h] [rbp+7h] BYREF
  int v20; // [rsp+98h] [rbp+Fh] BYREF

  v6 = *(_QWORD *)(a1 + 96) == 0LL;
  v19 = a2;
  v20 = a3;
  v18 = a4;
  if ( v6 )
  {
    return (unsigned int)-2144927472;
  }
  else if ( (a4 & 0x1000) == 0 || (a4 & 0x10000) != 0 )
  {
    v8 = a1 - 16;
    v16 = a1 - 16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
    v15 = a5;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v14 = a6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
    v9 = sub_1803C11BC((__int64)v17, v8, &v16, &v20, &v19, &v18, &v15, &v14);
    v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_aaf3893114727c11d5db34d1d99c8271_>(v11, v10, v12, v9);
    sub_1803C1444(v17);
    if ( v7 < 0 && a5 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a5 + 48LL))(a5, (unsigned int)v7, 0LL);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
