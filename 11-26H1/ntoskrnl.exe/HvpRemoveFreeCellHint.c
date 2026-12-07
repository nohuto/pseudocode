/*
 * XREFs of HvpRemoveFreeCellHint
 * Callers:
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpDelistFreeCell
 *     HvpDoAllocateCell
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     RtlClearBits
 *     RtlFindSetBits
 *     RtlSetBits
 */

void __fastcall HvpRemoveFreeCellHint(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rbx
  unsigned int v7; // edx
  __int64 CellMap; // rax
  __int64 v9; // rcx
  unsigned int v10; // r10d
  char v11; // r12
  int v12; // r10d
  __int64 v13; // r11
  unsigned int v14; // r15d
  unsigned int *v15; // rdx
  __int64 v16; // r13
  int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // rdi
  ULONG v21; // r15d
  __int64 v22; // rsi
  int v23; // ebx
  RTL_BITMAP *v24; // rcx
  ULONG SetBits; // eax
  int v26; // ecx
  unsigned __int64 v27; // r8
  unsigned int v28; // ecx
  int v29; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 BinAddress; // [rsp+38h] [rbp-30h]

  v5 = a4;
  LOWORD(v29) = 0;
  HvpGetBinContextInitialize(&v29);
  CellMap = HvpGetCellMap(BugCheckParameter2, v7);
  if ( !CellMap )
  {
    KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v10, 0x310uLL);
  }
  v11 = 0;
  BinAddress = HvpMapEntryGetBinAddress(v9, CellMap, &v29);
  v14 = *(_DWORD *)(BinAddress + 4);
  v15 = (unsigned int *)(BinAddress + 32);
  v16 = *(unsigned int *)(BinAddress + 8);
  v17 = ((_DWORD)v5 << 31) | (v14 + 32);
  while ( (unsigned __int64)v15 < BinAddress + v16 )
  {
    v18 = *v15;
    if ( (*v15 & 0x80000000) == 0 )
    {
      v29 = 0;
      v19 = (v18 >> 3) - 1;
      if ( v19 >= 0x10 )
      {
        v28 = v19 >> 4;
        if ( v28 > 0xFF )
        {
          v19 = 23;
        }
        else
        {
          _BitScanReverse(&v28, v28);
          v19 = v28 + 16;
        }
      }
      if ( (_DWORD)v13 == v19 && v17 != v12 && v17 != a5 )
      {
        v11 = 1;
        break;
      }
    }
    else
    {
      v18 = -v18;
    }
    v15 = (unsigned int *)((char *)v15 + v18);
    v17 += v18;
  }
  v20 = 632 * v5;
  v21 = v14 >> 12;
  v22 = 632 * v5 + 24 * v13;
  v23 = 1 << v13;
  v24 = (RTL_BITMAP *)(v22 + BugCheckParameter2 + 320);
  if ( v11 )
  {
    *(_DWORD *)(v20 + BugCheckParameter2 + 904) |= v23;
    v27 = BinAddress;
    *(_DWORD *)(v22 + BugCheckParameter2 + 316) = v21;
    RtlSetBits(v24, v21, *(_DWORD *)(v27 + 8) >> 12);
  }
  else
  {
    RtlClearBits(v24, v21, (unsigned int)v16 >> 12);
    SetBits = RtlFindSetBits((PRTL_BITMAP)(v22 + BugCheckParameter2 + 320), 1u, v21);
    v26 = *(_DWORD *)(v20 + BugCheckParameter2 + 904);
    if ( SetBits == -1 )
    {
      *(_DWORD *)(v20 + BugCheckParameter2 + 904) = ~v23 & v26;
    }
    else
    {
      *(_DWORD *)(v20 + BugCheckParameter2 + 904) = v23 | v26;
      *(_DWORD *)(v22 + BugCheckParameter2 + 316) = SetBits;
    }
  }
}
