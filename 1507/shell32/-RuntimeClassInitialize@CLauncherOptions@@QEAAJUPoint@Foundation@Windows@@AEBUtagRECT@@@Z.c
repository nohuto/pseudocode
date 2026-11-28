/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z @ 0x18026D6C4
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUILauncherOptions@System@Windows@@AEAUPoint@Foundation@5@AEAUtagRECT@@@Z @ 0x18026A548 (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801E7438 (--1-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WR.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18026A328 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$As@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026A374 (--$As@U-$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WR.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026A50C (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x18026D848 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *a1, __int64 a2, __int128 *a3)
{
  __m128 v4; // xmm6
  __m128 v6; // xmm7
  const unsigned __int16 *v7; // rdx
  int v8; // ebx
  __int64 *v9; // rax
  __int64 v10; // rdi
  RTL_SRWLOCK *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v16[2]; // [rsp+28h] [rbp-39h] BYREF
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp-29h] BYREF
  HSTRING string; // [rsp+40h] [rbp-21h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h] BYREF
  __int64 v20; // [rsp+68h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+Fh] BYREF

  v16[1] = a2;
  v4 = (__m128)(unsigned int)a2;
  v6 = (__m128)HIDWORD(a2);
  v8 = CLauncherOptions::RuntimeClassInitialize(a1);
  if ( v8 >= 0 )
  {
    v20 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[33])v7);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           *v9,
           &v20);
    if ( v8 >= 0 )
    {
      v19 = 0LL;
      v10 = v20;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v10 + 184LL))(
             v10,
             _mm_unpacklo_ps(v4, v6).m128_u64[0],
             &v19);
      if ( v8 >= 0 )
      {
        v21 = 0LL;
        v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IReference<Windows::Foundation::Point>>(
               &v19,
               &v21);
        if ( v8 >= 0 )
        {
          v11 = (RTL_SRWLOCK *)*((_QWORD *)a1 + 20);
          v12 = v21;
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v11 + 13, &v17);
          if ( v11[8].Ptr != (PVOID)v12 )
          {
            v16[0] = v12;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v16);
            v16[0] = (__int64)v11[8].Ptr;
            v11[8].Ptr = (PVOID)v12;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v16);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>(&v17);
          v13 = *((_QWORD *)a1 + 20);
          v14 = *a3;
          *(_DWORD *)(v13 + 100) = 0;
          v8 = 0;
          *(_OWORD *)(v13 + 84) = v14;
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  }
  return (unsigned int)v8;
}
