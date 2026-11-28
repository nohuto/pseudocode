/*
 * XREFs of ?AppendElements@CSummaryGridRoot@@QEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802ED758
 * Callers:
 *     ?CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z @ 0x1802DF790 (-CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x1802D35D0 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z @ 0x1802DDB64 (-UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z.c)
 *     ?_RaiseGridPropertyChangedEvent@CSummaryGridRoot@@AEAAXXZ @ 0x1802EECC4 (-_RaiseGridPropertyChangedEvent@CSummaryGridRoot@@AEAAXXZ.c)
 *     ?_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802EF0B8 (-_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSummaryGridRoot::AppendElements(CSummaryGridRoot *this, __int64 *a2)
{
  char *v4; // r12
  int updated; // ebx
  unsigned __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  int i; // r13d
  __int64 v13; // rcx
  unsigned int v14; // r15d
  CSummaryGridTileElement *v15; // rax
  int v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+48h] [rbp-28h]
  int v21; // [rsp+4Ch] [rbp-24h]
  int v22; // [rsp+50h] [rbp-20h]
  int v23; // [rsp+54h] [rbp-1Ch]
  int v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+5Ch] [rbp-14h]
  __int64 v26; // [rsp+60h] [rbp-10h]
  int v27; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+58h]

  if ( *((_QWORD *)this + 25) )
  {
    v4 = (char *)this + 216;
    updated = 0;
    v6 = 0LL;
    v7 = *((unsigned int *)this + 54);
    v29 = v7;
    if ( a2[1] )
    {
      while ( updated >= 0 )
      {
        v8 = *((_QWORD *)this + 25);
        v22 = -1;
        v23 = -1;
        v17 = v7 + v6;
        v19 = v6 + v7;
        v18 = 0LL;
        v20 = 0;
        v21 = 1;
        v24 = 0;
        v25 = 1;
        v26 = 0LL;
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 528LL))(v8, &v17);
        v7 = v29;
        ++v6;
        updated = v9;
        if ( v6 >= a2[1] )
        {
          if ( v9 < 0 )
            break;
          goto LABEL_6;
        }
      }
    }
    else
    {
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 600LL))(*((_QWORD *)this + 25));
      v10 = *((_QWORD *)this + 25);
      v28 = 0LL;
      updated = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v10 + 240LL))(v10, &v28, 0LL);
      if ( updated >= 0 )
      {
        updated = DirectUI::Element::SetWidth(this, HIDWORD(v28));
        if ( updated >= 0 )
        {
          v11 = 0LL;
          for ( i = CLauncherSettings::GetTileColorTheme(); v11 < a2[1]; ++v11 )
          {
            if ( updated < 0 )
              break;
            v13 = *a2;
            v14 = v11 + v29;
            v27 = v11 + v29;
            updated = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                        (__int64)v4,
                        1,
                        &v27,
                        (_QWORD *)(v13 + 8 * v11));
            if ( updated >= 0 )
            {
              updated = DirectUI::Element::Add(this, *(struct DirectUI::Element **)(*a2 + 8 * v11));
              if ( updated >= 0 )
              {
                updated = CSummaryGridRoot::_UpdateTilePosition(
                            this,
                            v14,
                            *(struct DirectUI::Element **)(*a2 + 8 * v11));
                if ( updated >= 0 )
                {
                  v15 = (CSummaryGridTileElement *)element_cast<CSummaryGridTileElement>(*(_QWORD *)(*a2 + 8 * v11));
                  if ( v15 )
                  {
                    *((_DWORD *)v15 + 110) = *((_DWORD *)this + 67);
                    *((_DWORD *)v15 + 111) = i;
                    CSummaryGridTileElement::UpdateEdgeHighlight(v15, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    updated = -2147467259;
  }
  CSummaryGridRoot::_RaiseGridPropertyChangedEvent(this);
  return (unsigned int)updated;
}
