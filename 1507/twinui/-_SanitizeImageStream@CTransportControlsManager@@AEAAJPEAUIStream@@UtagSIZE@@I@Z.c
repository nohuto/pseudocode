/*
 * XREFs of ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180511DA0
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_0322a7a085c667991139519ffb6fe76d_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18050DD80 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_0322a7a085c667991139519ffb6fe76d_@@@TaskSchedul.c)
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18050DDB0 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@TaskSchedul.c)
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180511CE4 (-_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?s_GetScaledSize@CTransportControlsManager@@CA?AUtagSIZE@@AEBU2@0@Z @ 0x18051226C (-s_GetScaledSize@CTransportControlsManager@@CA-AUtagSIZE@@AEBU2@0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x180529C88 (CoCreateInstanceWithRestrictedToken.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeImageStream(
        CTransportControlsManager *this,
        struct IStream *a2,
        struct tagSIZE a3,
        UINT a4)
{
  IStream *v6; // r14
  _QWORD *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  int InstanceWithRestrictedToken; // edi
  struct tagSIZE ScaledSize; // rax
  BYTE *pInit; // [rsp+20h] [rbp-30h] BYREF
  struct tagSIZE v14; // [rsp+28h] [rbp-28h] BYREF
  _QWORD Parameter[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF
  struct tagSIZE v17; // [rsp+A0h] [rbp+50h] BYREF
  UINT cbInit; // [rsp+A8h] [rbp+58h] BYREF

  cbInit = a4;
  v17 = a3;
  v6 = 0LL;
  CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
  v7 = (_QWORD *)((char *)this + 136);
  if ( *((_QWORD *)this + 17)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17),
        InstanceWithRestrictedToken = CoCreateInstanceWithRestrictedToken(v9, v8, (char *)this + 136),
        InstanceWithRestrictedToken >= 0) )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    InstanceWithRestrictedToken = ((__int64 (__fastcall *)(struct IStream *, __int64 *))a2->Clone)(a2, &v16);
    if ( InstanceWithRestrictedToken >= 0 )
    {
      InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagSIZE *))(*(_QWORD *)*v7 + 32LL))(
                                      *v7,
                                      v16,
                                      &v14);
      if ( InstanceWithRestrictedToken >= 0 )
      {
        ScaledSize = CTransportControlsManager::s_GetScaledSize(&v14, &v17);
        InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, struct tagSIZE))(*(_QWORD *)*v7 + 40LL))(
                                        *v7,
                                        ScaledSize);
        if ( InstanceWithRestrictedToken >= 0 )
        {
          InstanceWithRestrictedToken = (*(__int64 (__fastcall **)(_QWORD, BYTE **, UINT *))(*(_QWORD *)*v7 + 64LL))(
                                          *v7,
                                          &pInit,
                                          &cbInit);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( InstanceWithRestrictedToken >= 0 )
          {
            v6 = SHCreateMemStream(pInit, cbInit);
            InstanceWithRestrictedToken = v6 == 0LL ? 0x8007000E : 0;
            CoTaskMemFree(pInit);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  if ( !PostMessageW(*(HWND *)this, 0x407u, 0LL, (LPARAM)v6) && v6 )
    ((void (__fastcall *)(IStream *))v6->Release)(v6);
  if ( InstanceWithRestrictedToken < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Eu,
      (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
      InstanceWithRestrictedToken);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)InstanceWithRestrictedToken;
}
