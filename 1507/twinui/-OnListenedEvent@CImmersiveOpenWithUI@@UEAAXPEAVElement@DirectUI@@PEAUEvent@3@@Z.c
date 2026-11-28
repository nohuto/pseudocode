/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18010F9CC (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_e108b7fd2cb8e5030aabc9921fb4b64e_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e108b7fd2cb8e5030aabc9921fb4b64e_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802710C4 (--$s_EnumAdaptor@V_lambda_e108b7fd2cb8e5030aabc9921fb4b64e_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180271700 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180271878 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180271FD4 (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180272564 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x1802728D4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1802733AC (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180273840 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802738B8 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802765D4 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180276664 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1802774A0 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18027772C (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180277A24 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180514110 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v6; // rdi
  wil::TraceLoggingProvider *v7; // rax
  const unsigned __int16 *v8; // rbx
  OpenWithTelemetry *v9; // rcx
  int CheckedState; // eax
  bool v11; // di
  char v12; // bl
  int v13; // edx
  __int64 v14; // rbx
  __int64 v15; // rax
  HINSTANCE v16; // r9
  CImmersiveOpenWithUI *v17; // rcx
  __int64 v18; // rdi
  struct AppItemList *v19; // rdx
  unsigned __int16 ID; // bx
  __int64 v21; // rdi
  wil::TraceLoggingProvider *v22; // rax
  const unsigned __int16 *v23; // rbx
  OpenWithTelemetry *v24; // rcx
  _BYTE v25[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v26; // [rsp+28h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-30h]
  __int64 v28; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v29; // [rsp+40h] [rbp-20h] BYREF
  __int64 v30; // [rsp+48h] [rbp-18h]
  __int64 v31; // [rsp+50h] [rbp-10h]
  struct CImmersiveOpenWithUI::ElementData *v32; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+48h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct DirectUI::Event *, _BYTE *))(**((_QWORD **)this + 20) + 40LL))(
           *((_QWORD *)this + 20),
           a3,
           v25) )
    {
      if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (char *)this + 280,
                  a3,
                  &v32) < 0 )
      {
LABEL_51:
        *((_BYTE *)a3 + 16) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 40),
        *(struct DirectUI::Element **)a3);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 40), v32);
      goto LABEL_51;
    }
    v32 = (struct CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( operator==((__int64 (__fastcall **)(char *))&v32, (_QWORD *)a3 + 1) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 40),
        *((struct DirectUI::Element **)a3 + 5));
      goto LABEL_51;
    }
    v32 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v32) )
      return;
    v5 = *(DirectUI::Element **)a3;
    if ( *(_QWORD *)a3 == *((_QWORD *)this + 19) )
    {
      if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (char *)this + 280,
                  (char *)this + 128,
                  &v32) < 0 )
        return;
      goto LABEL_5;
    }
    if ( v5 != *((DirectUI::Element **)this + 17) )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      v21 = *((_QWORD *)this + 190);
      v22 = OpenWithTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v22) )
      {
        v23 = (const unsigned __int16 *)*((_QWORD *)this + 29);
        OpenWithTelemetry::Instance();
        OpenWithTelemetry::FindInPCButtonClicked_(v24, v23, (const struct _GUID *)(v21 + 8));
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 288LL))(*((_QWORD *)this + 3));
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 40));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 40));
      CImmersiveOpenWithUI::_OnClose((char *)this - 40, 0LL, 2LL, 0LL);
      goto LABEL_51;
    }
    v6 = *((_QWORD *)this + 190);
    v7 = OpenWithTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
    {
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 29);
      OpenWithTelemetry::Instance();
      OpenWithTelemetry::OptionButtonClicked_(v9, v8, (const struct _GUID *)(v6 + 8));
    }
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 3) + 352LL))(*((_QWORD *)this + 3), &v33);
    if ( *((_DWORD *)this + 67) )
      *((_DWORD *)this + 97) |= 8u;
    CheckedState = DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 18));
    v11 = CheckedState == 1;
    v12 = 0;
    if ( (*((_BYTE *)this + 388) & 0x41) != 0 )
    {
      if ( (*((_BYTE *)this + 368) & 0x40) == 0 )
      {
        *((_DWORD *)this + 97) |= 2u;
        if ( CheckedState != 1 )
          v11 = (*((_BYTE *)this + 368) & 4) != 0;
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 40), &v26) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 18), v26, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
      if ( (*((_BYTE *)this + 388) & 1) != 0 )
      {
        v13 = 1;
        if ( *((_QWORD *)this + 37) )
        {
          v14 = 0LL;
          do
          {
            if ( (unsigned int)v14 >= *((_DWORD *)this + 71) )
              break;
            v15 = *((_QWORD *)this + 37);
            if ( *(_DWORD *)(v15 + 24 * v14) == 1 )
              v13 = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e108b7fd2cb8e5030aabc9921fb4b64e_>(
                      (__int64)&v32,
                      (DirectUI::Element **)(v15 + 8 + 24 * v14));
            v14 = (unsigned int)(v14 + 1);
          }
          while ( v13 );
        }
        v12 = 1;
      }
      *((_DWORD *)this + 97) &= 0xFFFFFFBE;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      if ( (int)CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 40), &v29) >= 0 )
        DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 4), L"HeadText", v29, v16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    }
    CImmersiveOpenWithUI::_SetLayout((CImmersiveOpenWithUI *)((char *)this - 40), v11);
    v18 = *((_QWORD *)this + 16);
    if ( v18 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18 + 168LL))(*((_QWORD *)this + 16));
LABEL_46:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3), v33);
      goto LABEL_51;
    }
    if ( v12 )
    {
      if ( *((_DWORD *)this + 64) )
      {
        v19 = (struct AppItemList *)*((_QWORD *)this + 12);
LABEL_45:
        CImmersiveOpenWithUI::SetFocusToFirstItem(v17, v19);
        goto LABEL_46;
      }
      if ( *((_DWORD *)this + 66) )
      {
        v19 = (struct AppItemList *)*((_QWORD *)this + 14);
        goto LABEL_45;
      }
    }
    if ( (*((_BYTE *)this + 388) & 8) == 0 || !*((_DWORD *)this + 67) )
      goto LABEL_46;
    v19 = (struct AppItemList *)*((_QWORD *)this + 15);
    goto LABEL_45;
  }
}
