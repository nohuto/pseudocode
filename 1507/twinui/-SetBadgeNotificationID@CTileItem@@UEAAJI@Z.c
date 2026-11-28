/*
 * XREFs of ?SetBadgeNotificationID@CTileItem@@UEAAJI@Z @ 0x180332650
 * Callers:
 *     ?_SetSystemBadge@CTileItem@@AEAAXI@Z @ 0x180333CA4 (-_SetSystemBadge@CTileItem@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::SetBadgeNotificationID(CTileItem *this, int a2)
{
  if ( *((_DWORD *)this + 46) != -1 )
    *((_DWORD *)this + 46) = a2;
  return 0LL;
}
