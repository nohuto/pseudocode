/*
 * XREFs of ?CreateRegionInfo@DeadzoneJumping@CCursorClip@@AEAAPEAURegionInfo@12@PEBUCInputSpaceRegion@@@Z
 * Callers:
 *     ?RefreshRegions@DeadzoneJumping@CCursorClip@@QEAA_NXZ
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

struct CCursorClip::DeadzoneJumping::RegionInfo *__fastcall CCursorClip::DeadzoneJumping::CreateRegionInfo(
        CCursorClip::DeadzoneJumping *this,
        const struct CInputSpaceRegion *a2)
{
  struct CCursorClip::DeadzoneJumping::RegionInfo *result; // rax

  result = (struct CCursorClip::DeadzoneJumping::RegionInfo *)Win32AllocPoolWithQuotaZInitImpl(
                                                                (__int64)this,
                                                                0x28uLL,
                                                                1148871530LL);
  if ( result )
  {
    *(_OWORD *)((char *)result + 8) = *(_OWORD *)a2;
    *((_WORD *)result + 16) = *((_WORD *)a2 + 10);
    *(_QWORD *)result = 0LL;
    *((_QWORD *)result + 3) = 0LL;
  }
  return result;
}
