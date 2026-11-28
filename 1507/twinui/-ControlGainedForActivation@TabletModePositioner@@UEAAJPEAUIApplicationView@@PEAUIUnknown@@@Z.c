/*
 * XREFs of ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804BDE40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1804BCD1C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C2DB8 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::ControlGainedForActivation(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int DetailsForActivation; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-8h]
  int v14; // [rsp+3Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown v16; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           this,
                           (struct IApplicationView *)a3,
                           &v16,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v12);
  v6 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    v7 = 554LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return v6;
  }
  if ( ((__int64)v16.__vftable & 1) == 0 )
  {
    if ( ((__int64)v16.__vftable & 2) != 0 )
    {
      DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 200LL))(
                               a2,
                               1LL);
      v6 = DetailsForActivation;
      if ( DetailsForActivation < 0 )
      {
        v7 = 564LL;
        goto LABEL_3;
      }
      DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 328LL))(a2);
      v6 = DetailsForActivation;
      if ( DetailsForActivation < 0 )
      {
        v7 = 565LL;
        goto LABEL_3;
      }
      return 0LL;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 12) + 168LL))(
           *((_QWORD *)this + 12),
           a2) )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 24LL))(a2);
      return 0LL;
    }
    v16.__vftable = 0LL;
    if ( v12
      && (v9 = *((_QWORD *)this + 19),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16),
          (*(int (__fastcall **)(__int64, __int64, struct IUnknown *))(*(_QWORD *)v9 + 48LL))(v9, v12, &v16) >= 0) )
    {
      v10 = TabletModePositioner::AppToAppSwitchHelper(
              (IUnknown *)this - 11,
              (__int64)v16.__vftable,
              v13,
              (__int64)a2,
              v14);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = 579LL;
LABEL_19:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        return v6;
      }
    }
    else
    {
      v10 = TabletModePositioner::SwitchToAppHelper((char *)this - 88, a2, 0LL);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = 584LL;
        goto LABEL_19;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  return 0LL;
}
