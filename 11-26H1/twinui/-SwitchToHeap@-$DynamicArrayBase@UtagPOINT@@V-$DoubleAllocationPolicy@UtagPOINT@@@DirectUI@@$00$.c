/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x180255A60
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802553BC (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180255438 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(
        _DWORD *a1,
        unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rax
  unsigned int v5; // r14d
  void *v6; // rax
  const void *v7; // rbp
  const void **v8; // rsi
  const void *v9; // rdx

  v2 = 0;
  if ( !a2 )
    a2 = 0;
  v4 = 8LL * a2;
  v5 = a2;
  if ( v4 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = DirectUI::HAlloc((DirectUI *)(unsigned int)v4);
    v7 = v6;
    if ( v6 )
    {
      v8 = (const void **)(a1 + 2);
      if ( (*a1 & 0x10000000) != 0 )
        v9 = *v8;
      else
        v9 = a1 + 2;
      memcpy_0(v6, v9, 8LL * (*a1 & 0xFFFFFFF));
      *a1 |= 0x10000000u;
      *v8 = v7;
      a1[4] = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
