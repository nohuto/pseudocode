/*
 * XREFs of CmpVirtualPathPresent
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpReparseToVirtualPath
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

bool __fastcall CmpVirtualPathPresent(unsigned __int16 *a1)
{
  char *v2; // r14
  unsigned __int64 v3; // rsi
  char PathByName; // al
  ULONG_PTR v5; // rdi
  bool v6; // bl
  unsigned __int64 CellFlat; // rax
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v10[12]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+40h] BYREF
  int v13; // [rsp+94h] [rbp+44h]
  PVOID v14; // [rsp+98h] [rbp+48h] BYREF

  v12 = -1;
  v13 = 0;
  BugCheckParameter3 = 0LL;
  v11 = 0;
  v14 = 0LL;
  *(_OWORD *)v10 = 0LL;
  if ( (int)CmpGetVirtualizationIDFromFullVirtualPath(a1, v10) >= 0 )
  {
    v2 = (char *)CmpMasterHive;
    if ( (int)CmpGetMappingHiveForString(v10, &v14) >= 0
      && (int)CmpBlockTwoHiveWrites((__int64)v2, (__int64)v14, 1) >= 0 )
    {
      v3 = 0LL;
      PathByName = CmpFindPathByNameEx(0LL, a1, 0LL, 0, &v11, &BugCheckParameter3);
      v5 = BugCheckParameter3;
      v6 = PathByName;
      if ( BugCheckParameter3 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(BugCheckParameter3, v11, &v12);
        }
        else
        {
          CellFlat = HvpGetCellPaged(BugCheckParameter3, v11, &v12);
        }
        v3 = CellFlat;
      }
      if ( v6 )
      {
        if ( v3 )
        {
          v6 = CmpVEEnabled && _bittest16((const signed __int16 *)(v3 + 2), 8u);
          goto LABEL_17;
        }
        v6 = 0;
      }
      else if ( v3 )
      {
LABEL_17:
        if ( (*(_BYTE *)(v5 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v5, (__int64)&v12);
        }
        else
        {
          HvpReleaseCellPaged(v5, &v12);
        }
      }
      CmpUnblockTwoHiveWrites(v2, (char *)v14);
      return v6;
    }
  }
  return 0;
}
