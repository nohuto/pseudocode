/*
 * XREFs of ?ndisInitialBindCompleted@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 * Callees:
 *     ?ndisIsSystemBooting@@YAEXZ
 *     ?ndisMExitInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 */

void __fastcall ndisInitialBindCompleted(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v1; // rcx

  if ( a1->InitMode )
  {
    if ( !ndisIsSystemBooting() )
    {
      ndisMExitInitMode(v1, RunSynchronous);
    }
  }
}
