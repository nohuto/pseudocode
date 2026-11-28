/*
 * XREFs of ?Register@?$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V?$StandardCreator@VCAppSpaceElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801307C4
 * Callers:
 *     ?Register@?$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V?$StandardCreator@VCDesktopAppSpaceElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133C0C (-Register@-$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V-$StandardCreator@VCDesktopA.c)
 *     ?Register@CAppSpaceElement@@SAJXZ @ 0x180138120 (-Register@CAppSpaceElement@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V?$StandardCreator@VCAppSpaceElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801308BC (-Create@-$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V-$StandardCreator@VCAppSpaceElement@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CAppSpaceElement,DirectUI::Element,DirectUI::StandardCreator<CAppSpaceElement>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // esi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rdi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v6; // rax
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  struct DirectUI::IClassInfo *v11; // rdi
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+70h] [rbp+18h] BYREF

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
    if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"AppSpaceElement", 0) )
    {
      v3 = 0;
      CAppSpaceElement::Class = v15;
    }
    else
    {
      CAppSpaceElement::Class = 0LL;
      v3 = DirectUI::ClassInfo<CAppSpaceElement,DirectUI::Element,DirectUI::StandardCreator<CAppSpaceElement>>::Create(
             v8,
             v7,
             v9,
             v10,
             v13,
             (__int64)&v16);
      if ( v3 >= 0 )
      {
        v11 = v16;
        v3 = DirectUI::ClassInfoBase::Register(v16);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          CAppSpaceElement::Class = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
