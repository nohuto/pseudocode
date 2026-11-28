/*
 * XREFs of ?GetTileColors@CTileRenderingData@@UEAAJPEAK0@Z @ 0x180154FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetTileColors(CTileRenderingData *this, unsigned int *a2, unsigned int *a3)
{
  *a2 = *((_DWORD *)this + 27);
  *a3 = *((_DWORD *)this + 26);
  return 0LL;
}
