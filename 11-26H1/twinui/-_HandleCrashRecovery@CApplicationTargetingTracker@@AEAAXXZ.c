/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180043B08
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x18015EFA0 (-PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800317F0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_s_GetApplicationTargetType@CApplicationTargetingTracker@@CA?AW4APPLICATION_TARGET_TYPE@@KPEAUIImmersiveApplication@@@Z @ 0x180099B10 (-_s_GetApplicationTargetType@CApplicationTargetingTracker@@CA-AW4APPLICATION_TARGET_TYPE@@KPEAUI.c)
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x180099E40 (-_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CApplicationTargetingTracker::_HandleCrashRecovery(RTL_SRWLOCK *this)
{
  int ApplicationTargetType; // r15d
  IUnknown **v3; // rax
  char v4; // r14
  void *v5; // rbx
  int (__fastcall *v6)(void *, __int64 *); // rdi
  bool v7; // bl
  IUnknown **v8; // rax
  __int64 v9; // rbx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+38h] BYREF
  void *v15; // [rsp+78h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+48h] BYREF
  __int64 v17; // [rsp+88h] [rbp+50h] BYREF

  ApplicationTargetType = 0;
  v17 = 0LL;
  ppvOut = 0LL;
  v15 = 0LL;
  v14 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v3 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this, v13);
  v4 = 1;
  v7 = 0;
  if ( IUnknown_QueryService(
         *v3,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut) >= 0 )
  {
    v5 = ppvOut;
    v6 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    if ( v6(v5, &v17) >= 0 )
      v7 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
  if ( v7 )
  {
    ApplicationTargetType = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    v8 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this, v13);
    if ( IUnknown_QueryService(*v8, &IID_IActiveZBand, &GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84, &v15) < 0
      || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v14) < 0
      || !CApplicationTargetingTracker::_s_IsValidZBIDTarget(v14) )
    {
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
    if ( v4 )
      ApplicationTargetType = CApplicationTargetingTracker::_s_GetApplicationTargetType(v14, 0LL);
  }
  AcquireSRWLockExclusive(this + 20);
  v9 = v17;
  LODWORD(this[21].Ptr) = ApplicationTargetType;
  if ( this[22].Ptr != (PVOID)v9 )
  {
    v13[0] = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
    v13[0] = (__int64)this[22].Ptr;
    this[22].Ptr = (PVOID)v9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
  }
  if ( this != (RTL_SRWLOCK *)-160LL )
    ReleaseSRWLockExclusive(this + 20);
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
