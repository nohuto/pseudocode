/*
 * XREFs of ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 * Callees:
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z
 */

__int64 __fastcall ConflictInterruptElement::_InitializeItemTiles(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  __int64 result; // rax
  signed int i; // ebx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12[7]; // [rsp+30h] [rbp-38h] BYREF

  result = 0LL;
  for ( i = 1; i <= 3; ++i )
  {
    if ( (int)result < 0 )
    {
      break;
    }
    result = ConflictInterruptElement::_CreateItemTile(a1, a3, a4, a2, i, (struct DirectUI::Element *)v12, 0LL);
    if ( (int)result >= 0 )
    {
      v10 = StrToID((__int64)L"eltItemTileContainer");
      Descendent = DirectUI::Element::FindDescendent(a1, v10);
      result = DirectUI::Element::Add(Descendent, v12[0]);
    }
  }
  return result;
}
