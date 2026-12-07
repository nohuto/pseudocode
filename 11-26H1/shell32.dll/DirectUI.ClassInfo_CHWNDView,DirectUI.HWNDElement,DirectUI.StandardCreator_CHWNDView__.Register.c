/*
 * XREFs of ?Register@?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CHWNDView,DirectUI::HWNDElement,DirectUI::StandardCreator<CHWNDView>>::Register()
{
  int v0; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  __int64 FactoryLock; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct DirectUI::IClassInfo *v9; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  DirectUI *v12; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::HWNDElement::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::HWNDElement::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::HWNDElement::Register();
    if ( v0 < 0 )
    {
      return (unsigned int)v0;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v14, FactoryLock);
  v13 = 0LL;
  v4 = DirectUI::HWNDElement::GetClassInfoPtr();
  LOBYTE(v11) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v13,
                          0LL,
                          0LL,
                          v4,
                          (__int64)&_ImageBase,
                          (__int64)L"HWNDView",
                          v11) )
  {
    CHWNDView::Class = v13;
    v0 = 0;
  }
  else
  {
    CHWNDView::Class = 0LL;
    v12 = 0LL;
    v0 = DirectUI::ClassInfo<CHWNDView,DirectUI::HWNDElement,DirectUI::StandardCreator<CHWNDView>>::Create(
           v6,
           v5,
           v7,
           v8,
           v10,
           &v12);
    if ( v0 >= 0 )
    {
      v9 = v12;
      v0 = DirectUI::ClassInfoBase::Register((__int64)v12);
      if ( v0 >= 0 )
      {
        CHWNDView::Class = v9;
      }
      else
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v14);
  return (unsigned int)v0;
}
