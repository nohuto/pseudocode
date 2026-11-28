/*
 * XREFs of ?TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1804F1080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopTabletModeNotificationListener::TabletModeChanged(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  volatile int *v9; // rdx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  volatile int *v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  CAppLayout *v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
         v2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v19;
    v18 = 0LL;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 96LL))(
           v7,
           &v15,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           &v18);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA8,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        (const char *)(unsigned int)v8);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
      goto LABEL_12;
    }
    v17 = 0LL;
    v10 = v18;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v17, v9);
    v11 = (*(__int64 (__fastcall **)(__int64, CAppLayout **))(*(_QWORD *)v10 + 56LL))(v10, &v17);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, CAppLayout *))(**(_QWORD **)(a1 + 16) + 32LL))(
              *(_QWORD *)(a1 + 16),
              a2,
              v17);
      v6 = v11;
      if ( v11 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v17, v13);
        goto LABEL_11;
      }
      v12 = 173LL;
    }
    else
    {
      v12 = 171LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xA4,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
    (const char *)(unsigned int)v5);
LABEL_12:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  return v6;
}
