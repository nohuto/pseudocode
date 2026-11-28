/*
 * XREFs of HidpIdleNotificationRequestComplete @ 0x1800109B0
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 */

__int64 __fastcall HidpIdleNotificationRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rdx

  v3 = *(_DWORD *)(a2 + 48);
  if ( v3 == -1073741536 )
  {
    v4 = 2034LL;
  }
  else
  {
    v4 = 2042LL;
    if ( v3 != -1073741101 )
      v4 = 2014LL;
  }
  HIDSM_AddHidsmEvent(a3, v4);
  return 3221225494LL;
}
