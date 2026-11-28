/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC01C
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CBDD4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1800CAA90 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1800CC294 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x1800CC458 (-GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(COperationStatusTile *this)
{
  COperationStatusTileCache *v2; // rsi
  unsigned __int64 v3; // rbp
  int Locations; // edi
  char v5; // cl
  char v6; // r10
  struct IShellItem *v8; // [rsp+40h] [rbp-48h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-40h] BYREF

  v2 = (COperationStatusTile *)((char *)this + 408);
  if ( (*((_BYTE *)this + 492) & 4) != 0
    || (Locations = COperationStatusTileCache::_RefreshCachedValues((char *)this + 408), Locations >= 0) )
  {
    v3 = *((_QWORD *)this + 54);
    *((_DWORD *)this + 122) &= ~4u;
    v9 = 0LL;
    v8 = 0LL;
    Locations = COperationStatusTileCache::GetLocations(v2, &v9, &v8);
    if ( Locations >= 0 )
    {
      if ( v9 || (v5 = 0, v8) )
        v5 = 1;
      v6 = v5 | 2;
      if ( (*((_DWORD *)this + 41) & 0x4000000) == 0 )
        v6 = v5;
      Locations = OperationTileElement::UpdateHeader(
                    *((DirectUI::Element ***)this + 19),
                    *((_DWORD *)this + 36),
                    *((_DWORD *)this + 50),
                    v3,
                    v9,
                    v8,
                    v6);
    }
    if ( v8 )
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    if ( v9 )
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Locations;
}
