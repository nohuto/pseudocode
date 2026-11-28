/*
 * XREFs of ?_ScheduleCleanupCheck@@YAXXZ @ 0x18038D728
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18038C904 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x18038AF64 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 */

void __fastcall _ScheduleCleanupCheck(__int64 a1, void *a2)
{
  unsigned __int32 v2; // eax

  v2 = _InterlockedIncrement(&dword_1804E0AD0);
  if ( v2 == 1 || v2 >= 0x3E8 )
    Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___(a1, a2);
}
