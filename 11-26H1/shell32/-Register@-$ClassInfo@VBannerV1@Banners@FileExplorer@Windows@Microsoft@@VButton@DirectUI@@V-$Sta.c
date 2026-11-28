/*
 * XREFs of ?Register@?$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801B2D28
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?Register@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJXZ @ 0x1801B2D10 (-Register@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801B2EA8 (-Create@-$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V-$Stand.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerV1,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerV1>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v2; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct DirectUI::IClassInfo *v9; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::Button::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Button::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::Button::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v12 = 0LL;
  v2 = (struct DirectUI::IClassInfo *)DirectUI::Button::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v2, (HINSTANCE)&_ImageBase, L"BannerV1", 0) )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerV1::Class = v12;
    v0 = 0;
  }
  else
  {
    Microsoft::Windows::FileExplorer::Banners::BannerV1::Class = 0LL;
    v11 = 0LL;
    v0 = DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerV1,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerV1>>::Create(
           v4,
           v3,
           v5,
           v6,
           v10,
           (__int64)&v11);
    if ( v0 >= 0 )
    {
      v9 = v11;
      v0 = DirectUI::ClassInfoBase::Register(v11);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      else
        Microsoft::Windows::FileExplorer::Banners::BannerV1::Class = v9;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v0;
}
