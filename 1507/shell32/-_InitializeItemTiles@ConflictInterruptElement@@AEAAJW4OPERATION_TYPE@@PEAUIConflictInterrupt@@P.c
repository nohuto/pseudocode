/*
 * XREFs of ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z @ 0x18033D094
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18033C9C4 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x1803451C0 (-s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOpe.c)
 */

int __fastcall ConflictInterruptElement::_InitializeItemTiles(
        DirectUI::Element *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  int result; // eax
  int i; // ebx
  __int64 v10; // rdx
  struct DirectUI::Element *v11; // rdi
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v14; // [rsp+50h] [rbp-28h] BYREF

  result = 0;
  for ( i = 1; i <= 3; ++i )
  {
    if ( result < 0 )
      break;
    result = ConflictItemTile::s_CreateInstance(&v14, a3, a4, a2, i, (char *)a1 + 192);
    if ( result >= 0 )
    {
      v11 = v14;
      v14 = 0LL;
      v12 = StrToID(L"eltItemTileContainer", v10);
      Descendent = DirectUI::Element::FindDescendent(a1, v12);
      result = DirectUI::Element::Add(Descendent, v11);
    }
  }
  return result;
}
