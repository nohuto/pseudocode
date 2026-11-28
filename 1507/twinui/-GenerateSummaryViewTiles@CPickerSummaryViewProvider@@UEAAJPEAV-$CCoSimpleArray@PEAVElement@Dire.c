/*
 * XREFs of ?GenerateSummaryViewTiles@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802C9770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA0BC (-_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 *     ?_GenerateFolderTile@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA4E8 (-_GenerateFolderTile@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@.c)
 *     ?_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA624 (-_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::GenerateSummaryViewTiles(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int FolderTile; // ebx
  __int64 v6; // rcx
  int NameTiles; // eax
  unsigned __int64 i; // rdi
  DirectUI::Element *v9; // rcx
  _BYTE v11[24]; // [rsp+20h] [rbp-38h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
  FolderTile = CPickerSummaryViewProvider::_GenerateFolderTile(v4, a2);
  if ( FolderTile < 0 )
    return (unsigned int)FolderTile;
  FolderTile = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), v11);
  if ( FolderTile >= 0 )
  {
    if ( (unsigned int)operator==((__int64)v11, (__int64)&PKEY_ItemNameDisplay) )
    {
      NameTiles = CPickerSummaryViewProvider::_GenerateNameTiles(v6, a2);
    }
    else
    {
      if ( !(unsigned int)operator==((__int64)v11, (__int64)&PKEY_DateModified) )
        goto LABEL_8;
      NameTiles = CPickerSummaryViewProvider::_GenerateDateTiles(a1, a2);
    }
    FolderTile = NameTiles;
LABEL_8:
    if ( FolderTile >= 0 )
      return (unsigned int)FolderTile;
  }
  for ( i = 0LL; i < a2[1]; ++i )
  {
    v9 = *(DirectUI::Element **)(*a2 + 8 * i);
    if ( v9 )
      DirectUI::Element::Destroy(v9, 1);
  }
  return (unsigned int)FolderTile;
}
