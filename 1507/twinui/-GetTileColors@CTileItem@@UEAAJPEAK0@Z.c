/*
 * XREFs of ?GetTileColors@CTileItem@@UEAAJPEAK0@Z @ 0x180154D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::GetTileColors(CTileItem *this, unsigned int *a2, unsigned int *a3)
{
  *a2 = *((_DWORD *)this + 26);
  *a3 = *((_DWORD *)this + 27);
  return 0LL;
}
