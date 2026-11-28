/*
 * XREFs of ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180343120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x1801EF644 (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18027EC74 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x18034289C (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 */

void __fastcall CAppListTileElement::OnPropertyChanged(
        CAppListTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char Bool; // si
  __int64 *v9; // rdi
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v13; // r8
  const struct DirectUI::PropertyInfo *v14; // rax
  bool v15; // al
  unsigned __int16 v16[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+34h] [rbp-2Ch]
  unsigned __int16 *v18; // [rsp+40h] [rbp-20h] BYREF
  const unsigned __int16 *v19[3]; // [rsp+48h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))CAppListTileElement::PinnedProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    *(_BYTE *)(*((_QWORD *)this + 49) + 328LL) = Bool;
    v9 = (__int64 *)*((_QWORD *)this + 50);
    v10 = *v9;
    LOBYTE(v10) = Bool;
    (*(void (__fastcall **)(__int64 *, __int64))(*v9 + 48))(v9, v10);
    CRearrangeBehavior::SetEnabled(*((CRearrangeBehavior **)this + 51), Bool);
    v11 = StrToID(L"PinnedIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v11);
    DirectUI::Element::SetLayoutPos(Descendent, Bool != 0 ? 2 : -3);
    if ( Bool )
    {
      memset(v19, 0, sizeof(v19));
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x11FAu,
             v13,
             (const unsigned __int16 **)&v18,
             v16)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v19,
                  (__int64)v18,
                  v16[0]) >= 0 )
      {
        DirectUI::Element::SetAccItemStatus(this, v19[0]);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
    else
    {
      v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccItemStatusProp();
      DirectUI::Element::RemoveLocalValue(this, v14);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::TouchButton::PressedProp) )
  {
    if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 4
      && (unsigned int)CAppListTileElement::GetTileStyle(this) != 5
      && (unsigned int)CAppListTileElement::GetTileStyle(this) != 7 )
    {
      v18 = 0LL;
      v15 = DirectUI::Value::GetBool(a5);
      v17 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerTap((void **)&v18, this, 5 - v15, 0LL, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v18);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp) )
  {
    *((_BYTE *)this + 449) = 0;
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
