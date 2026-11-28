/*
 * XREFs of ?UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z @ 0x1802D2850
 * Callers:
 *     <none>
 * Callees:
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?_EnsureCreateGroupIndicator@CTileView@@AEAAJXZ @ 0x1802D43D8 (-_EnsureCreateGroupIndicator@CTileView@@AEAAJXZ.c)
 *     ?_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802D5694 (-_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?SetShowingNewGroupIndicatorAfterGroup@CGridGroup@@QEAAX_NI@Z @ 0x1802E81DC (-SetShowingNewGroupIndicatorAfterGroup@CGridGroup@@QEAAX_NI@Z.c)
 */

void __fastcall CTileView::UpdateCreateGroupVisual(DirectUI::Element **this, char a2, unsigned __int8 a3, __int64 a4)
{
  CTileView *v4; // rbx
  struct DirectUI::Element *Parent; // rax
  CGridGroup *v8; // rax
  CGridGroup *v9; // r12
  DirectUI::Element *v10; // rsi
  DirectUI::Element *v11; // r14
  DirectUI::Element *v12; // rax
  int Height; // edi
  int v14; // eax
  CTileView *v15; // r14
  struct CGridContent *v16; // rax
  DirectUI::Element *v17; // rdi
  __int64 v18; // rsi
  int v19; // edi
  __int64 v20; // r8
  DirectUI::Element *v21; // rdi
  __int64 (__fastcall *v22)(DirectUI::Element *, unsigned int *); // rbx
  int v23; // esi
  DirectUI::Element *v24; // r14
  __int64 v25; // rax
  int v26; // ebx
  int Width; // eax
  DirectUI::Element *v28; // rsi
  __int64 v29; // rax
  DirectUI::Element *v30; // rdi
  int v31; // esi
  DirectUI::Element *v32; // rsi
  int v33; // eax
  DirectUI::Element *v34; // rsi
  CGridGroup *v35; // rdi
  struct DirectUI::Element *v36; // rax
  struct HGADGET__ *DisplayNode; // rax
  bool v38; // [rsp+30h] [rbp-39h]
  unsigned int v40[2]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v41; // [rsp+40h] [rbp-29h] BYREF
  DirectUI::Element *CurrentContent; // [rsp+48h] [rbp-21h]
  unsigned int v43; // [rsp+50h] [rbp-19h] BYREF
  CGridGroup *v44; // [rsp+58h] [rbp-11h] BYREF
  __int128 v45; // [rsp+60h] [rbp-9h] BYREF
  __int128 v46; // [rsp+70h] [rbp+7h]

  v4 = (CTileView *)(this - 4);
  v41 = a4;
  *(_QWORD *)v40 = a4;
  if ( (int)CTileView::_EnsureCreateGroupIndicator((CTileView *)(this - 4)) >= 0 && CTileView::_GetCurrentContent(v4) )
  {
    Parent = DirectUI::Element::GetParent(this[65]);
    v8 = (CGridGroup *)element_cast<CGridGroup>((__int64)Parent);
    v9 = v8;
    if ( a2 )
    {
      v43 = 0;
      CurrentContent = CTileView::_GetCurrentContent(v4);
      DirectUI::Element::StartDefer(CurrentContent, &v43);
      v10 = this[27];
      v11 = this[65];
      v12 = CTileView::_GetCurrentContent(v4);
      Height = DirectUI::Element::GetHeight(v12);
      v14 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v10 + 336LL))(v10);
      DirectUI::Element::SetHeight(v11, Height - v14);
      v15 = (CTileView *)(this - 4);
      v16 = CTileView::_GetCurrentContent((CTileView *)(this - 4));
      if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)v16 + 192,
                  (__int64)v40,
                  &v44) >= 0 )
      {
        v17 = this[27];
        v45 = 0LL;
        v18 = v41;
        v19 = (*(__int64 (__fastcall **)(DirectUI::Element *, __int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v17
                                                                                                  + 216LL))(
                v17,
                v41,
                0LL,
                0LL,
                &v45);
        v38 = (*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 10))(this) == a3;
        LODWORD(v41) = -1;
        if ( v19 >= 0 )
        {
          LOBYTE(v20) = v38;
          v19 = (*((__int64 (__fastcall **)(DirectUI::Element **, __int64, __int64, __int64 *))*this + 35))(
                  this,
                  v18,
                  v20,
                  &v41);
        }
        v46 = 0LL;
        if ( v19 >= 0
          && (*(int (__fastcall **)(DirectUI::Element *, _QWORD, __int64))(*(_QWORD *)this[27] + 32LL))(
               this[27],
               (unsigned int)v41,
               1LL) >= 0 )
        {
          v21 = this[27];
          v22 = *(__int64 (__fastcall **)(DirectUI::Element *, unsigned int *))(*(_QWORD *)v21 + 224LL);
          if ( v38 )
          {
            v23 = DWORD2(v45) - v45;
            v24 = this[65];
            v25 = v22(this[27], v40);
            v26 = DWORD2(v46) + v23 + *(_DWORD *)(v25 + 4);
            Width = DirectUI::Element::GetWidth(v24);
            v15 = (CTileView *)(this - 4);
          }
          else
          {
            v28 = this[65];
            v29 = v22(v21, v40);
            v26 = v46 - *(_DWORD *)(v29 + 4);
            Width = DirectUI::Element::GetWidth(v28);
          }
          v30 = this[25];
          v31 = (v26 - Width) / 2;
          if ( v30 )
            (*(void (__fastcall **)(DirectUI::Element *, DirectUI::Element *))(*(_QWORD *)v30 + 128LL))(v30, this[65]);
          DirectUI::Element::SetX(this[65], v31);
          v32 = this[65];
          v33 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[27] + 336LL))(this[27]);
          DirectUI::Element::SetY(v32, v33);
          v34 = this[19];
          v35 = v44;
          if ( v34 )
          {
            v36 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v34 + 32LL))(this[19]);
            if ( (int)CTileView::_GetTileIDFromElement(v15, v36, v40) >= 0 )
              CGridGroup::SetShowingNewGroupIndicatorAfterGroup(v35, a3 == 0, v40[0]);
          }
          if ( DirectUI::Element::GetParent(this[65]) != v35 )
          {
            if ( v9 )
              CGridGroup::SetShowingNewGroupIndicatorAfterGroup(v9, 0, 0xFFFFFFFF);
            DirectUI::Element::Add(v35, this[65]);
            DisplayNode = DirectUI::Element::GetDisplayNode(this[65]);
            AddLayeredRef(DisplayNode);
          }
        }
      }
      if ( v43 )
        DirectUI::Element::EndDefer(CurrentContent, v43);
    }
    else if ( v8 )
    {
      CGridGroup::SetShowingNewGroupIndicatorAfterGroup(v8, 0, 0xFFFFFFFF);
    }
    if ( a2 != *((_BYTE *)this + 1320) )
    {
      *(_QWORD *)v40 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)v40, this[65], 7 - (a2 != 0), 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v40);
    }
    *((_BYTE *)this + 1320) = a2;
  }
}
