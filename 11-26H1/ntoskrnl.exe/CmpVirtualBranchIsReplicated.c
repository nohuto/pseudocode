/*
 * XREFs of CmpVirtualBranchIsReplicated
 * Callers:
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 * Callees:
 *     CmpBlockTwoHiveWrites
 *     CmpFindPathByNameEx
 *     CmpGetMappingHiveForString
 *     CmpGetVirtualizationIDFromFullVirtualPath
 *     CmpUnblockTwoHiveWrites
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

bool __fastcall CmpVirtualBranchIsReplicated(__int64 a1, unsigned __int16 *a2, char *a3)
{
  char *v6; // r14
  char *v7; // r15
  char PathByName; // al
  ULONG_PTR v9; // rsi
  char v10; // di
  unsigned __int64 CellPaged; // rax
  unsigned __int8 v12; // cf
  char v13; // al
  __int64 v14; // rdx
  unsigned __int16 v15; // cx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v20[12]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+50h] BYREF
  int v23; // [rsp+B4h] [rbp+54h]
  PVOID v24; // [rsp+B8h] [rbp+58h] BYREF

  v22 = -1;
  v23 = 0;
  v21 = 0;
  BugCheckParameter3 = 0LL;
  v24 = 0LL;
  *a3 = 0;
  v19 = 0LL;
  if ( a1 )
  {
    if ( !*a2 )
    {
      return CmpVEEnabled && (*(_DWORD *)(a1 + 184) & 0x1000000) != 0;
    }
    v7 = *(char **)(a1 + 32);
    v6 = 0LL;
  }
  else
  {
    *(_OWORD *)v20 = 0LL;
    if ( (int)CmpGetVirtualizationIDFromFullVirtualPath(a2, v20) < 0 || (int)CmpGetMappingHiveForString(v20, &v24) < 0 )
    {
      return 0;
    }
    v6 = (char *)CmpMasterHive;
    v7 = (char *)v24;
  }
  if ( (int)CmpBlockTwoHiveWrites((__int64)v6, (__int64)v7, 1) < 0 )
  {
    return 0;
  }
  PathByName = CmpFindPathByNameEx(a1, a2, (__int64)&v19, 0, &v21, &BugCheckParameter3);
  v9 = BugCheckParameter3;
  v10 = PathByName;
  if ( BugCheckParameter3
    && ((*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0
      ? (CellPaged = HvpGetCellPaged(BugCheckParameter3, v21, &v22))
      : (CellPaged = HvpGetCellFlat(BugCheckParameter3, v21, &v22)),
        CellPaged) )
  {
    if ( v10 )
    {
      if ( !CmpVEEnabled || !_bittest16((const signed __int16 *)(CellPaged + 2), 8u) )
      {
        v10 = 0;
      }
    }
    else
    {
      if ( !CmpVEEnabled || (v12 = _bittest16((const signed __int16 *)(CellPaged + 2), 8u), v13 = 1, !v12) )
      {
        v13 = 0;
      }
      v14 = *((_QWORD *)&v19 + 1);
      v15 = 0;
      *a3 = v13;
      while ( v15 < (unsigned __int16)((unsigned __int16)v19 >> 1) )
      {
        if ( *(_WORD *)(v14 + 2LL * v15) == 92 )
        {
          *a3 = 0;
          break;
        }
        ++v15;
      }
    }
    if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v9, (__int64)&v22);
    }
    else
    {
      HvpReleaseCellPaged(v9, &v22);
    }
  }
  else
  {
    v10 = 0;
  }
  CmpUnblockTwoHiveWrites(v6, v7);
  return v10;
}
