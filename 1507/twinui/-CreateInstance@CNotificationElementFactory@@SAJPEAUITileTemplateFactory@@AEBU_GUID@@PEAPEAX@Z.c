/*
 * XREFs of ?CreateInstance@CNotificationElementFactory@@SAJPEAUITileTemplateFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18036A998
 * Callers:
 *     ?ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@W4APPLY_APPSPACE_OPTIONS@@@Z @ 0x18034E7FC (-ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFa.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0CNotificationElementFactory@@QEAA@XZ @ 0x18034E62C (--0CNotificationElementFactory@@QEAA@XZ.c)
 *     ?_EnsureFactory@CNotificationElementFactory@@AEAAJPEAUITileTemplateFactory@@@Z @ 0x18036ABA4 (-_EnsureFactory@CNotificationElementFactory@@AEAAJPEAUITileTemplateFactory@@@Z.c)
 */

__int64 __fastcall CNotificationElementFactory::CreateInstance(
        struct ITileTemplateFactory *a1,
        const struct _GUID *a2,
        void **a3)
{
  CNotificationElementFactory *v3; // rbx
  int v6; // esi
  void *v7; // rax
  CNotificationElementFactory *v8; // rax
  CNotificationElementFactory *v10; // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  if ( v7 )
  {
    v8 = CNotificationElementFactory::CNotificationElementFactory((CNotificationElementFactory *)v7);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v10, (__int64)v8);
    v11 = 0LL;
    v3 = v10;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v3 )
  {
    v6 = CNotificationElementFactory::_EnsureFactory(v3, a1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CNotificationElementFactory *, GUID *, void **))v3)(
             v3,
             &GUID_8286708c_ad12_46b5_a998_d73fdce8ed52,
             a3);
    (*(void (__fastcall **)(CNotificationElementFactory *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v6;
}
