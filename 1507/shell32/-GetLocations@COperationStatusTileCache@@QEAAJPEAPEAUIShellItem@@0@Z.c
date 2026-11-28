/*
 * XREFs of ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x180331FC0
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1803433B0 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x18033D06C (-_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

__int64 __fastcall COperationStatusTileCache::GetLocations(
        COperationStatusTileCache *this,
        struct IShellItem **a2,
        struct IShellItem **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IShellItem **); // r15
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IShellItem **); // r14

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  result = COperationStatusTileCache::_InitializeIfNeeded(this, 1LL);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 7);
      if ( v7 )
        result = (**v7)(*((_QWORD *)this + 7), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
    }
    if ( a3 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 8);
      if ( v8 )
        result = (**v8)(*((_QWORD *)this + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    }
    *((_DWORD *)this + 20) &= ~1u;
  }
  return result;
}
