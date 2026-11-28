/*
 * XREFs of ?Register@?$ClassInfo@VCLauncherText@@VRichText@DirectUI@@V?$StandardCreator@VCLauncherText@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180127E64
 * Callers:
 *     ?Register@CLauncherText@@SAJXZ @ 0x180137A70 (-Register@CLauncherText@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCLauncherText@@VRichText@DirectUI@@V?$StandardCreator@VCLauncherText@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180127DCC (-Create@-$ClassInfo@VCLauncherText@@VRichText@DirectUI@@V-$StandardCreator@VCLauncherText@@@3@@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CLauncherText,DirectUI::RichText,DirectUI::StandardCreator<CLauncherText>>::Register(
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
  struct DirectUI::IClassInfo *v12; // rdi
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v3 = 0;
  if ( DirectUI::RichText::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::RichText::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::RichText::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::RichText::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v15,
           (const struct DirectUI::PropertyInfo *const *)off_1805E96F8,
           2u,
           v6,
           (HINSTANCE)&_ImageBase,
           L"LauncherText",
           0) )
    {
      v3 = 0;
      CLauncherText::s_pClassInfo = v15;
    }
    else
    {
      CLauncherText::s_pClassInfo = 0LL;
      v3 = DirectUI::ClassInfo<CLauncherText,DirectUI::RichText,DirectUI::StandardCreator<CLauncherText>>::Create(
             v8,
             v7,
             v9,
             v10,
             v13,
             &v16);
      if ( v3 >= 0 )
      {
        v12 = v16;
        v3 = DirectUI::ClassInfoBase::Register(v16);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v12 + 88LL))(v12);
        else
          CLauncherText::s_pClassInfo = v12;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
