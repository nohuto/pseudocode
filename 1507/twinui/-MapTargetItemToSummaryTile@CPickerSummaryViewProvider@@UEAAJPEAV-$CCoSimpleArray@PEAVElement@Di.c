/*
 * XREFs of ?MapTargetItemToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@IPEAPEAVElement@DirectUI@@@Z @ 0x1802C9CC0
 * Callers:
 *     ?MapParentPositionToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@AEBUtagPOINT@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C9900 (-MapParentPositionToSummaryTile@CPickerSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElemen.c)
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FindHeaderForShellItem@CPickerSummaryViewProvider@@AEAAJPEAUIShellItem@@PEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C9EE8 (-_FindHeaderForShellItem@CPickerSummaryViewProvider@@AEAAJPEAUIShellItem@@PEAV-$CCoSimpleArray@P.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::MapTargetItemToSummaryTile(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  __int64 v5; // rdi
  int HeaderForShellItem; // ebx
  struct IShellItem *v11; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 24);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  HeaderForShellItem = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v5 + 120LL))(
                         v5,
                         a3,
                         &v11);
  if ( HeaderForShellItem >= 0 )
  {
    if ( (unsigned int)IShellItem_IsFolder(v11) )
    {
      if ( *(_QWORD *)(a2 + 8) )
      {
        HeaderForShellItem = 0;
        *a4 = **(_QWORD **)a2;
      }
      else
      {
        HeaderForShellItem = -2147467259;
      }
    }
    else
    {
      HeaderForShellItem = CPickerSummaryViewProvider::_FindHeaderForShellItem(a1, v11, a2, a4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)HeaderForShellItem;
}
