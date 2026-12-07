/*
 * XREFs of HvpDoAllocateCell
 * Callers:
 *     HvReallocateCell
 * Callees:
 *     ExfTryToWakePushLock
 *     HvLockHiveWriter
 *     HvpAddBin
 *     HvpDelistFreeCell
 *     HvpEnlistFreeCell
 *     HvpFindFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellContextMove
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvpRemoveFreeCellHint
 *     KeAbPostRelease
 */

__int64 __fastcall HvpDoAllocateCell(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        int a3,
        unsigned int *a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v7; // rsi
  unsigned int *v8; // rdi
  int v10; // ebp
  unsigned int v11; // edx
  unsigned int v12; // ebx
  unsigned int FreeCell; // r14d
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  __int64 v16; // r8
  int v17; // ecx
  unsigned int v18; // eax
  char v19; // bl
  _DWORD *v20; // rax
  int v21; // ebp
  unsigned int v23; // ebx
  unsigned int v24; // r8d
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // edx
  unsigned __int64 CellFlat; // rax
  int v29; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v30; // [rsp+34h] [rbp-64h]
  __int64 v31; // [rsp+38h] [rbp-60h] BYREF
  __int64 v32[11]; // [rsp+40h] [rbp-58h] BYREF

  v7 = a2;
  v8 = 0LL;
  v29 = -1;
  v32[0] = 0LL;
  v31 = 0LL;
  v10 = a3;
  HvpGetCellContextInitialize((__int64)v32);
  v30 = 0;
  v12 = (v11 >> 3) - 1;
  if ( v12 >= 0x10 )
  {
    v23 = v12 >> 4;
    if ( v23 > 0xFF )
    {
      v12 = 23;
    }
    else
    {
      _BitScanReverse(&v23, v23);
      v12 = v23 + 16;
    }
  }
  HvLockHiveWriter(BugCheckParameter2);
  FreeCell = HvpFindFreeCell(BugCheckParameter2, v12, v7, v10, &v31, (unsigned int *)v32);
  if ( FreeCell == -1 )
  {
    v19 = 1;
    v21 = HvpAddBin(BugCheckParameter2, v7, v10, &v29);
    if ( v21 < 0 )
    {
      v8 = (unsigned int *)v31;
      goto LABEL_16;
    }
    FreeCell = v29 + 32;
    v27 = v29 + 32;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter2, v27, (unsigned int *)v32);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter2, v27, v32);
    }
    if ( CellFlat )
    {
      v8 = (unsigned int *)(CellFlat - 4);
    }
    v10 = a3;
  }
  else
  {
    v8 = (unsigned int *)v31;
  }
  v14 = *v8;
  v15 = *v8 - v7;
  if ( v15 < 8 )
  {
    HvpDelistFreeCell(BugCheckParameter2, FreeCell, v10);
    *v8 = -*v8;
  }
  else
  {
    *(unsigned int *)((char *)v8 + v7) = v15;
    v30 = FreeCell + v7;
    *v8 = -(int)v7;
    if ( v29 == -1 )
    {
      LODWORD(v31) = 0;
      v16 = (v14 >> 3) - 1;
      v17 = 23;
      if ( (unsigned int)v16 >= 0x10 )
      {
        v24 = (unsigned int)v16 >> 4;
        if ( v24 > 0xFF )
        {
          v16 = 23LL;
        }
        else
        {
          _BitScanReverse(&v24, v24);
          v16 = v24 + 16;
        }
      }
      LODWORD(v31) = 0;
      v18 = (v15 >> 3) - 1;
      if ( v18 >= 0x10 )
      {
        v25 = v18 >> 4;
        if ( v25 <= 0xFF )
        {
          _BitScanReverse(&v26, v25);
          v17 = v26 + 16;
        }
      }
      else
      {
        v17 = (v15 >> 3) - 1;
      }
      if ( (_DWORD)v16 != v17 )
      {
        HvpRemoveFreeCellHint(BugCheckParameter2, FreeCell, v16, v10, 0);
        HvpEnlistFreeCell(BugCheckParameter2, v30, v15, v10);
      }
    }
    else
    {
      HvpEnlistFreeCell(BugCheckParameter2, FreeCell + v7, v15, v10);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 + 80));
  }
  KeAbPostRelease(BugCheckParameter2 + 80);
  v19 = 0;
  if ( a5 )
  {
    v20 = v8 + 1;
    v8 = 0LL;
    *a5 = v20;
    HvpGetCellContextMove(a6, (__int64)v32);
  }
  *a4 = FreeCell;
  v21 = 0;
LABEL_16:
  if ( v8 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v32);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)v32);
    }
  }
  if ( v19 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 + 80));
    }
    KeAbPostRelease(BugCheckParameter2 + 80);
  }
  return (unsigned int)v21;
}
