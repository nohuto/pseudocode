/*
 * XREFs of ?GetOverlayIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803F6480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::GetOverlayIndex(CFSFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  if ( *a3 == -4370 )
    return 2147483658LL;
  else
    return CFSFolder::_GetOverlayInfo((CFSFolder *)((char *)this - 64), a2, a3, 1u);
}
