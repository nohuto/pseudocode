/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AEAAJI@Z
 * Callers:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     memcpy_0
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::SwitchToHeap(
        _DWORD *a1,
        __int64 a2)
{
  int v3; // ebp
  void *v4; // rax
  const void *v5; // rsi
  const void **v6; // rdi
  const void *v7; // rdx
  __int64 result; // rax

  if ( !(_DWORD)a2 )
  {
    a2 = 0LL;
  }
  v3 = a2;
  if ( (unsigned __int64)(8 * a2) > 0xFFFFFFFF )
  {
    return 2147942934LL;
  }
  v4 = DirectUI::HAlloc((DirectUI *)(unsigned int)(8 * a2));
  v5 = v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v6 = (const void **)(a1 + 2);
  if ( (*a1 & 0x10000000) != 0 )
  {
    v7 = *v6;
  }
  else
  {
    v7 = a1 + 2;
  }
  memcpy_0(v4, v7, 8LL * (*a1 & 0xFFFFFFF));
  *a1 |= 0x10000000u;
  result = 0LL;
  *v6 = v5;
  a1[4] = v3;
  return result;
}
