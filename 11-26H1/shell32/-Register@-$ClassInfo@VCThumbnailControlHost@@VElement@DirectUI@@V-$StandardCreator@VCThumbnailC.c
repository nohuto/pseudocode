/*
 * XREFs of ?Register@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18010EB40
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801126F0 (-Create@-$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V-$StandardCreator@VCThumbnailCon.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CThumbnailControlHost,DirectUI::Element,DirectUI::StandardCreator<CThumbnailControlHost>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v2; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  struct DirectUI::IClassInfo *v7; // rdi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::Element::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v12 = 0LL;
  v2 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v2, (HINSTANCE)&_ImageBase, L"ThumbnailControlHost", 0) )
  {
    CThumbnailControlHost::Class = v12;
    v0 = 0;
  }
  else
  {
    CThumbnailControlHost::Class = 0LL;
    v11 = 0LL;
    v0 = DirectUI::ClassInfo<CThumbnailControlHost,DirectUI::Element,DirectUI::StandardCreator<CThumbnailControlHost>>::Create(
           v4,
           v3,
           v5,
           v6,
           v10,
           (__int64)&v11);
    if ( v0 >= 0 )
    {
      v7 = v11;
      v0 = DirectUI::ClassInfoBase::Register(v11);
      if ( v0 >= 0 )
        CThumbnailControlHost::Class = v7;
      else
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v7 + 88LL))(v7);
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v0;
}
