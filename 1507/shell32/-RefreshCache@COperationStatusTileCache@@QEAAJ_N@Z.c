/*
 * XREFs of ?RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z @ 0x180335444
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180343BB0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180340180 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

__int64 __fastcall COperationStatusTileCache::RefreshCache(COperationStatusTileCache *this, char a2)
{
  int refreshed; // ecx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  if ( a2 )
  {
    v5 = 7;
  }
  else
  {
    refreshed = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, &v5);
    if ( refreshed < 0 || !v5 )
      return (unsigned int)refreshed;
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues(this);
  if ( refreshed >= 0 )
    *((_DWORD *)this + 20) |= v5;
  return (unsigned int)refreshed;
}
