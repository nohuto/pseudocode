/*
 * XREFs of ?GetIgnoreDPIScaling@CTileRenderingData@@UEAAHXZ @ 0x180336000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileRenderingData::GetIgnoreDPIScaling(CTileRenderingData *this)
{
  return *((_BYTE *)this + 144) != 0;
}
