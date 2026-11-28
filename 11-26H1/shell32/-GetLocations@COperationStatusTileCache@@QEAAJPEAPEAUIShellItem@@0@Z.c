/*
 * XREFs of ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x1800CC458
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC01C (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1800CC294 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusTileCache::GetLocations(
        COperationStatusTileCache *this,
        struct IShellItem **a2,
        struct IShellItem **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IShellItem **); // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IShellItem **); // rcx

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  result = 0LL;
  if ( (*((_BYTE *)this + 84) & 1) == 0 )
    result = COperationStatusTileCache::_RefreshCachedValues(this, 1);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 7);
      if ( v7 )
        result = (**v7)(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
    }
    if ( a3 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 8);
      if ( v8 )
        result = (**v8)(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    }
    *((_DWORD *)this + 20) &= ~1u;
  }
  return result;
}
