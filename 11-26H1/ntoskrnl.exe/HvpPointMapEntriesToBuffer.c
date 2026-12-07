/*
 * XREFs of HvpPointMapEntriesToBuffer
 * Callers:
 *     HvpAddBin
 *     HvpAddDummyBinToHive
 *     HvpBuildMapForMemoryBackedHive
 *     HvpDropPagedBins
 *     HvpMapHiveImage
 * Callees:
 *     HvpGetCellMap
 */

void __fastcall HvpPointMapEntriesToBuffer(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned int a3,
        int a4,
        char a5,
        __int64 a6)
{
  unsigned int v10; // r10d
  __int64 CellMap; // rax
  unsigned int v12; // r10d
  unsigned int v13; // r11d
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rax
  int v17; // eax

  v10 = 0;
  while ( v10 < a3 )
  {
    CellMap = HvpGetCellMap(BugCheckParameter2, v10 + a4);
    v14 = CellMap;
    if ( !CellMap )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v13, 0x428uLL);
    }
    *(_QWORD *)(CellMap + 8) = a2;
    *(_DWORD *)(CellMap + 16) = a3;
    v15 = v12 == 0;
    if ( a6 )
    {
      v16 = a6;
      v15 = 3 - (v12 != 0);
    }
    else
    {
      v16 = v12;
    }
    *(_QWORD *)v14 = v16;
    v17 = v15 | 8;
    if ( !a5 )
    {
      v17 = v15;
    }
    v10 = v12 + 4096;
    *(_DWORD *)(v14 + 20) = v17;
  }
}
