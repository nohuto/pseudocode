/*
 * XREFs of ?Register@?$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 *     ?Register@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@VButton@DirectUI@@V?$StandardCreator@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@@7@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerV1,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerV1>>::Register()
{
  int v0; // ebx
  __int64 FactoryLock; // rax
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct DirectUI::IClassInfo *v9; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  DirectUI *v12; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::Button::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Button::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::Button::Register();
    if ( v0 < 0 )
    {
      return (unsigned int)v0;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v14, FactoryLock);
  v13 = 0LL;
  v2 = DirectUI::Button::GetClassInfoPtr();
  LOBYTE(v11) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v13,
                          0LL,
                          0LL,
                          v2,
                          (__int64)&_ImageBase,
                          (__int64)L"BannerV1",
                          v11) )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerV1::Class = v13;
    v0 = 0;
  }
  else
  {
    Microsoft::Windows::FileExplorer::Banners::BannerV1::Class = 0LL;
    v12 = 0LL;
    v0 = DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerV1,DirectUI::Button,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerV1>>::Create(
           v4,
           v3,
           v5,
           v6,
           v10,
           &v12);
    if ( v0 >= 0 )
    {
      v9 = v12;
      v0 = DirectUI::ClassInfoBase::Register((__int64)v12);
      if ( v0 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      }
      else
      {
        Microsoft::Windows::FileExplorer::Banners::BannerV1::Class = v9;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v14);
  return (unsigned int)v0;
}
