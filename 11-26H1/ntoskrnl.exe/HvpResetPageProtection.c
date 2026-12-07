/*
 * XREFs of HvpResetPageProtection
 * Callers:
 *     HvResetDirtyData
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryGetFreeBin
 *     HvpMapEntryReleaseBinAddress
 *     HvpProtectBinPartial
 *     HvpViewMapSealRange
 *     RtlFindNextForwardRunSet
 */

void __fastcall HvpResetPageProtection(_DWORD *BugCheckParameter2)
{
  unsigned int v1; // eax
  int v3; // r15d
  unsigned int v4; // edx
  int NextForwardRunSet; // r14d
  unsigned int v6; // r12d
  unsigned int v7; // ebx
  unsigned int v8; // esi
  __int64 CellMap; // rax
  __int64 FreeBin; // rax
  unsigned int *v11; // rcx
  unsigned int v12; // r11d
  unsigned int v13; // ebp
  int v14; // ecx
  __int64 v15; // r10
  int v16; // r11d
  __int64 v17; // rcx
  unsigned __int64 BinAddress; // rax
  __int64 v19; // r8
  unsigned int v20; // r11d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int16 v23; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+80h] [rbp+18h]

  v1 = BugCheckParameter2[22];
  v3 = BugCheckParameter2[26];
  v4 = 0;
  v25 = v1;
  v24 = 0;
  while ( v4 < v1 )
  {
    NextForwardRunSet = RtlFindNextForwardRunSet((__int64)(BugCheckParameter2 + 22), v4, &v24);
    if ( !NextForwardRunSet )
    {
      break;
    }
    v23 = 0;
    HvpGetBinContextInitialize(&v23);
    v6 = v24;
    if ( (BugCheckParameter2[40] & 0x11) == 0 )
    {
      v7 = v24 << 9;
      v8 = NextForwardRunSet << 9;
      while ( v8 )
      {
        CellMap = HvpGetCellMap((__int64)BugCheckParameter2, v7);
        if ( !CellMap )
        {
          KeBugCheckEx(0x51u, 1uLL, (ULONG_PTR)BugCheckParameter2, v7, 0x445uLL);
        }
        if ( (*(_QWORD *)(CellMap + 8) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
        {
          FreeBin = HvpMapEntryGetFreeBin((_DWORD *)CellMap);
          if ( FreeBin )
          {
            v12 = v7 - *(_DWORD *)(FreeBin + 20);
          }
          else
          {
            v12 = *v11;
          }
          v13 = v8;
          v14 = *(_DWORD *)(HvpGetCellMap((__int64)BugCheckParameter2, v7 - v12) + 16);
          v17 = (unsigned int)(v14 - v16);
          if ( v8 >= (unsigned int)v17 )
          {
            v13 = v17;
          }
          if ( (*(_DWORD *)(v15 + 20) & 8) != 0 )
          {
            BinAddress = HvpMapEntryGetBinAddress(v17, v15, &v23);
            HvpProtectBinPartial((__int64)BugCheckParameter2, BinAddress, v19, v20, v13, 0);
            HvpMapEntryReleaseBinAddress(v22, v21, &v23);
          }
          else if ( (BugCheckParameter2[40] & 0x20000) != 0 )
          {
            HvpViewMapSealRange((ULONG_PTR)(BugCheckParameter2 + 56), v7, v13);
          }
          v8 -= v13;
          v7 += v13;
        }
        else
        {
          v7 += 4096;
          v8 -= 4096;
        }
      }
    }
    v3 -= NextForwardRunSet;
    if ( !v3 )
    {
      break;
    }
    v1 = v25;
    v4 = NextForwardRunSet + v6;
  }
}
