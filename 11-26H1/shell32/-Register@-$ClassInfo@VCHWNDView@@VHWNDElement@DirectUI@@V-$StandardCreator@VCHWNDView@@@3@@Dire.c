/*
 * XREFs of ?Register@?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801107A4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18011442C (-Create@-$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V-$StandardCreator@VCHWNDView@@@3@@Direct.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CHWNDView,DirectUI::HWNDElement,DirectUI::StandardCreator<CHWNDView>>::Register()
{
  int v0; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v4; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  struct DirectUI::IClassInfo *v9; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::HWNDElement::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::HWNDElement::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::HWNDElement::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v12 = 0LL;
  v4 = (struct DirectUI::IClassInfo *)DirectUI::HWNDElement::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v4, (HINSTANCE)&_ImageBase, L"HWNDView", 0) )
  {
    CHWNDView::Class = v12;
    v0 = 0;
  }
  else
  {
    CHWNDView::Class = 0LL;
    v11 = 0LL;
    v0 = DirectUI::ClassInfo<CHWNDView,DirectUI::HWNDElement,DirectUI::StandardCreator<CHWNDView>>::Create(
           v6,
           v5,
           v7,
           v8,
           v10,
           (__int64)&v11);
    if ( v0 >= 0 )
    {
      v9 = v11;
      v0 = DirectUI::ClassInfoBase::Register(v11);
      if ( v0 >= 0 )
        CHWNDView::Class = v9;
      else
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v0;
}
