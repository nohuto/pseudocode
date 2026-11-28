/*
 * XREFs of ?SetRevealData@CFileReveal@@QEAAXPEAVCRevealData@@@Z @ 0x180369B04
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@UEAAXXZ @ 0x180369840 (-DoInvoke@-$InvokeHelper@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ?_SetContentString@CFileReveal@@AEAAXPEBG0AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180369DC0 (-_SetContentString@CFileReveal@@AEAAXPEBG0AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?_SwapWrapDirection@CFileReveal@@AEAAXPEBG@Z @ 0x180369E2C (-_SwapWrapDirection@CFileReveal@@AEAAXPEBG@Z.c)
 */

void __fastcall CFileReveal::SetRevealData(CFileReveal *this, struct CRevealData *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  struct DirectUI::Element *v8; // r15
  HBITMAP v9; // rcx
  DirectUI::Value *Graphic; // r14
  __int64 v11; // rdx
  bool v12; // si
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  DirectUI::RichText *v17; // rax
  const unsigned __int16 *v18; // rdx
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // rdx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v23; // rbx
  bool v24; // [rsp+30h] [rbp-30h]
  const unsigned __int16 *v25[4]; // [rsp+40h] [rbp-20h] BYREF
  DirectUI::Value *v26; // [rsp+A8h] [rbp+48h] BYREF
  void *v27; // [rsp+B0h] [rbp+50h] BYREF

  if ( *((_QWORD *)a2 + 6) )
  {
    v4 = StrToID(L"Thumbnail");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    v6 = StrToID(L"ThumbnailPlaceholder");
    v7 = DirectUI::Element::FindDescendent(this, v6);
    v8 = v7;
    if ( Descendent )
    {
      if ( v7 )
      {
        v9 = (HBITMAP)*((_QWORD *)a2 + 6);
        v26 = 0LL;
        Graphic = DirectUI::Value::CreateGraphic(v9, 2u, 0xFFFFFFFF, 0, 0, 0);
        CValuePtr::Release(&v26);
        v26 = Graphic;
        if ( Graphic )
        {
          *((_QWORD *)a2 + 6) = 0LL;
          if ( *((_BYTE *)a2 + 56) )
            DirectUI::Element::SetBackgroundColor(Descendent, *((_DWORD *)a2 + 15));
          DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, Graphic);
          v27 = 0LL;
          DirectUI::DuiPVLTrigger::TriggerCrossfade(&v27, v8, Descendent, 0, 1, 0, v24, 0LL);
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v27);
        }
        CValuePtr::Release(&v26);
      }
    }
  }
  v11 = *(_QWORD *)a2;
  memset(v25, 0, 24);
  v12 = 0;
  CFileReveal::_SetContentString(this, v11, L"FileName", v25);
  v13 = StrToID(L"FileName");
  v14 = DirectUI::Element::FindDescendent(this, v13);
  if ( v14 )
    v12 = (int)HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v14)) > *((_DWORD *)this + 52);
  v15 = StrToID(L"FilePath");
  v16 = DirectUI::Element::FindDescendent(this, v15);
  v17 = (DirectUI::RichText *)element_cast<DirectUI::RichText>((__int64)v16);
  if ( v17 )
    DirectUI::RichText::SetMaxLineCount(v17, 2u);
  DirectUI::Element::IsRTL(this);
  if ( v19 )
    CFileReveal::_SwapWrapDirection(this, v18);
  v20 = *((_QWORD *)a2 + 1);
  if ( v12 )
  {
    CFileReveal::_SetContentString(this, v20, L"Prop2", v25);
    CFileReveal::_SetContentString(this, *((_QWORD *)a2 + 2), L"Prop3", v25);
    v21 = *((_QWORD *)a2 + 3);
  }
  else
  {
    CFileReveal::_SetContentString(this, v20, L"Prop1", v25);
    CFileReveal::_SetContentString(this, *((_QWORD *)a2 + 2), L"Prop2", v25);
    CFileReveal::_SetContentString(this, *((_QWORD *)a2 + 3), L"Prop3", v25);
    v21 = *((_QWORD *)a2 + 4);
  }
  CFileReveal::_SetContentString(this, v21, L"Prop4", v25);
  CFileReveal::_SetContentString(this, *((_QWORD *)a2 + 5), L"FilePath", v25);
  Parent = DirectUI::Element::GetParent(this);
  v23 = Parent;
  if ( Parent )
  {
    DirectUI::Element::SetAccName(Parent, v25[0]);
    DirectUI::Element::SetAccessible(v23, 1);
    UiaOnToolTip(v23, 1LL);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
}
