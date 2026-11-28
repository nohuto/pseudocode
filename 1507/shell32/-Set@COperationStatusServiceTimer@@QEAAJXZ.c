/*
 * XREFs of ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x180336AEC
 * Callers:
 *     ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x180332C00 (-NotifyTileUserEvent@COperationStatusService@@UEAAXXZ.c)
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180336540 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusServiceTimer::Set(COperationStatusServiceTimer *this)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( *((_BYTE *)this + 13) || *((_BYTE *)this + 14) )
    v1 = 1LL;
  return COperationStatusServiceTimer::_SetTimerIfNeeded(this, v1);
}
