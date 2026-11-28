/*
 * XREFs of ?SetBadgeValue@CTileItem@@UEAAJI@Z @ 0x180332690
 * Callers:
 *     ?_SetSystemBadge@CTileItem@@AEAAXI@Z @ 0x180333CA4 (-_SetSystemBadge@CTileItem@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::SetBadgeValue(CTileItem *this, int a2)
{
  if ( *((_DWORD *)this + 46) != -1 )
    *((_DWORD *)this + 45) = a2;
  return 0LL;
}
