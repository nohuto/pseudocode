/*
 * XREFs of ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804BFB00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180052EA8 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1804BCD1C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x1804BE2DC (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C2DB8 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::InitializePosition(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int DetailsForActivation; // eax
  unsigned int v6; // ebx
  int inited; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  IUnknown_vtbl *v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-8h]
  int v17; // [rsp+3Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IUnknown v19; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           this,
                           (struct IApplicationView *)a3,
                           &v19,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v15);
  v6 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x207,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return v6;
  }
  if ( ((__int64)v19.__vftable & 3) == 0 )
  {
    v19.__vftable = 0LL;
    if ( v15
      && (v12 = *((_QWORD *)this + 19),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19),
          (*(int (__fastcall **)(__int64, __int64, struct IUnknown *))(*(_QWORD *)v12 + 48LL))(v12, v15, &v19) >= 0) )
    {
      v13 = TabletModePositioner::AppToAppSwitchHelper(
              (IUnknown *)this - 11,
              (__int64)v19.__vftable,
              v16,
              (__int64)a2,
              v17);
      v6 = v13;
      if ( v13 >= 0 )
        goto LABEL_22;
      v14 = 538LL;
    }
    else
    {
      v13 = TabletModePositioner::SwitchToAppHelper((char *)this - 88, a2, 0LL);
      v6 = v13;
      if ( v13 >= 0 )
        goto LABEL_22;
      v14 = 543LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    return v6;
  }
  v19.__vftable = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  inited = TabletModePositioner::CreateAndInitApplicationViewOperation((struct IApplicationViewOperation **)&v19);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 527LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)inited);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    return v9;
  }
  v11 = v19.__vftable;
  inited = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))v19.QueryInterface + 3))(v19.__vftable, 3LL);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 528LL;
    goto LABEL_13;
  }
  inited = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))v11->QueryInterface + 6))(v11, 1LL);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 529LL;
    goto LABEL_13;
  }
  inited = (*(__int64 (__fastcall **)(struct IApplicationView *, IUnknown_vtbl *))(*(_QWORD *)a2 + 296LL))(a2, v11);
  v9 = inited;
  if ( inited < 0 )
  {
    v10 = 530LL;
    goto LABEL_13;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return 0LL;
}
