/*
 * XREFs of ?GetLogoCachedFlag@CTileItem@@UEAA_NXZ @ 0x180331EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::GetLogoCachedFlag(CTileItem *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 112) & 4) >> 2;
}
