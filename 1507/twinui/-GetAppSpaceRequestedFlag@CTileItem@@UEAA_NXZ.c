/*
 * XREFs of ?GetAppSpaceRequestedFlag@CTileItem@@UEAA_NXZ @ 0x180154C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CTileItem::GetAppSpaceRequestedFlag(CTileItem *this)
{
  return *((_BYTE *)this + 360);
}
