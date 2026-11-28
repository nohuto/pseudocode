/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x18035B398
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x180357FB8 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800AB2E4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18011CE38 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ?DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QEAAJXZ @ 0x180359094 (-DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QEAAJXZ.c)
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18039199C (-GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180391DF0 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180392C6C (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(
        __int64 a1,
        int a2,
        int a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, __int64 *))
{
  int CoreWindowHandleForCurrentThread; // ebx
  int v8; // r14d
  __int64 **v9; // rbp
  __int64 *v10; // rax
  HWND *v11; // rdx
  __int64 v12; // rsi
  __int64 *v13; // rbp
  int v14; // esi
  HWND *v15; // rdx
  __int64 v16; // rcx
  __int64 *v18; // [rsp+40h] [rbp+8h] BYREF

  CoreWindowHandleForCurrentThread = a3;
  v8 = *(_DWORD *)(a1 + 8) & 2;
  if ( a3 >= 0 && !a2 )
  {
    v9 = (__int64 **)(a1 + 24);
    v18 = (__int64 *)(a1 + 24);
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
    CoreWindowHandleForCurrentThread = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
                                         *a4,
                                         v10);
    if ( CoreWindowHandleForCurrentThread >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 16);
      if ( v12 )
      {
        v13 = *v9;
        if ( *(__int64 **)(v12 + 88) != v13 )
        {
          v18 = v13;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
          v18 = *(__int64 **)(v12 + 88);
          *(_QWORD *)(v12 + 88) = v13;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        }
      }
      if ( *(_QWORD *)a1 )
        goto LABEL_16;
      v14 = *(_DWORD *)(a1 + 8) & 8;
      *(_QWORD *)a1 = 0LL;
      v18 = 0LL;
      CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread(
                                           (CallerIdentity *)&v18,
                                           v11);
      if ( CoreWindowHandleForCurrentThread >= 0
        || v14
        && (CoreWindowHandleForCurrentThread = CallerIdentity::GetActiveWindowForCallingThread(
                                                 (CallerIdentity *)&v18,
                                                 v15),
            CoreWindowHandleForCurrentThread >= 0)
        || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                                 (CallerIdentity *)&v18,
                                                 v15),
            CoreWindowHandleForCurrentThread >= 0) )
      {
        *(_QWORD *)a1 = v18;
      }
      if ( CoreWindowHandleForCurrentThread >= 0 )
      {
LABEL_16:
        if ( !v8 )
          CoreWindowHandleForCurrentThread = Windows::Internal::AsyncWindowOperation::DisableWindowNow((Windows::Internal::AsyncWindowOperation *)a1);
      }
      else if ( v8 )
      {
        CoreWindowHandleForCurrentThread = 0;
      }
    }
  }
  v16 = *(_QWORD *)(a1 + 16);
  if ( v16 && (CoreWindowHandleForCurrentThread < 0 || a2 == 1) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v16 + 8) + 32LL))(v16 + 8);
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
