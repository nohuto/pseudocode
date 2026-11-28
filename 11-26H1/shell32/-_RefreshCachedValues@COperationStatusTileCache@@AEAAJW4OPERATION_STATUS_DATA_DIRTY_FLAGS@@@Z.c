/*
 * XREFs of ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1800CC294
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CBDD4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC01C (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x1800CC458 (-GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1800CD884 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTileCache::_RefreshCachedValues(_QWORD *a1, char a2)
{
  int v4; // edi
  struct IUnknown *v6; // [rsp+40h] [rbp-9h] BYREF
  struct IUnknown *v7; // [rsp+48h] [rbp-1h] BYREF
  __int64 v8; // [rsp+50h] [rbp+7h] BYREF
  __int64 v9; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h] BYREF
  __int64 v11; // [rsp+68h] [rbp+1Fh] BYREF

  v4 = 0;
  if ( (a2 & 4) != 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown **, struct IUnknown **, __int64 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)*a1 + 48LL))(
           *a1,
           &v6,
           &v7,
           &v9,
           &v8,
           &v10,
           &v11);
    if ( v4 < 0 )
      return (unsigned int)v4;
    a1[1] = v6;
    a1[2] = v7;
    a1[3] = v8;
    a1[6] = v9;
    a1[5] = v10;
    a1[4] = v11;
    *((_DWORD *)a1 + 20) |= 4u;
    *((_DWORD *)a1 + 21) |= 4u;
  }
  if ( (a2 & 1) == 0 )
    goto LABEL_12;
  v6 = 0LL;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown **, struct IUnknown **))(*(_QWORD *)*a1 + 32LL))(
         *a1,
         &v6,
         &v7);
  if ( v4 >= 0 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)a1 + 7, v6);
    ATL::AtlComPtrAssign((struct IUnknown **)a1 + 8, v7);
    *((_DWORD *)a1 + 20) |= 1u;
    *((_DWORD *)a1 + 21) |= 1u;
  }
  if ( v7 )
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  if ( v6 )
    ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
  if ( v4 >= 0 )
  {
LABEL_12:
    if ( (a2 & 2) != 0 )
    {
      v6 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, struct IUnknown **))(*(_QWORD *)*a1 + 40LL))(*a1, &v6) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)a1 + 9, v6);
        *((_DWORD *)a1 + 20) |= 2u;
        *((_DWORD *)a1 + 21) |= 2u;
      }
      if ( v6 )
        ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)v4;
}
