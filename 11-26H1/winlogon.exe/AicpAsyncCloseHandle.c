/*
 * XREFs of ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z
 * Callees:
 *     CloseHandle_0
 */

void __fastcall AicpAsyncCloseHandle(struct _RPC_ASYNC_STATE *a1)
{
  PFN_RPCNOTIFICATION_ROUTINE NotificationRoutine; // rcx

  NotificationRoutine = a1->u.APC.NotificationRoutine;
  if ( NotificationRoutine )
  {
    CloseHandle_0(NotificationRoutine);
    a1->u.APC.NotificationRoutine = 0LL;
  }
}
