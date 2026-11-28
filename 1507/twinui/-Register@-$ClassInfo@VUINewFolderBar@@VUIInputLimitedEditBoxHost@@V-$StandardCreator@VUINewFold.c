/*
 * XREFs of ?Register@?$ClassInfo@VUINewFolderBar@@VUIInputLimitedEditBoxHost@@V?$StandardCreator@VUINewFolderBar@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043C8AC
 * Callers:
 *     ?Register@UINewFolderBar@@SAJXZ @ 0x18043C9E0 (-Register@UINewFolderBar@@SAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Register@?$ClassInfo@VUIInputLimitedEditBoxHost@@VElement@DirectUI@@V?$StandardCreator@VUIInputLimitedEditBoxHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043BCFC (-Register@-$ClassInfo@VUIInputLimitedEditBoxHost@@VElement@DirectUI@@V-$StandardCreator@VUIInput.c)
 *     ?Create@?$ClassInfo@VUINewFolderBar@@VUIInputLimitedEditBoxHost@@V?$StandardCreator@VUINewFolderBar@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18043C7B0 (-Create@-$ClassInfo@VUINewFolderBar@@VUIInputLimitedEditBoxHost@@V-$StandardCreator@VUINewFolder.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::ClassInfo<UINewFolderBar,UIInputLimitedEditBoxHost,DirectUI::StandardCreator<UINewFolderBar>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct DirectUI::IClassInfo *v9; // rsi
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+78h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+80h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( UIInputLimitedEditBoxHost::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))UIInputLimitedEditBoxHost::Class)(UIInputLimitedEditBoxHost::Class);
  else
    v3 = DirectUI::ClassInfo<UIInputLimitedEditBoxHost,DirectUI::Element,DirectUI::StandardCreator<UIInputLimitedEditBoxHost>>::Register(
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
           UIInputLimitedEditBoxHost::Class,
           (HINSTANCE)&_ImageBase,
           L"UINewFolderBar",
           0) )
    {
      UINewFolderBar::Class = v13;
      v3 = 0;
    }
    else
    {
      UINewFolderBar::Class = 0LL;
      v3 = DirectUI::ClassInfo<UINewFolderBar,UIInputLimitedEditBoxHost,DirectUI::StandardCreator<UINewFolderBar>>::Create(
             v6,
             v5,
             v7,
             v8,
             v11,
             &v14);
      if ( v3 >= 0 )
      {
        v9 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
        else
          UINewFolderBar::Class = v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
