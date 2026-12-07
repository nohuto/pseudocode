/*
 * XREFs of ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationViewForWindow(
        CallerIdentity *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  DWORD WindowThreadProcessId; // r14d
  int ApplicationService; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rdi
  DWORD dwProcessId; // [rsp+58h] [rbp+38h] BYREF
  int v11; // [rsp+5Ch] [rbp+3Ch]
  __int64 (__fastcall ***v12)(_QWORD, GUID *, const struct _GUID *); // [rsp+60h] [rbp+40h] BYREF
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF

  v11 = HIDWORD(a2);
  *(_QWORD *)&a3->Data1 = 0LL;
  dwProcessId = 0;
  WindowThreadProcessId = GetWindowThreadProcessId((HWND)this, &dwProcessId);
  if ( WindowThreadProcessId || (ApplicationService = ResultFromKnownLastError(), ApplicationService >= 0) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    ApplicationService = CoreQueryApplicationService(
                           dwProcessId,
                           (__int64)&GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                           (__int64)&GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                           (__int64)&v13);
    if ( ApplicationService >= 0 )
    {
      v7 = v13;
      v12 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      ApplicationService = v8(v7, WindowThreadProcessId, &v12);
      if ( ApplicationService >= 0 )
      {
        ApplicationService = (**v12)(v12, &GUID_2e5500b6_66ad_467f_abb5_022a64283d88, a3);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  return (unsigned int)ApplicationService;
}
