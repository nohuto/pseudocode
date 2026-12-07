/*
 * XREFs of HvpEnlistFreeCell
 * Callers:
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpDoAllocateCell
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpAddFreeCellHint
 *     HvpGetCellMap
 */

__int64 *__fastcall HvpEnlistFreeCell(ULONG_PTR BugCheckParameter2, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v4; // r12
  __int64 v6; // r14
  unsigned int v8; // ebx
  __int64 CellMap; // rax
  int v10; // r8d
  unsigned int v11; // r8d
  __int64 *result; // rax
  unsigned int v13; // r8d
  int v14; // r15d
  unsigned int v15; // ebp
  __int64 v16; // rax
  _QWORD *v17; // r8
  int v18; // ecx
  __int64 v19; // rcx

  v4 = a4;
  v6 = a2;
  v8 = (a2 & 0xFFFFF000) - *(_DWORD *)HvpGetCellMap(BugCheckParameter2, a2);
  CellMap = HvpGetCellMap(BugCheckParameter2, v8);
  if ( v8
    && v6 == v8 + 32LL
    && (v14 = *(_DWORD *)(CellMap + 16), v15 = v14 + v8, (_DWORD)v6 + v10 == v14 + v8)
    && (v16 = guard_dispatch_icall_no_overrides(24LL, 0LL, 540495171LL), (v17 = (_QWORD *)v16) != 0LL) )
  {
    *(_QWORD *)v16 = 0LL;
    *(_QWORD *)(v16 + 8) = 0LL;
    v18 = v8 & 0x7FFFFFFF;
    *(_DWORD *)(v16 + 16) = v14;
    while ( 1 )
    {
      *(_DWORD *)(v16 + 20) = v18;
      if ( v8 >= v15 )
      {
        break;
      }
      v16 = HvpGetCellMap(BugCheckParameter2, v8);
      v18 = *(_DWORD *)(v16 + 20) | 2;
      *(_QWORD *)v16 = v17;
      v8 += 4096;
    }
    result = (__int64 *)(BugCheckParameter2 + 632 * v4 + 888);
    v19 = *result;
    if ( *(__int64 **)(*result + 8) != result )
    {
      __fastfail(3u);
    }
    *v17 = v19;
    v17[1] = result;
    *(_QWORD *)(v19 + 8) = v17;
    *result = (__int64)v17;
  }
  else
  {
    v11 = (a3 >> 3) - 1;
    if ( v11 >= 0x10 )
    {
      v13 = v11 >> 4;
      if ( v13 > 0xFF )
      {
        v11 = 23;
      }
      else
      {
        _BitScanReverse(&v13, v13);
        v11 = v13 + 16;
      }
    }
    return (__int64 *)HvpAddFreeCellHint(BugCheckParameter2, (unsigned int)v6, v11);
  }
  return result;
}
