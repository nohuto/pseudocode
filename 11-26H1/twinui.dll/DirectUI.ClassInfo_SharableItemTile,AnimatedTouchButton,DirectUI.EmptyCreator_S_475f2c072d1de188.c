/*
 * XREFs of ?Register@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?Register@SharableItemTile@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     ?Register@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI *a3)
{
  int v3; // ebx
  __int64 FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct DirectUI::IClassInfo *v9; // rdi
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v14; // [rsp+58h] [rbp+10h] BYREF
  DirectUI *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  if ( AnimatedTouchButton::s_pClassInfo )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))AnimatedTouchButton::s_pClassInfo)(AnimatedTouchButton::s_pClassInfo);
  }
  else
  {
    v3 = DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Register(
           0LL,
           a2,
           a3);
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)&v13, FactoryLock);
  LOBYTE(v12) = 0;
  v14 = 0LL;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v14,
                          0LL,
                          0LL,
                          (__int64)AnimatedTouchButton::s_pClassInfo,
                          (__int64)&_ImageBase,
                          (__int64)L"SharableItemTile",
                          v12) )
  {
    v3 = 0;
    SharableItemTile::s_pClassInfo = v14;
  }
  else
  {
    SharableItemTile::s_pClassInfo = 0LL;
    v15 = 0LL;
    v3 = DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Create(
           v6,
           v5,
           v7,
           v8,
           v11,
           &v15);
    if ( v3 >= 0 )
    {
      v9 = v15;
      v3 = DirectUI::ClassInfoBase::Register((__int64)v15);
      if ( v3 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      }
      else
      {
        SharableItemTile::s_pClassInfo = v9;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)&v13);
  return (unsigned int)v3;
}
