/*
 * XREFs of ?Register@?$ClassInfo@VCSubGroupLabelElementText@@VTouchButton@DirectUI@@V?$StandardCreator@VCSubGroupLabelElementText@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012BC6C
 * Callers:
 *     ?Register@CSubGroupLabelElementText@@SAJXZ @ 0x1801386D0 (-Register@CSubGroupLabelElementText@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCSubGroupLabelElementText@@VTouchButton@DirectUI@@V?$StandardCreator@VCSubGroupLabelElementText@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18012BD6C (-Create@-$ClassInfo@VCSubGroupLabelElementText@@VTouchButton@DirectUI@@V-$StandardCreator@VCSubG.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CSubGroupLabelElementText,DirectUI::TouchButton,DirectUI::StandardCreator<CSubGroupLabelElementText>>::Register(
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
  if ( DirectUI::TouchButton::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::TouchButton::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::TouchButton::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::TouchButton::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v15,
           (const struct DirectUI::PropertyInfo *const *)&off_1805EB938,
           1u,
           v6,
           (HINSTANCE)&_ImageBase,
           L"SubGroupLabelText",
           0) )
    {
      v3 = 0;
      CSubGroupLabelElementText::s_pClassInfo = v15;
    }
    else
    {
      CSubGroupLabelElementText::s_pClassInfo = 0LL;
      v3 = DirectUI::ClassInfo<CSubGroupLabelElementText,DirectUI::TouchButton,DirectUI::StandardCreator<CSubGroupLabelElementText>>::Create(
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
          CSubGroupLabelElementText::s_pClassInfo = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
