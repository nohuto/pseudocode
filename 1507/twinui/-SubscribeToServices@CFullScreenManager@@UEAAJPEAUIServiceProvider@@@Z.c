/*
 * XREFs of ?SubscribeToServices@CFullScreenManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800EC810
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFullScreenManager::SubscribeToServices(CFullScreenManager *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // r15
  int v8; // eax
  __int64 v9; // rdi
  HRESULT Service; // eax
  __int64 v11; // rdx
  char *v12; // r15
  __int64 v13; // rdx
  __int64 v14[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  IUnknown *punk; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  if ( (unsigned int)IsPPIEdition() )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v17);
    v5 = v8;
    if ( v8 >= 0 )
    {
      punk = 0LL;
      v9 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      Service = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)v9 + 72LL))(
                  v9,
                  0LL,
                  &IID_IImmersiveMonitor,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &punk);
      v5 = Service;
      if ( Service >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
        Service = IUnknown_QueryService(
                    punk,
                    &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                    &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                    (void **)this + 20);
        v5 = Service;
        if ( Service >= 0 )
        {
          if ( this == (CFullScreenManager *)16 )
            v12 = 0LL;
          else
            v12 = (char *)this + 72;
          Service = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 20) + 24LL))(
                      *((_QWORD *)this + 20),
                      v12,
                      (char *)this + 148);
          v5 = Service;
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
            goto LABEL_2;
          }
          v11 = 93LL;
        }
        else
        {
          v11 = 92LL;
        }
      }
      else
      {
        v11 = 90LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        (const char *)(unsigned int)Service);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x58,
        (__int64)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    return v5;
  }
LABEL_2:
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 97LL;
LABEL_26:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_7;
  }
  if ( this == (CFullScreenManager *)16 )
    v6 = 0LL;
  else
    v6 = (char *)this + 80;
  v4 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14[0] + 24LL))(v14[0], v6, (char *)this + 152);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 98LL;
    goto LABEL_26;
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  return v5;
}
