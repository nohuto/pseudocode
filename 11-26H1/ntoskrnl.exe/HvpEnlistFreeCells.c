/*
 * XREFs of HvpEnlistFreeCells
 * Callers:
 *     HvpBuildMapForMemoryBackedHive
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpAddFreeCellHint
 *     HvpGetCellMap
 *     HvpMarkDirty
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvpEnlistFreeCells(ULONG_PTR BugCheckParameter2, __int64 a2, int a3, int a4)
{
  __int64 v4; // rsi
  int v5; // r12d
  unsigned int v8; // ebx
  unsigned int v9; // edx
  unsigned int *v10; // r13
  unsigned int v11; // r14d
  unsigned int v12; // edi
  int v14; // eax
  unsigned int v15; // r13d
  unsigned int v16; // edi
  __int64 CellMap; // rax
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // ecx
  unsigned int v24; // r8d
  char v25; // [rsp+80h] [rbp+8h]
  int v26; // [rsp+88h] [rbp+10h]

  *(_DWORD *)(BugCheckParameter2 + 144) += 32;
  v4 = *(_QWORD *)(BugCheckParameter2 + 56);
  v5 = a4 & 0x20000;
  v25 = 0;
  v8 = 32;
  while ( 1 )
  {
    v9 = *(_DWORD *)(a2 + 8);
    if ( v8 >= v9 )
    {
      return v25 != 0 ? 0x40000009 : 0;
    }
    v10 = (unsigned int *)(a2 + v8);
    v11 = *v10;
    if ( (*v10 & 0x80000000) != 0 )
    {
      v11 = -v11;
    }
    if ( v11 + v8 >= v8 && v11 + v8 <= v9 && (v11 & 7) == 0 && v11 )
    {
      if ( (*v10 & 0x80000000) != 0 )
      {
        *(_DWORD *)(BugCheckParameter2 + 152) += v11;
        goto LABEL_16;
      }
      goto LABEL_19;
    }
    v12 = -1073741492;
    SetFailureLocation(v4, 1, 26, -1073741492, 8);
    if ( v5 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
    {
      SetFailureLocation(v4, 0, 26, -1073741492, 0);
      return v12;
    }
    v11 = *(_DWORD *)(a2 + 8) - v8;
    v14 = HvpMarkDirty(BugCheckParameter2, v8 + a3, v11, 0);
    v12 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    memset_0((void *)(a2 + v8), 0, v11);
    *v10 = v11;
    v25 = 1;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    SetFailureLocation(v4, 1, 26, 1073741833, 32);
LABEL_19:
    *(_DWORD *)(BugCheckParameter2 + 148) += v11;
    v15 = v8 + a3;
    v16 = ((v8 + a3) & 0xFFFFF000) - *(_DWORD *)HvpGetCellMap(BugCheckParameter2, v8 + a3);
    CellMap = HvpGetCellMap(BugCheckParameter2, v16);
    if ( v16
      && v15 == v16 + 32LL
      && (v26 = *(_DWORD *)(CellMap + 16), v11 + v15 == v26 + v16)
      && (v20 = guard_dispatch_icall_no_overrides(24LL, 0LL, 540495171LL)) != 0 )
    {
      *(_QWORD *)v20 = 0LL;
      *(_QWORD *)(v20 + 8) = 0LL;
      *(_DWORD *)(v20 + 16) = v26;
      *(_DWORD *)(v20 + 20) = v16 & 0x7FFFFFFF;
      if ( v16 < v26 + v16 )
      {
        do
        {
          v22 = HvpGetCellMap(BugCheckParameter2, v16);
          v16 += 4096;
          v23 = *(_DWORD *)(v22 + 20) | 2;
          *(_QWORD *)v22 = v20;
          *(_DWORD *)(v22 + 20) = v23;
        }
        while ( v16 < v24 );
      }
      v21 = *(_QWORD *)(BugCheckParameter2 + 888);
      if ( *(_QWORD *)(v21 + 8) != BugCheckParameter2 + 888 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v20 = v21;
      *(_QWORD *)(v20 + 8) = BugCheckParameter2 + 888;
      *(_QWORD *)(v21 + 8) = v20;
      *(_QWORD *)(BugCheckParameter2 + 888) = v20;
      v8 += v11;
    }
    else
    {
      v18 = (v11 >> 3) - 1;
      if ( v18 < 0x10 )
      {
        goto LABEL_21;
      }
      v19 = v18 >> 4;
      if ( v19 <= 0xFF )
      {
        _BitScanReverse(&v19, v19);
        v18 = v19 + 16;
LABEL_21:
        HvpAddFreeCellHint(BugCheckParameter2, v15, v18);
        goto LABEL_16;
      }
      HvpAddFreeCellHint(BugCheckParameter2, v15, 0x17u);
LABEL_16:
      v8 += v11;
    }
  }
  SetFailureLocation(v4, 0, 26, v14, 16);
  return v12;
}
