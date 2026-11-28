/*
 * XREFs of ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C8570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800C9AF0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x1800C9B40 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::SubscribeToServices(FullScreenPositioner *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // r12
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char *v14; // r12
  int v15; // eax
  char *v16; // r12
  int v17; // eax
  struct ITabletModeChangeListener *v18; // rdi
  int (*v19)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rsi
  int v20; // eax
  __int64 (__fastcall *v21)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // rdi
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  int v26; // [rsp+80h] [rbp+48h] BYREF
  TabletModeController *v27; // [rsp+88h] [rbp+50h] BYREF
  __int64 v28; // [rsp+90h] [rbp+58h] BYREF
  __int64 v29; // [rsp+98h] [rbp+60h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *, __int64))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         (char *)this + 120,
         -2LL);
  v5 = v4;
  v6 = 0LL;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7D,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IActiveZBandNotificationForMonitorService,
         &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
         &v29);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_27;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v28);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_26;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, TabletModeController **))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &v27);
  v5 = v9;
  if ( v9 < 0 )
  {
    v23 = (unsigned int)v9;
    v24 = 134LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
    v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
            &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
            (char *)this + 112);
    v5 = v10;
    if ( v10 < 0 )
    {
      v23 = (unsigned int)v10;
      v24 = 136LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
      v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
              a2,
              &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
              &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
              (char *)this + 144);
      v5 = v11;
      if ( v11 < 0 )
      {
        v23 = (unsigned int)v11;
        v24 = 137LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
        v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                a2,
                &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                (char *)this + 152);
        v5 = v12;
        if ( v12 < 0 )
        {
          v23 = (unsigned int)v12;
          v24 = 138LL;
        }
        else
        {
          if ( this != (FullScreenPositioner *)16 )
            v6 = (char *)this + 72;
          v13 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v29 + 24LL))(
                  v29,
                  v6,
                  (char *)this + 160);
          v5 = v13;
          if ( v13 < 0 )
          {
            v23 = (unsigned int)v13;
            v24 = 140LL;
          }
          else
          {
            if ( this == (FullScreenPositioner *)16 )
              v14 = 0LL;
            else
              v14 = (char *)this + 64;
            v15 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v28 + 24LL))(
                    v28,
                    v14,
                    (char *)this + 164);
            v5 = v15;
            if ( v15 < 0 )
            {
              v23 = (unsigned int)v15;
              v24 = 141LL;
            }
            else
            {
              if ( this == (FullScreenPositioner *)16 )
                v16 = 0LL;
              else
                v16 = (char *)this + 80;
              v17 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 14) + 88LL))(
                      *((_QWORD *)this + 14),
                      v16,
                      (char *)this + 168);
              v5 = v17;
              if ( v17 < 0 )
              {
                v23 = (unsigned int)v17;
                v24 = 142LL;
              }
              else
              {
                if ( this == (FullScreenPositioner *)16 )
                  v18 = 0LL;
                else
                  v18 = (FullScreenPositioner *)((char *)this + 88);
                v19 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(*(_QWORD *)v27 + 72LL);
                if ( v19 == TabletModeController::RegisterForTabletModeChanges )
                  v20 = TabletModeController::RegisterForTabletModeChanges(v27, v18, (unsigned int *)this + 43);
                else
                  v20 = ((__int64 (__fastcall *)(TabletModeController *, struct ITabletModeChangeListener *, char *))v19)(
                          v27,
                          v18,
                          (char *)this + 172);
                v5 = v20;
                if ( v20 >= 0 )
                {
                  v21 = *(__int64 (__fastcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(*(_QWORD *)v27 + 24LL);
                  if ( v21 == TabletModeController::GetMode )
                    TabletModeController::GetMode(v27, (enum _TABLETMODESTATE *)&v26);
                  else
                    v21(v27, (enum _TABLETMODESTATE *)&v26);
                  *((_BYTE *)this + 232) = v26 == 1;
                  v5 = 0;
                  goto LABEL_25;
                }
                v23 = (unsigned int)v20;
                v24 = 143LL;
              }
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v24,
    (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)v23);
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
LABEL_26:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return v5;
}
