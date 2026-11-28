/*
 * XREFs of ?Register@?$ClassInfo@VUIQuickAccess@@VElement@DirectUI@@V?$StandardCreator@VUIQuickAccess@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043E078
 * Callers:
 *     ?Register@UIQuickAccess@@SAJXZ @ 0x18043E1B0 (-Register@UIQuickAccess@@SAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@?$ClassInfo@VUIQuickAccess@@VElement@DirectUI@@V?$StandardCreator@VUIQuickAccess@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18043DF38 (-Create@-$ClassInfo@VUIQuickAccess@@VElement@DirectUI@@V-$StandardCreator@VUIQuickAccess@@@3@@Di.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::ClassInfo<UIQuickAccess,DirectUI::Element,DirectUI::StandardCreator<UIQuickAccess>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // esi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rdi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct DirectUI::IClassInfo *v11; // rdi
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+78h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+80h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v3 = 0;
  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::Element::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"UIQuickAccess", 0) )
    {
      UIQuickAccess::Class = v15;
      v3 = 0;
    }
    else
    {
      UIQuickAccess::Class = 0LL;
      v3 = DirectUI::ClassInfo<UIQuickAccess,DirectUI::Element,DirectUI::StandardCreator<UIQuickAccess>>::Create(
             v8,
             v7,
             v9,
             v10,
             v13,
             &v16);
      if ( v3 >= 0 )
      {
        v11 = v16;
        v3 = DirectUI::ClassInfoBase::Register(v16);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          UIQuickAccess::Class = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
