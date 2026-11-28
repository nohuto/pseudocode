/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800F6D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CProjectionManager::SubscribeToServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  __int64 v4; // r9
  __int64 v5; // r9
  char *v6; // r12
  __int64 v7; // r9
  char *v8; // r12
  __int64 v9; // r9
  __int64 v10; // r9
  unsigned int v11; // ebx
  int v13; // [rsp+78h] [rbp+48h] BYREF
  __int64 v14; // [rsp+80h] [rbp+50h] BYREF
  __int64 v15; // [rsp+88h] [rbp+58h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v14);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v13,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x103,
         v4) )
  {
    if ( this == (CProjectionManager *)56 )
      v6 = 0LL;
    else
      v6 = (char *)this + 56;
    v13 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL))(v14, v6, (char *)this + 176);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v13,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x109,
         v5) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &IID_IImmersiveApplicationNotificationService,
            &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
            &v15);
    if ( v13 >= 0 )
    {
      if ( this == (CProjectionManager *)56 )
        v8 = 0LL;
      else
        v8 = (char *)this + 72;
      v13 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v15 + 24LL))(v15, v8, (char *)this + 180);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v13,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x114,
         v7) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
    v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v14)(
            v14,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (char *)this + 184);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v13,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x119,
         v9) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 24);
    v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &IID_IAppViewManager,
            &GUID_0aae586b_12be_4521_9e84_624c4833ff79,
            (char *)this + 192);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v13,
         L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
         (const unsigned __int16 *)0x11E,
         v10) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &IID_IImmersiveApplicationArrayService,
            &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (char *)this + 200);
  }
  else
  {
    v11 = v13;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  return v11;
}
