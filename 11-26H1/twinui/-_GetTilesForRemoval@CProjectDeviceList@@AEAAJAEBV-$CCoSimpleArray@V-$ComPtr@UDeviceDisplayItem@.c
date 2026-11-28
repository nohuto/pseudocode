/*
 * XREFs of ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1803BB6A4
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1803BB198 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802553BC (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180255960 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     CCollapsibleDeviceList::_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___ @ 0x1803BA5C4 (CCollapsibleDeviceList--_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForRemoval(__int64 *a1, __int64 a2, int **a3)
{
  int *v6; // rbp
  int *v7; // rax
  int *v8; // rsi
  int v9; // ebx
  void *v10; // rdx
  void *v11; // rdx
  void *v12; // rdx
  DirectUI *v13; // rbx
  void *v14; // rdx
  _QWORD v16[9]; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v7 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
  v8 = v7;
  if ( v7 )
  {
    v9 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           (__int64)v7,
           0,
           1u);
    if ( v9 >= 0 )
    {
      v6 = v8;
      v9 = 0;
    }
    else
    {
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v8, v10);
      DirectUI::HFree((DirectUI *)v8, v11);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 < 0 )
    v6 = 0LL;
  *a3 = v6;
  v17 = v9;
  if ( v9 >= 0 )
  {
    v16[0] = a2;
    v16[2] = &v17;
    v16[1] = a3;
    CCollapsibleDeviceList::_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___(a1, (__int64)v16);
    v9 = v17;
    if ( v17 < 0 )
    {
      v13 = (DirectUI *)*a3;
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(*a3, v12);
      DirectUI::HFree(v13, v14);
      v9 = v17;
      *a3 = 0LL;
    }
  }
  return (unsigned int)v9;
}
