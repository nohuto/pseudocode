/*
 * XREFs of ?Register@?$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V?$StandardCreator@VCDesktopAppSpaceElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133C0C
 * Callers:
 *     ?Register@CDesktopAppSpaceElement@@SAJXZ @ 0x1801384F0 (-Register@CDesktopAppSpaceElement@@SAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V?$StandardCreator@VCAppSpaceElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801307C4 (-Register@-$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V-$StandardCreator@VCAppSpaceElement.c)
 *     ?Create@?$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V?$StandardCreator@VCDesktopAppSpaceElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180133CF8 (-Create@-$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V-$StandardCreator@VCDesktopApp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CDesktopAppSpaceElement,CAppSpaceElement,DirectUI::StandardCreator<CDesktopAppSpaceElement>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  struct DirectUI::IClassInfo *v9; // rsi
  int v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( CAppSpaceElement::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CAppSpaceElement::Class)(CAppSpaceElement::Class);
  else
    v3 = DirectUI::ClassInfo<CAppSpaceElement,DirectUI::Element,DirectUI::StandardCreator<CAppSpaceElement>>::Register(
           a1,
           a2,
           a3);
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           0LL,
           0,
           CAppSpaceElement::Class,
           (HINSTANCE)&_ImageBase,
           L"DesktopAppSpaceElement",
           0) )
    {
      v3 = 0;
      CDesktopAppSpaceElement::Class = v13;
    }
    else
    {
      CDesktopAppSpaceElement::Class = 0LL;
      v3 = DirectUI::ClassInfo<CDesktopAppSpaceElement,CAppSpaceElement,DirectUI::StandardCreator<CDesktopAppSpaceElement>>::Create(
             v6,
             v5,
             v7,
             v8,
             v11,
             (__int64)&v14);
      if ( v3 >= 0 )
      {
        v9 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
        else
          CDesktopAppSpaceElement::Class = v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
