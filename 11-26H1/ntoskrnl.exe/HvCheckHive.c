/*
 * XREFs of HvCheckHive
 * Callers:
 *     CmCheckRegistry
 * Callees:
 *     HvAddToLayoutStats
 *     HvCheckBin
 *     HvMoveLayoutStats
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     SetFailureLocation
 */

__int64 __fastcall HvCheckHive(__int64 a1, int a2, __int64 a3, RTL_BITMAP *a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r13
  unsigned int v9; // ebx
  __int64 v10; // r15
  unsigned int v11; // esi
  unsigned int v12; // ebp
  __int64 CellMap; // rax
  __int64 v14; // rcx
  _DWORD *BinAddress; // rdi
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // esi
  int v23; // edx
  __int64 v24; // rcx
  int v25[18]; // [rsp+40h] [rbp-48h] BYREF
  __int16 v26; // [rsp+98h] [rbp+10h] BYREF
  __int16 v27; // [rsp+9Ah] [rbp+12h]
  __int64 v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  v27 = HIWORD(a2);
  v26 = 0;
  HvpGetBinContextInitialize(&v26);
  v8 = a6;
  v9 = 0;
  v10 = a5;
  v11 = 0;
  v25[0] = 0;
LABEL_2:
  LODWORD(v28) = v11;
  if ( v11 > 1 )
  {
    return 0LL;
  }
  v12 = *(_DWORD *)(a1 + 632LL * v11 + 280);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v9 >= v12 )
      {
        v9 = 0x80000000;
        v11 = v28 + 1;
        goto LABEL_2;
      }
      CellMap = HvpGetCellMap(a1, v9);
      if ( !CellMap )
      {
        if ( v8 )
        {
          SetFailureLocation(v8, 0, 16, -1073741492, 0);
          *(_DWORD *)(v8 + 296) = v28;
          *(_DWORD *)(v8 + 300) = v9;
        }
        return 3221225804LL;
      }
      v14 = *(unsigned int *)(CellMap + 20);
      if ( (v14 & 2) == 0 )
      {
        break;
      }
      v14 = *(_QWORD *)CellMap;
      if ( !*(_QWORD *)CellMap )
      {
        break;
      }
      v23 = *(_DWORD *)(v14 + 16);
      v9 += v23;
      if ( v10 )
      {
        HvAddToLayoutStats(v10, v23);
        HvMoveLayoutStats(v24);
      }
    }
    BinAddress = (_DWORD *)HvpMapEntryGetBinAddress(v14, CellMap, &v26);
    v17 = v12 - v9;
    v18 = BinAddress[2];
    if ( v18 > (unsigned int)v17 || v18 < 0x20 || (v18 & 0xFFF) != 0 || *BinAddress != 1852400232 || BinAddress[1] != v9 )
    {
      break;
    }
    result = HvCheckBin(v17, BinAddress, v16, v25, a4, v10, v8);
    v22 = result;
    if ( (int)result < 0 )
    {
      if ( v8 )
      {
        SetFailureLocation(v8, 0, 16, result, 48);
        *(_DWORD *)(v8 + 296) = v28;
        result = v22;
        *(_DWORD *)(v8 + 300) = v9;
        *(_QWORD *)(v8 + 304) = BinAddress;
      }
      return result;
    }
    v9 += BinAddress[2];
    HvpMapEntryReleaseBinAddress(v21, v20, &v26);
  }
  if ( !v8 )
  {
    return 3221225804LL;
  }
  SetFailureLocation(v8, 0, 16, -1073741492, 32);
  *(_DWORD *)(v8 + 296) = v28;
  result = 3221225804LL;
  *(_DWORD *)(v8 + 300) = v9;
  *(_QWORD *)(v8 + 304) = BinAddress;
  return result;
}
