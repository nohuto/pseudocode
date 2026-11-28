/*
 * XREFs of ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x180443608
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18042E840 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINowPlayingSessionInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2F60 (-Release@-$RuntimeClass@U-$InterfaceList@UINowPlayingSessionInfo@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCachedFileUpdateActivator@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCachedFileUpdateActivator@@@12@XZ @ 0x1804433E0 (--$Make@VCachedFileUpdateActivator@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCachedFileUpdateActiv.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIBackgroundActivator@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180443700 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIBackgro.c)
 */

__int64 __fastcall CachedFileUpdateActivator_CreateInstance(struct IBackgroundActivator **a1)
{
  struct IBackgroundActivator *v2; // rbx
  int CanCastTo; // ebp
  __int64 v4; // rdx
  _DWORD *v5; // r9
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IBackgroundActivator *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::Details::Make<CachedFileUpdateActivator>((__int64 *)&v9);
  v2 = v9;
  if ( !v9 )
  {
    CanCastTo = -2147024882;
    v4 = 12LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_12;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_c287302f_d0ef_4ae9_b8a3_831b71c95a7e, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v2;
    (*(void (__fastcall **)(struct IBackgroundActivator *))(*(_QWORD *)v2 + 8LL))(v2);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  (__int64)v2,
                  v5,
                  a1);
    if ( CanCastTo >= 0
      || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBackgroundActivator,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo((char *)v2 + 16),
          CanCastTo >= 0) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( CanCastTo < 0 )
  {
    v4 = 13LL;
    goto LABEL_10;
  }
  CanCastTo = 0;
LABEL_12:
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v2,
      v6);
  return (unsigned int)CanCastTo;
}
