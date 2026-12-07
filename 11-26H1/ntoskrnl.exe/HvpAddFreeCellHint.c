/*
 * XREFs of HvpAddFreeCellHint
 * Callers:
 *     HvpEnlistFreeCell
 *     HvpEnlistFreeCells
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     RtlSetBits
 */

__int64 __fastcall HvpAddFreeCellHint(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbp
  unsigned int v5; // edx
  __int64 CellMap; // rax
  __int64 v7; // rcx
  unsigned int v8; // r10d
  unsigned __int64 BinAddress; // rax
  __int64 v10; // r11
  __int64 v11; // r14
  ULONG v12; // esi
  __int64 v13; // rdi
  __int64 result; // rax
  _WORD v15[12]; // [rsp+30h] [rbp-18h] BYREF

  v15[0] = 0;
  v4 = a3;
  HvpGetBinContextInitialize(v15);
  CellMap = HvpGetCellMap(BugCheckParameter2, v5);
  if ( !CellMap )
  {
    KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v8, 0x2B9uLL);
  }
  BinAddress = HvpMapEntryGetBinAddress(v7, CellMap, v15);
  v11 = 632 * v10;
  v12 = *(_DWORD *)(BinAddress + 4) >> 12;
  v13 = 632 * v10 + 24 * v4;
  RtlSetBits((PRTL_BITMAP)(v13 + BugCheckParameter2 + 320), v12, *(_DWORD *)(BinAddress + 8) >> 12);
  *(_DWORD *)(v13 + BugCheckParameter2 + 316) = v12;
  result = (unsigned int)(1 << v4);
  *(_DWORD *)(v11 + BugCheckParameter2 + 904) |= result;
  return result;
}
