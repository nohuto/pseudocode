/*
 * XREFs of ?_InitializeDUI@CUserTileFlyoutHost@@AEAAJXZ @ 0x18030F2F4
 * Callers:
 *     ?CreateInstance@CUserTileFlyoutHost@@SAJPEAUIImmersiveLauncher@@PEAPEAV1@@Z @ 0x18030E178 (-CreateInstance@CUserTileFlyoutHost@@SAJPEAUIImmersiveLauncher@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0UserTileFlyout@@QEAA@XZ @ 0x18030DC24 (--0UserTileFlyout@@QEAA@XZ.c)
 *     ?Register@?$ClassInfo@VSwitchUserButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSwitchUserButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18030EF00 (-Register@-$ClassInfo@VSwitchUserButton@@VTouchButton@DirectUI@@V-$StandardCreator@VSwitchUserBu.c)
 *     ?Register@?$ClassInfo@VUserTileFlyout@@VElement@DirectUI@@V?$StandardCreator@VUserTileFlyout@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18030F01C (-Register@-$ClassInfo@VUserTileFlyout@@VElement@DirectUI@@V-$StandardCreator@VUserTileFlyout@@@3.c)
 */

int __fastcall CUserTileFlyoutHost::_InitializeDUI(
        CUserTileFlyoutHost *this,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int result; // eax
  struct DirectUI::IClassInfo *v5; // rdx
  __int64 v6; // rcx
  DirectUI::ClassInfoBase *v7; // r8
  UserTileFlyout *v8; // rax
  DirectUI::Element *v9; // rdi
  DirectUI::DUIXmlParser **v10; // rdi
  struct DirectUI::Element *v11; // [rsp+48h] [rbp+10h] BYREF

  result = DirectUI::ClassInfo<UserTileFlyout,DirectUI::Element,DirectUI::StandardCreator<UserTileFlyout>>::Register(
             (__int64)this,
             a2,
             a3);
  if ( result >= 0 )
  {
    result = DirectUI::ClassInfo<SwitchUserButton,DirectUI::TouchButton,DirectUI::StandardCreator<SwitchUserButton>>::Register(
               v6,
               v5,
               v7);
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        *((_QWORD *)this + 4) = 0LL;
        v8 = (UserTileFlyout *)DirectUI::AccHAllocAndZero((DirectUI *)0x108);
        v9 = v8;
        if ( v8 )
        {
          UserTileFlyout::UserTileFlyout(v8);
          if ( (int)DirectUI::Element::Initialize(v9, 0, 0LL, 0LL) < 0 )
            DirectUI::Element::Destroy(v9, 0);
          else
            *((_QWORD *)this + 4) = v9;
        }
        if ( *((_QWORD *)this + 4) )
        {
          v10 = (DirectUI::DUIXmlParser **)((char *)this + 24);
          result = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)this + 3, 0LL, 0LL, 0LL, 0LL);
          if ( result >= 0 )
          {
            result = DirectUI::DUIXmlParser::SetXMLFromResource(
                       *v10,
                       0x267Bu,
                       (HINSTANCE)&_ImageBase,
                       (HINSTANCE)&_ImageBase);
            if ( result >= 0 )
              return DirectUI::DUIXmlParser::CreateElement(
                       *v10,
                       L"main",
                       *((struct DirectUI::Element **)this + 4),
                       0LL,
                       0LL,
                       &v11);
          }
        }
        else
        {
          return -2147024882;
        }
      }
    }
  }
  return result;
}
