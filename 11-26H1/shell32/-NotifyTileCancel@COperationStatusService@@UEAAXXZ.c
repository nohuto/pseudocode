/*
 * XREFs of ?NotifyTileCancel@COperationStatusService@@UEAAXXZ @ 0x1803F5020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileCancel(COperationStatusService *this)
{
  if ( !*((_DWORD *)this + 43) )
    *((_DWORD *)this + 43) = 1;
}
