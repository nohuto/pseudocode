/*
 * XREFs of ?GetBadgeValue@CTileRenderingData@@UEAAJPEAI@Z @ 0x180335E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetBadgeValue(CTileRenderingData *this, unsigned int *a2)
{
  unsigned int v2; // r8d

  *a2 = 0;
  v2 = -2147024884;
  if ( (unsigned int)(*((_DWORD *)this + 44) - 1) <= 2 )
  {
    v2 = 0;
    *a2 = *((_DWORD *)this + 45);
  }
  return v2;
}
