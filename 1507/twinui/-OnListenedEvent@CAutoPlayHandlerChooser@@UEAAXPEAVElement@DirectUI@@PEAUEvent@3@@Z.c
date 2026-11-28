/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801EE6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsClassOf@VAutoPlayTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1801ECB08 (--$IsClassOf@VAutoPlayTile@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x1801EEED4 (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801EFF7C (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct AutoPlayTile **a3)
{
  struct AutoPlayTile *v5; // rsi
  bool v6; // zf
  DirectUI::Element *v7; // r15
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v10; // r9
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  int v19; // edx
  DirectUI::Element *v20; // rdi
  __int64 (*v21)(void); // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v21 = (__int64 (*)(void))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, (__int64 (__fastcall **)(char *))&v21)
    || (v21 = DirectUI::Button::Click, operator==(a3 + 1, (__int64 (__fastcall **)(char *))&v21)) )
  {
    if ( IsClassOf<AutoPlayTile>((__int64)*a3) )
    {
      v5 = *a3;
      v6 = *((_DWORD *)*a3 + 96) == 0;
      *((_DWORD *)*a3 + 97) = 1;
      if ( v6 )
      {
        CAutoPlayHandlerChooser::SelectTile((CAutoPlayHandlerChooser *)this, v5);
      }
      else
      {
        LODWORD(v21) = 0;
        v7 = this[26];
        if ( !v7
          || (*(int (__fastcall **)(DirectUI::Element *, __int64 (**)(void)))(*(_QWORD *)v7 + 352LL))(this[26], &v21) >= 0 )
        {
          DirectUI::Element::SetEnabled(v5, 0);
          v8 = StrToID(L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(this[29], v8);
          if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9981LL, &pv, v10) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            v11 = StrToID(L"eRecommendedGroupTitle");
            v12 = DirectUI::Element::FindDescendent(this[29], v11);
            if ( v12 )
            {
              DirectUI::Element::SetLayoutPos(v12, -3);
              v13 = StrToID(L"eOtherGroupTitle");
              v14 = DirectUI::Element::FindDescendent(this[29], v13);
              if ( v14 )
              {
                DirectUI::Element::SetLayoutPos(v14, -3);
                v15 = StrToID(L"eOtherGroupItems");
                v16 = DirectUI::Element::FindDescendent(this[29], v15);
                if ( v16 )
                {
                  DirectUI::Element::SetLayoutPos(v16, -3);
                  v17 = StrToID(L"eGeneralGroupItems");
                  v18 = DirectUI::Element::FindDescendent(this[29], v17);
                  if ( v18 )
                  {
                    DirectUI::Element::SetLayoutPos(v18, -3);
                    *((_DWORD *)this + 81) = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v19);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v20 = this[26];
          if ( v20 )
            (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v20 + 360LL))(v20, (unsigned int)v21);
        }
      }
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
