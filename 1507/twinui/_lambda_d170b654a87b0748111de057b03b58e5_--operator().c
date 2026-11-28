/*
 * XREFs of _lambda_d170b654a87b0748111de057b03b58e5_::operator() @ 0x1805A79E0
 * Callers:
 *     ??$_ForEachTile@V_lambda_d170b654a87b0748111de057b03b58e5_@@@CCollapsibleDeviceList@@IEAAX$$QEBV_lambda_d170b654a87b0748111de057b03b58e5_@@@Z @ 0x1805A7958 (--$_ForEachTile@V_lambda_d170b654a87b0748111de057b03b58e5_@@@CCollapsibleDeviceList@@IEAAX$$QEBV.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEBG@Z @ 0x1805A86DC (-_FindDisplayItemByID@CProjectDeviceList@@CAHAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x1805A8754 (-_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z.c)
 */

bool __fastcall lambda_d170b654a87b0748111de057b03b58e5_::operator()(__int64 a1, struct DirectUI::Element *a2)
{
  bool v4; // bl
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)CCollapsibleDeviceList::_GetDeviceTileID(a2, &v6) >= 0
    && (unsigned int)CProjectDeviceList::_FindDisplayItemByID(*(_QWORD *)a1, v6) == -1 )
  {
    **(_DWORD **)(a1 + 16) = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                               **(_QWORD **)(a1 + 8),
                               ***(_DWORD ***)(a1 + 8) & 0xFFFFFFF,
                               (__int64)a2);
  }
  v4 = **(int **)(a1 + 16) < 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return v4;
}
