/*
 * XREFs of ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z
 * Callers:
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callees:
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z
 *     ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     WPP_SF_d
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_CreateAndAddTile(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 *a4)
{
  __int64 v5; // rdi
  _UNKNOWN **v8; // rbx
  int IsExclusiveSelection; // edi
  int v10; // ebx
  struct DirectUI::Element *v11; // rdi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v13; // rbx
  __int64 v14; // rdx
  unsigned int *v16; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v17; // [rsp+70h] [rbp+8h] BYREF
  bool v18; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( a4 )
  {
    *a4 = 0LL;
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v18 = 0;
  IsExclusiveSelection = GetIsExclusiveSelection(a2, (const struct CMappingData *)(a1 + 56 * v5 + 584), &v18);
  if ( IsExclusiveSelection < 0 )
  {
    goto LABEL_16;
  }
  v10 = *(_DWORD *)(a1 + 408);
  v11 = *(struct DirectUI::Element **)(a1 + 352);
  v17 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
  IsExclusiveSelection = IndividualConflictTileElement::CreateInstance(
                           ParserForThread,
                           v11,
                           a2,
                           v10,
                           v18,
                           (struct IndividualConflictsDialogHWNDElement *)a1,
                           v16,
                           &v17);
  if ( IsExclusiveSelection < 0 )
  {
    goto LABEL_15;
  }
  v13 = v17;
  IsExclusiveSelection = DirectUI::Element::Add(*(_QWORD *)(a1 + 352), (__int64)v17);
  if ( IsExclusiveSelection >= 0 )
  {
    if ( a4 )
    {
      *a4 = element_cast<IndividualConflictTileElement>((__int64)v13);
    }
    v13 = 0LL;
  }
  if ( v13 )
  {
    LOBYTE(v14) = 1;
    DirectUI::Element::Destroy((__int64)v13, v14);
  }
  if ( IsExclusiveSelection < 0 )
  {
LABEL_15:
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_16:
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    {
      WPP_SF_d((__int64)v8[2], 0x2Fu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a2);
    }
  }
  return (unsigned int)IsExclusiveSelection;
}
