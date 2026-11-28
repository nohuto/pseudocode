/*
 * XREFs of ?MarkNotificationIDAsKnownBad@CTileItem@@UEAAXI@Z @ 0x180332390
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?IsNotificationIDKnownBad@CTileItem@@UEAA_NI@Z @ 0x180332340 (-IsNotificationIDKnownBad@CTileItem@@UEAA_NI@Z.c)
 */

void __fastcall CTileItem::MarkNotificationIDAsKnownBad(const wchar_t **this, int a2)
{
  __int64 v4; // rcx

  if ( !CTileItem::IsNotificationIDKnownBad((CTileItem *)this, a2) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      Template_zq(v4, &Tile_MarkNotificationIDAsKnownBad, this[3], a2);
    *((_DWORD *)this + *((unsigned int *)this + 81) + 76) = a2;
    *((_DWORD *)this + 81) = (*((_DWORD *)this + 81) + 1) % 5u;
  }
}
