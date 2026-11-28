/*
 * XREFs of ?Register@?$ClassInfo@VCToastTileElement@@VCTileElement@@V?$StandardCreator@VCToastTileElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133D88
 * Callers:
 *     ?Register@CToastTileElement@@SAJXZ @ 0x180138510 (-Register@CToastTileElement@@SAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VCTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012C30C (-Register@-$ClassInfo@VCTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCTileElement@@@3.c)
 *     ?Create@?$ClassInfo@VCToastTileElement@@VCTileElement@@V?$StandardCreator@VCToastTileElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180133E74 (-Create@-$ClassInfo@VCToastTileElement@@VCTileElement@@V-$StandardCreator@VCToastTileElement@@@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CToastTileElement,CTileElement,DirectUI::StandardCreator<CToastTileElement>>::Register(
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
  if ( CTileElement::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CTileElement::Class)(CTileElement::Class);
  else
    v3 = DirectUI::ClassInfo<CTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CTileElement>>::Register(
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
           CTileElement::Class,
           (HINSTANCE)&_ImageBase,
           L"ToastTileElement",
           0) )
    {
      v3 = 0;
      CToastTileElement::Class = v13;
    }
    else
    {
      CToastTileElement::Class = 0LL;
      v3 = DirectUI::ClassInfo<CToastTileElement,CTileElement,DirectUI::StandardCreator<CToastTileElement>>::Create(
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
          CToastTileElement::Class = v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
