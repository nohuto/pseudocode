/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(COperationStatusTile *this)
{
  COperationStatusTileCache *v2; // rsi
  __int64 v3; // rbp
  int Locations; // edi
  char v5; // cl
  char v6; // r10
  struct IShellItem *v8; // [rsp+40h] [rbp-48h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-40h] BYREF

  v2 = (COperationStatusTile *)((char *)this + 408);
  if ( (*((_BYTE *)this + 492) & 4) != 0
    || (Locations = COperationStatusTileCache::_RefreshCachedValues((_QWORD *)this + 51, 4), Locations >= 0) )
  {
    v3 = *((_QWORD *)this + 54);
    *((_DWORD *)this + 122) &= ~4u;
    v9 = 0LL;
    v8 = 0LL;
    Locations = COperationStatusTileCache::GetLocations(v2, &v9, &v8);
    if ( Locations >= 0 )
    {
      if ( v9 || (v5 = 0, v8) )
      {
        v5 = 1;
      }
      v6 = v5 | 2;
      if ( (*((_DWORD *)this + 41) & 0x4000000) == 0 )
      {
        v6 = v5;
      }
      Locations = OperationTileElement::UpdateHeader(
                    *((__int64 **)this + 19),
                    *((_DWORD *)this + 36),
                    *((_DWORD *)this + 50),
                    v3,
                    v9,
                    v8,
                    v6);
    }
    if ( v8 )
    {
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
    if ( v9 )
    {
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)Locations;
}
