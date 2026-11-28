/*
 * XREFs of ?SetBalloonRetry@CUserNotification@@UEAAJKKI@Z @ 0x180127070
 * Callers:
 *     ?SetBalloonRetry@CUserNotification@@W7EAAJKKI@Z @ 0x18016D3B0 (-SetBalloonRetry@CUserNotification@@W7EAAJKKI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserNotification::SetBalloonRetry(CUserNotification *this, int a2, int a3, int a4)
{
  if ( a2 != -1 )
    *((_DWORD *)this + 10) = a2;
  if ( a3 != -1 )
    *((_DWORD *)this + 11) = a3;
  *((_DWORD *)this + 12) = a4;
  return 0LL;
}
