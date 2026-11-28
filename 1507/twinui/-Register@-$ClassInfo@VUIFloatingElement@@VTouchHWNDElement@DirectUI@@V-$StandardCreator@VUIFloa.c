/*
 * XREFs of ?Register@?$ClassInfo@VUIFloatingElement@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VUIFloatingElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043B470
 * Callers:
 *     ?Register@UIFloatingElement@@SAJXZ @ 0x18043B5B0 (-Register@UIFloatingElement@@SAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@?$ClassInfo@VUIFloatingElement@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VUIFloatingElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18043B260 (-Create@-$ClassInfo@VUIFloatingElement@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VUIFloati.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::ClassInfo<UIFloatingElement,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<UIFloatingElement>>::Register(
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
  if ( DirectUI::TouchHWNDElement::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::TouchHWNDElement::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::TouchHWNDElement::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"UIFloatingElement", 0) )
    {
      UIFloatingElement::Class = v15;
      v3 = 0;
    }
    else
    {
      UIFloatingElement::Class = 0LL;
      v3 = DirectUI::ClassInfo<UIFloatingElement,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<UIFloatingElement>>::Create(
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
          UIFloatingElement::Class = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
