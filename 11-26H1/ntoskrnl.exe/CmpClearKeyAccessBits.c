/*
 * XREFs of CmpClearKeyAccessBits
 * Callers:
 *     CmpReorganizeHive
 * Callees:
 *     CmpFindSubKeyByNumber
 *     CmpLogClearAccessBitsEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpClearKeyAccessBits(ULONG_PTR BugCheckParameter3, unsigned __int16 *a2)
{
  _QWORD *Pool2; // rsi
  unsigned int v4; // ecx
  __int64 v5; // r14
  int v6; // r13d
  unsigned int v7; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v9; // r15
  int SubKeyByNumber; // edi
  unsigned int v11; // r8d
  unsigned int v13[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+50h] BYREF
  int v16; // [rsp+88h] [rbp+58h]

  v15 = 0;
  v13[0] = -1;
  v13[1] = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, '1zmC');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v4 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
  *Pool2 = v4;
  if ( v4 == -1 )
  {
    SubKeyByNumber = 0;
    goto LABEL_23;
  }
  v5 = 0LL;
  v6 = 0;
  v16 = *(_DWORD *)(BugCheckParameter3 + 104);
  while ( 1 )
  {
    v7 = Pool2[v5];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v7, v13);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v7, v13);
    }
    v9 = CellFlat;
    if ( !CellFlat )
    {
      SubKeyByNumber = -1073741670;
      goto LABEL_23;
    }
    if ( *(_BYTE *)(CellFlat + 12) )
    {
      SubKeyByNumber = HvpMarkCellDirty(BugCheckParameter3, Pool2[v5], 0, 0);
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_21;
      }
      *(_BYTE *)(v9 + 12) = 0;
      ++v6;
    }
    v11 = HIDWORD(Pool2[v5]);
    if ( v11 >= *(_DWORD *)(v9 + 20) || (_DWORD)v5 == 511 )
    {
      break;
    }
    SubKeyByNumber = CmpFindSubKeyByNumber(BugCheckParameter3, (_DWORD *)v9, v11, (int *)&v15);
    if ( SubKeyByNumber < 0 )
    {
      goto LABEL_21;
    }
    ++HIDWORD(Pool2[v5]);
    v5 = (unsigned int)(v5 + 1);
    Pool2[(unsigned int)v5] = v15;
LABEL_14:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v13);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v13);
    }
  }
  if ( (_DWORD)v5 )
  {
    v5 = (unsigned int)(v5 - 1);
    goto LABEL_14;
  }
  CmpLogClearAccessBitsEvent(a2, v6, (unsigned int)(*(_DWORD *)(BugCheckParameter3 + 104) - v16) >> 3);
  SubKeyByNumber = 0;
LABEL_21:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v13);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v13);
  }
LABEL_23:
  ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)SubKeyByNumber;
}
