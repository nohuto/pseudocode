/*
 * XREFs of ?IsDemotedBrowserSecondaryTile@CTileItem@@UEAA_NXZ @ 0x1803322F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileItem::IsDemotedBrowserSecondaryTile(CTileItem *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 355) )
  {
    if ( *((_BYTE *)this + 356) )
      return *((_BYTE *)this + 357) != 0;
  }
  return result;
}
