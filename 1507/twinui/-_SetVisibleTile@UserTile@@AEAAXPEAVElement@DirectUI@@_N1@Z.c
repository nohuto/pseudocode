/*
 * XREFs of ?_SetVisibleTile@UserTile@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18010A544
 * Callers:
 *     ?_UpdateTile@UserTile@@AEAAJ_N0@Z @ 0x18010A838 (-_UpdateTile@UserTile@@AEAAJ_N0@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ??$element_cast@VLowResourceVideo@@@@YAPEAVLowResourceVideo@@PEAVElement@DirectUI@@@Z @ 0x180535508 (--$element_cast@VLowResourceVideo@@@@YAPEAVLowResourceVideo@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetBehaviorHelper@UserTile@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x180535650 (-_SetBehaviorHelper@UserTile@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
 */

void __fastcall UserTile::_SetVisibleTile(UserTile *this, struct DirectUI::Element *a2, char a3, char a4)
{
  struct DirectUI::Element *v4; // rbp
  int v5; // ebx
  struct DirectUI::IClassInfo *v9; // rdi
  DirectUI::Value *Value; // rax
  DirectUI::Value *v11; // r14
  DirectUI::Value *v12; // rax
  DirectUI::Value *v13; // r15
  const WCHAR *String; // rbx
  const WCHAR *v15; // rax
  int v16; // eax
  __int64 v17; // rax
  bool v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 36);
  v5 = 0;
  if ( !a4 )
  {
    if ( v4 )
    {
      Value = DirectUI::Element::GetValue(
                *((DirectUI::Element **)this + 36),
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::CustomProp,
                1,
                0LL);
      v11 = Value;
      if ( Value )
      {
        if ( DirectUI::Value::GetType(Value) == 5 )
        {
          v12 = DirectUI::Element::GetValue(
                  a2,
                  (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::CustomProp,
                  1,
                  0LL);
          v13 = v12;
          if ( v12 )
          {
            if ( DirectUI::Value::GetType(v12) == 5 )
            {
              String = (const WCHAR *)DirectUI::Value::GetString(v13);
              v15 = (const WCHAR *)DirectUI::Value::GetString(v11);
              v16 = CompareStringOrdinal(v15, -1, String, -1, 1);
              v5 = 0;
              if ( v16 == 2 )
                v5 = -2147467259;
            }
            DirectUI::Value::Release(v13);
          }
        }
        DirectUI::Value::Release(v11);
        if ( v5 < 0 )
          goto LABEL_18;
      }
    }
  }
  if ( a3 )
  {
    if ( !*((_BYTE *)this + 296) )
    {
      UserTile::_SetBehaviorHelper(this, this, L"AnimationTrap");
      UserTile::_SetBehaviorHelper(this, *((struct DirectUI::Element **)this + 36), L"ImplicitAnimation");
      *((_BYTE *)this + 296) = 1;
    }
    UserTile::_SetBehaviorHelper(this, a2, L"ImplicitAnimation");
  }
  if ( (int)DirectUI::Element::Add(this, a2) < 0 )
  {
LABEL_18:
    DirectUI::Element::Destroy(a2, 1);
  }
  else
  {
    *((_QWORD *)this + 36) = a2;
    if ( a3 )
    {
      if ( v4 )
      {
        DirectUI::Element::SetVisible(a2, 0);
        v19 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerCrossfade((DirectUI::DuiPVLTrigger *)&v19, v4, a2, 1, 1, 1, v18, 0LL);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
      }
      else
      {
        DirectUI::Element::SetVisible(a2, 1);
      }
    }
    else
    {
      DirectUI::Element::SetVisible(a2, 1);
      if ( v4 )
        DirectUI::Element::Destroy(v4, 1);
    }
    v9 = LowResourceVideo::Class;
    if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2) == v9 )
    {
      v17 = element_cast<LowResourceVideo>(a2);
      if ( v17 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v17 + 208) + 24LL))(*(_QWORD *)(v17 + 208));
    }
  }
}
