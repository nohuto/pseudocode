/*
 * XREFs of ?OnEvent@CSummaryGridRoot@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802EE280
 * Callers:
 *     <none>
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 *     ?UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z @ 0x1802DDB64 (-UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z.c)
 *     ?_ScrollView@CSummaryGridRoot@@AEAAJW4SCROLL_VIEW_MODE@1@IH@Z @ 0x1802EEE1C (-_ScrollView@CSummaryGridRoot@@AEAAJW4SCROLL_VIEW_MODE@1@IH@Z.c)
 */

void __fastcall CSummaryGridRoot::OnEvent(CSummaryGridRoot *this, struct DirectUI::Event *a2)
{
  int v4; // r8d
  unsigned int v5; // ebp
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  unsigned int v13; // esi
  char v14; // al
  int v15; // edi
  unsigned int v16; // ebx
  unsigned int v17; // esi
  __int64 v18; // rsi
  CSummaryGridTileElement *v19; // rax
  unsigned int v20; // [rsp+58h] [rbp+10h] BYREF
  __int64 v21; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_QWORD *)a2 + 1) != AdjacentQueryEventType || *((_DWORD *)a2 + 5) > 1u )
    return;
  v4 = *((_DWORD *)a2 + 8);
  *((_BYTE *)a2 + 16) = 1;
  v5 = 2;
  v6 = v4 - 1;
  if ( !v6 )
  {
    v13 = 8;
    goto LABEL_18;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
LABEL_15:
    v13 = 7;
    goto LABEL_18;
  }
  v8 = v7 - 5;
  if ( !v8 )
  {
    v13 = 1;
    goto LABEL_18;
  }
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_14;
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = 2;
    goto LABEL_18;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_14:
    if ( *((_DWORD *)this + 60) != -1 )
      return;
    goto LABEL_15;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 2 )
      return;
    v13 = 4;
  }
  else
  {
    v13 = 3;
  }
LABEL_18:
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 25) + 72LL))(
    *((_QWORD *)this + 25),
    *((unsigned int *)this + 60),
    v13,
    &v20);
  if ( v20 == -1 )
    return;
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 152LL))(*((_QWORD *)this + 25), v20);
  v15 = *((_DWORD *)this + 60);
  v16 = v20;
  if ( v15 != v20 && (v14 & 3) == 0 )
    goto LABEL_28;
  if ( (v14 & 1) != 0 )
  {
LABEL_25:
    v13 = 7;
    goto LABEL_28;
  }
  if ( (v14 & 2) == 0 )
  {
    if ( v13 != 1 )
    {
      if ( v13 == 2 )
        v13 = 8;
      goto LABEL_28;
    }
    goto LABEL_25;
  }
  v13 = 8;
LABEL_28:
  v17 = v13 - 7;
  if ( v17 )
  {
    if ( v17 == 1 )
      v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (__int64)this + 216,
              (__int64)&v20,
              &v21) >= 0 )
  {
    v18 = v21;
    *((_DWORD *)this + 60) = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 168LL))(v18);
    CSummaryGridRoot::_ScrollView(this, v5, *((unsigned int *)this + 60));
    *((_QWORD *)a2 + 5) = v18;
    if ( v15 == v16 )
    {
      v19 = (CSummaryGridTileElement *)element_cast<CSummaryGridTileElement>(v18);
      if ( v19 )
        CSummaryGridTileElement::UpdateEdgeHighlight(v19, 1);
    }
  }
}
