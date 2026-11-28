/*
 * XREFs of ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x1802C4150
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1802C1E20 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802C3D24 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$_ea_1802C3D24.c)
 *     ??$Make@VCachedFileUpdateActivator@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCachedFileUpdateActivator@@@12@XZ @ 0x1802C3DCC (--$Make@VCachedFileUpdateActivator@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCachedFileUpdateAc.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIOleWindow@@UIDisableWindow@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802C4500 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIOleWindow@@UIDi.c)
 */

__int64 __fastcall CachedFileUpdateActivator_CreateInstance(struct IBackgroundActivator **a1)
{
  int v3; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CachedFileUpdateActivator *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::Details::Make<CachedFileUpdateActivator,>(&v6);
  if ( v6 )
  {
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>>(
           (__int64)v6,
           &GUID_c287302f_d0ef_4ae9_b8a3_831b71c95a7e,
           a1);
    v4 = v3;
    if ( v3 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD,
        (int)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
        (const char *)(unsigned int)v3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>::Release(v6);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC,
      (int)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
