/*
 * XREFs of ?QueryInterface@CShellExperienceManagerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006AAA0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3260 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceManagerFactory@@$0A@@WRL@Microsoft@@UEAAJP.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150BE0 (-QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150BF0 (-QueryInterface@CShellExperienceManagerFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150C00 (-QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150C10 (-QueryInterface@CShellExperienceManagerFactory@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceManagerFactory@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150C20 (-QueryInterface@CShellExperienceManagerFactory@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180056FB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180056FB0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006AA50 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$InterfaceList@U.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::QueryInterface(
        CShellExperienceManagerFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v4; // esi
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  _DWORD *v9; // r11
  int CanCastTo; // eax
  _DWORD *v11; // rdx
  _DWORD *v12; // r11
  __int64 (__fastcall *v14)(__int64); // rdi

  v4 = 0;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( !InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (__int64)this + 8,
                    v9,
                    v8);
      if ( CanCastTo >= 0 )
        goto LABEL_9;
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    (__int64)this + 40,
                    v11,
                    v8);
      if ( CanCastTo >= 0 )
        goto LABEL_9;
      this = (CShellExperienceManagerFactory *)((char *)this + 88);
      if ( *v12 != 56
        || v12[1] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
        || v12[2] != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
        || v12[3] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
      {
        if ( *v12 == 781175576
          && v12[1] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data2
          && v12[2] == *(_DWORD *)GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4
          && v12[3] == *(_DWORD *)&GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5.Data4[4] )
        {
          *v8 = (char *)this + 8;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = -2147467262;
        }
LABEL_9:
        v4 = CanCastTo;
        if ( CanCastTo < 0 )
          return v4;
LABEL_10:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
        return v4;
      }
    }
    *v8 = this;
    goto LABEL_10;
  }
  *v6 = this;
  v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)this + 8LL);
  if ( v14 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef )
  {
    v14((__int64)this);
    return v4;
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef((__int64)this);
  return 0LL;
}
