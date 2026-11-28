/*
 * XREFs of ?GetCurrentRearrangeStatus@CTileRearrangeEngine@@UEAAXPEAIPEAW4GRID_REARRANGE_STATUS@@PEA_N@Z @ 0x1802F7130
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ @ 0x1802F8DDC (-_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ.c)
 */

void __fastcall CTileRearrangeEngine::GetCurrentRearrangeStatus(
        CTileRearrangeEngine *this,
        unsigned int *a2,
        enum GRID_REARRANGE_STATUS *a3,
        bool *a4)
{
  *a2 = *((_DWORD *)this + 90);
  *(_DWORD *)a3 = *((_DWORD *)this + 153);
  *a4 = (int)CTileRearrangeEngine::_GetSecondaryRearrangingTileCount(this) > 0;
}
