/*
 * XREFs of HvpSetRangeProtection
 * Callers:
 *     HvpAddBin
 *     HvpApplyLogEntryDataToFileBackedHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryGetFreeBin
 *     HvpMapEntryReleaseBinAddress
 *     HvpProtectBinPartial
 *     HvpViewMapCOWAndUnsealRange
 *     HvpViewMapSealRange
 */

char __fastcall HvpSetRangeProtection(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        unsigned int a3,
        int a4)
{
  unsigned int v7; // ebx
  char v8; // cl
  __int64 CellMap; // rax
  __int64 FreeBin; // rax
  unsigned int *v12; // rcx
  unsigned int v13; // r11d
  unsigned int v14; // ebp
  int v15; // ecx
  __int64 v16; // r10
  int v17; // r11d
  __int64 v18; // rcx
  ULONG_PTR v19; // rcx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned __int64 BinAddress; // rax
  __int64 v23; // r8
  unsigned int v24; // r11d
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int16 v27; // [rsp+70h] [rbp+8h] BYREF

  v27 = 0;
  v7 = BugCheckParameter3;
  HvpGetBinContextInitialize(&v27);
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x11) == 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !a3 )
        {
          return 1;
        }
        CellMap = HvpGetCellMap(BugCheckParameter2, v7);
        if ( !CellMap )
        {
          KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v7, 0x445uLL);
        }
        if ( (*(_QWORD *)(CellMap + 8) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
        {
          break;
        }
        v7 += 4096;
        a3 -= 4096;
      }
      FreeBin = HvpMapEntryGetFreeBin((_DWORD *)CellMap);
      if ( FreeBin )
      {
        v13 = v7 - *(_DWORD *)(FreeBin + 20);
      }
      else
      {
        v13 = *v12;
      }
      v14 = a3;
      v15 = *(_DWORD *)(HvpGetCellMap(BugCheckParameter2, v7 - v13) + 16);
      v18 = (unsigned int)(v15 - v17);
      if ( a3 >= (unsigned int)v18 )
      {
        v14 = v18;
      }
      if ( (*(_DWORD *)(v16 + 20) & 8) != 0 )
      {
        BinAddress = HvpMapEntryGetBinAddress(v18, v16, &v27);
        v25 = HvpProtectBinPartial(BugCheckParameter2, BinAddress, v23, v24, v14, a4 == 4);
        HvpMapEntryReleaseBinAddress(v25, v26, &v27);
      }
      else
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x20000) == 0 )
        {
          goto LABEL_17;
        }
        v19 = BugCheckParameter2 + 224;
        if ( a4 == 2 )
        {
          HvpViewMapSealRange(v19, v7, v14);
          goto LABEL_17;
        }
        v20 = HvpViewMapCOWAndUnsealRange(v19, v7, v14);
      }
      v21 = v20 >> 31;
      if ( v21 )
      {
        v8 = v21 ^ 1;
        if ( a4 == 4 )
        {
          return v8;
        }
      }
LABEL_17:
      a3 -= v14;
      v7 += v14;
    }
  }
  return 1;
}
