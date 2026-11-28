/*
 * XREFs of ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180391C0C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x1802E6100 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--InternalR.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x1803089C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___--Run.c)
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x180358E80 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationViewForWindow(
        CallerIdentity *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  DWORD WindowThreadProcessId; // r14d
  signed int Error; // ebx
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
  if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    Error = CoreQueryApplicationService(
              dwProcessId,
              &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
              &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
              &v13);
    if ( Error >= 0 )
    {
      v7 = v13;
      v12 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      Error = v8(v7, WindowThreadProcessId, &v12);
      if ( Error >= 0 )
        Error = (**v12)(v12, &GUID_2e5500b6_66ad_467f_abb5_022a64283d88, a3);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  return (unsigned int)Error;
}
