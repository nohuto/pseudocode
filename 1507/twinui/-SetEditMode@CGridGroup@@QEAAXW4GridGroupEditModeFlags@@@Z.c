/*
 * XREFs of ?SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z @ 0x1802E7F70
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_60cd8b04e39b3ecf87012524379fb5e9_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_60cd8b04e39b3ecf87012524379fb5e9_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC4FC (--$s_EnumAdaptor@V_lambda_60cd8b04e39b3ecf87012524379fb5e9_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ??$s_EnumAdaptor@V_lambda_b8866590be4148ba8a2437cfa9986f61_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b8866590be4148ba8a2437cfa9986f61_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC7BC (--$s_EnumAdaptor@V_lambda_b8866590be4148ba8a2437cfa9986f61_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438 (-DestroyAndUnassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?InvalidateFakeTiles@CGridGroup@@UEAAXXZ @ 0x1802E7070 (-InvalidateFakeTiles@CGridGroup@@UEAAXXZ.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_SwitchToLabel@CGridGroup@@AEAAXXZ @ 0x1802E9BA0 (-_SwitchToLabel@CGridGroup@@AEAAXXZ.c)
 */

void __fastcall CGridGroup::SetEditMode(__int64 a1, char a2)
{
  char v3; // al
  char v4; // dl
  __int64 v5; // rsi
  DirectUI::Element *GroupHeader; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  char v9; // [rsp+40h] [rbp-18h]

  v3 = a2 & 1;
  v4 = (a2 & 2) != 0;
  if ( v3 != *(_BYTE *)(a1 + 584) || *(_BYTE *)(a1 + 585) != v4 )
  {
    *(_BYTE *)(a1 + 587) = 0;
    *(_BYTE *)(a1 + 584) = v3;
    *(_BYTE *)(a1 + 585) = v4;
    if ( v3 )
    {
      CGridGroup::_SwitchToEditBox((CGridGroup *)a1);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 416);
      if ( v5 && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 272LL))(*(_QWORD *)(a1 + 416)) )
      {
        v8 = SubViewKeyboardActiveEvent::SubViewKeyboardActive;
        v9 = 1;
        DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v7, 1, 0);
      }
      CGridGroup::_SwitchToLabel((CGridGroup *)a1);
      GroupHeader = CGridGroup::GetGroupHeader((CGridGroup *)a1);
      DirectUI::Element::RemoveListener(GroupHeader, (struct DirectUI::IElementListener *)(a1 + 208));
      CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign(a1 + 424);
    }
    if ( *(_BYTE *)(a1 + 581) )
      CGridGroup::InvalidateFakeTiles((CGridGroup *)(a1 + 200));
    *(_BYTE *)(a1 + 587) = 1;
  }
}
