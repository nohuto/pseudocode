/*
 * XREFs of CmpMarkIndexDirtyInStorageType
 * Callers:
 *     CmpMarkIndexDirty
 * Callees:
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     HvpGetCellContextInitialize
 *     HvpGetCellContextMove
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkIndexDirtyInStorageType(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5)
{
  __int16 *v5; // r12
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int16 *CellFlat; // rax
  __int16 *v11; // rsi
  int v12; // r14d
  int v13; // r15d
  int SubKeyInLeafWithStatus; // ebx
  unsigned __int64 CellPaged; // rax
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v19[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+50h] BYREF

  v5 = 0LL;
  LODWORD(v20) = 0;
  *(_QWORD *)v19 = 0LL;
  LODWORD(v21) = 0;
  v18 = 0LL;
  LODWORD(v17) = 0;
  HvpGetCellContextInitialize((__int64)v19);
  HvpGetCellContextInitialize((__int64)&v18);
  if ( !*(_DWORD *)(v8 + 4LL * a5 + 20) )
  {
    return (unsigned int)-1073741772;
  }
  v9 = *(_DWORD *)(v8 + 4LL * a5 + 28);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = (__int16 *)HvpGetCellFlat(BugCheckParameter3, v9, v19);
  }
  else
  {
    CellFlat = (__int16 *)HvpGetCellPaged(BugCheckParameter3, v9, v19);
  }
  v11 = CellFlat;
  if ( !CellFlat )
  {
    return (unsigned int)-1073741670;
  }
  if ( *CellFlat == 26994 )
  {
    LODWORD(v20) = CmpFindSubKeyInRoot(BugCheckParameter3, (__int64)CellFlat, a4, 0LL, (unsigned int *)&v21);
    if ( (_DWORD)v20 != 0x80000000 )
    {
      v13 = v21;
      if ( (_DWORD)v21 == -1 )
      {
        SubKeyInLeafWithStatus = -1073741772;
LABEL_15:
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v19);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v19);
        }
        return (unsigned int)SubKeyInLeafWithStatus;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(BugCheckParameter3, v21, (unsigned int *)&v18);
      }
      else
      {
        CellPaged = HvpGetCellPaged(BugCheckParameter3, v21, &v18);
      }
      if ( CellPaged )
      {
        v5 = v11;
        v12 = v9;
        v11 = (__int16 *)CellPaged;
        goto LABEL_7;
      }
    }
    SubKeyInLeafWithStatus = -1073741670;
    goto LABEL_15;
  }
  v12 = -1;
  v13 = v9;
  HvpGetCellContextMove((__int64)&v18, (__int64)v19);
LABEL_7:
  SubKeyInLeafWithStatus = CmpFindSubKeyInLeafWithStatus(BugCheckParameter3, v11, a4, 0LL, &v17, (unsigned int *)&v20);
  if ( SubKeyInLeafWithStatus < 0 )
  {
    goto LABEL_12;
  }
  if ( !v5 || (SubKeyInLeafWithStatus = HvpMarkCellDirty(BugCheckParameter3, v12, 0, 0), SubKeyInLeafWithStatus >= 0) )
  {
    SubKeyInLeafWithStatus = HvpMarkCellDirty(BugCheckParameter3, v13, 0, 0);
    if ( SubKeyInLeafWithStatus >= 0 )
    {
      SubKeyInLeafWithStatus = 0;
    }
  }
  if ( v11 )
  {
LABEL_12:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v18);
    }
  }
  if ( v5 )
  {
    goto LABEL_15;
  }
  return (unsigned int)SubKeyInLeafWithStatus;
}
